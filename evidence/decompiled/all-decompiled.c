
/* ===== cw2015_probe - REA evidence ev_b54db27aeca902c8bd8b9d67bb820aa5f9a01ecdcb0f5bf80e0aaf8bef18cff1 ===== */
uint FUN_ffffffc000b7e978(long param_1,ulong param_2)

{
  ulong uVar1;
  uint uVar2;
  uint uVar3;
  undefined8 *puVar4;
  bool bVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  ushort uVar9;
  ulong uVar10;
  ulong uVar11;
  int *piVar12;
  ulong uVar13;
  char local_60;
  undefined1 local_5f;
  undefined2 local_5e;
  undefined2 local_5c;
  ushort local_5a;
  undefined4 local_58;
  ulong local_50;
  long local_48;
  
  local_48 = 0;
  FUN_ffffffc00019f01c();
  piVar12 = *(int **)(param_1 + 0x10);
  puVar4 = (undefined8 *)sp_el0;
  uVar13 = (long)(param_2 << 8) >> 8;
  if (((*(byte *)((long)puVar4 + 0x36) >> 5 & 1) != 0) ||
     (uVar10 = param_2, ((uint)*puVar4 >> 0x1a & 1) != 0)) {
    uVar10 = param_2 & uVar13;
  }
  bVar5 = 0xffffffffffffffe7 < uVar10;
  uVar10 = uVar10 + 0x18;
  uVar11 = 0;
  if (!bVar5 || uVar10 == 0) {
    uVar11 = puVar4[1];
  }
  if (bVar5) {
    uVar10 = 0xffffffffffffffff;
  }
  if ((CARRY8(uVar10,~uVar11) || CARRY8(uVar10 + ~uVar11,(ulong)bVar5)) && uVar10 != uVar11 + !bVar5
     ) {
    lVar7 = 0x18;
  }
  else {
    if ((param_2 & uVar13 & (puVar4[1] ^ 0xffffffffffffffff)) != 0) {
      param_2 = 0;
    }
    lVar7 = FUN_ffffffc00112ff00(&local_60,param_2,0x18);
    if (lVar7 == 0) {
      uVar6 = FUN_ffffffc000b805b0(param_1,local_60,local_5f,local_5c);
      if (uVar6 != 0) goto LAB_ffffffc000b7ec60;
      if (0x1000 < local_5a) {
        uVar6 = 0xffffffea;
        goto LAB_ffffffc000b7ec60;
      }
      uVar6 = FUN_ffffffc000b806f4(0x10e8);
      if (uVar6 != 0) goto LAB_ffffffc000b7ec60;
      lVar7 = FUN_ffffffc000303c30(0x6000c0,0);
      if (lVar7 == 0) {
        uVar6 = 0xfffffff4;
      }
      else {
        if (DAT_ffffffc001eb29c0 != '\0') {
          FUN_ffffffc000744174
                    (piVar12 + 0x28,
                     "control urb: bRequestType=%02x bRequest=%02x wValue=%04x wIndex=%04x wLength=%04x\n"
                     ,local_60,local_5f,local_5e,local_5c,local_5a);
        }
        uVar13 = (ulong)local_5a;
        if (local_60 < '\0') {
          if (local_5a == 0) {
            uVar9 = 0;
          }
          else {
            if (((*(byte *)((long)puVar4 + 0x36) >> 5 & 1) != 0) ||
               (uVar10 = local_50, ((uint)*puVar4 >> 0x1a & 1) != 0)) {
              uVar10 = local_50 & (long)(local_50 << 8) >> 8;
            }
            bVar5 = CARRY8(uVar10,uVar13);
            uVar10 = uVar10 + uVar13;
            uVar13 = 0;
            if (!bVar5 || uVar10 == 0) {
              uVar13 = puVar4[1];
            }
            if (bVar5) {
              uVar10 = 0xffffffffffffffff;
            }
            if ((CARRY8(uVar10,~uVar13) || CARRY8(uVar10 + ~uVar13,(ulong)bVar5)) &&
                uVar10 != uVar13 + !bVar5) {
              uVar6 = 0xffffffea;
              goto LAB_ffffffc000b7ec40;
            }
            uVar9 = local_5a;
          }
          uVar3 = *piVar12 << 8 | 0x80000080;
          FUN_ffffffc000b80760(piVar12,0,uVar3,uVar9,local_58,0,0,0);
          FUN_ffffffc001146cac(piVar12 + 0x48);
          uVar6 = FUN_ffffffc000b72610
                            (piVar12,uVar3,local_5f,local_60,local_5e,local_5c,lVar7,local_5a,
                             local_58);
          FUN_ffffffc001146c3c(piVar12 + 0x48);
          uVar2 = uVar6 & ((int)uVar6 >> 0x1f ^ 0xffffffffU);
          FUN_ffffffc000b80760(piVar12,0,uVar3,uVar2,uVar6 & (int)uVar6 >> 0x1f,1,lVar7,uVar2);
          if ((local_5a != 0) && (0 < (int)uVar6)) {
            uVar10 = (ulong)(int)uVar6;
            FUN_ffffffc000365a58(lVar7,uVar10,1);
            uVar13 = (long)(local_50 << 8) >> 8;
            if (((*(byte *)((long)puVar4 + 0x36) >> 5 & 1) != 0) ||
               (uVar11 = local_50, ((uint)*puVar4 >> 0x1a & 1) != 0)) {
              uVar11 = local_50 & uVar13;
            }
            bVar5 = CARRY8(uVar11,uVar10);
            uVar11 = uVar11 + uVar10;
            uVar1 = 0;
            if (!bVar5 || uVar11 == 0) {
              uVar1 = puVar4[1];
            }
            if (bVar5) {
              uVar11 = 0xffffffffffffffff;
            }
            if (!CARRY8(uVar11,~uVar1) && !CARRY8(uVar11 + ~uVar1,(ulong)bVar5) ||
                uVar11 == uVar1 + !bVar5) {
              if ((local_50 & uVar13 & (puVar4[1] ^ 0xffffffffffffffff)) != 0) {
                local_50 = 0;
              }
              uVar10 = FUN_ffffffc001130540(local_50,lVar7,uVar10);
            }
            if (uVar10 != 0) goto LAB_ffffffc000b7edb0;
          }
        }
        else {
          if (local_5a != 0) {
            FUN_ffffffc000365a58(lVar7,uVar13,0);
            uVar10 = (long)(local_50 << 8) >> 8;
            if (((*(byte *)((long)puVar4 + 0x36) >> 5 & 1) != 0) ||
               (uVar11 = local_50, ((uint)*puVar4 >> 0x1a & 1) != 0)) {
              uVar11 = local_50 & uVar10;
            }
            bVar5 = CARRY8(uVar11,uVar13);
            uVar11 = uVar11 + uVar13;
            uVar1 = 0;
            if (!bVar5 || uVar11 == 0) {
              uVar1 = puVar4[1];
            }
            if (bVar5) {
              uVar11 = 0xffffffffffffffff;
            }
            if ((CARRY8(uVar11,~uVar1) || CARRY8(uVar11 + ~uVar1,(ulong)bVar5)) &&
                uVar11 != uVar1 + !bVar5) {
              lVar8 = lVar7;
            }
            else {
              if ((local_50 & uVar10 & (puVar4[1] ^ 0xffffffffffffffff)) != 0) {
                local_50 = 0;
              }
              uVar10 = FUN_ffffffc00112ff00(lVar7,local_50,uVar13);
              if (uVar10 == 0) {
                uVar9 = local_5a;
                goto LAB_ffffffc000b7eb70;
              }
              lVar8 = lVar7 + (uVar13 - uVar10);
              uVar13 = uVar10;
            }
            FUN_ffffffc001130dc0(lVar8,0,uVar13);
LAB_ffffffc000b7edb0:
            uVar6 = 0xfffffff2;
            goto LAB_ffffffc000b7ec40;
          }
          uVar9 = 0;
LAB_ffffffc000b7eb70:
          uVar2 = *piVar12 << 8 | 0x80000000;
          FUN_ffffffc000b80760(piVar12,0,uVar2,uVar9,local_58,0,lVar7,uVar9);
          FUN_ffffffc001146cac(piVar12 + 0x48);
          uVar6 = FUN_ffffffc000b72610
                            (piVar12,*piVar12 << 8 | 0x80000000,local_5f,local_60,local_5e,local_5c,
                             lVar7,local_5a,local_58);
          FUN_ffffffc001146c3c(piVar12 + 0x48);
          FUN_ffffffc000b80760
                    (piVar12,0,uVar2,uVar6 & ((int)uVar6 >> 0x1f ^ 0xffffffffU),
                     uVar6 & (int)uVar6 >> 0x1f,1,0,0);
        }
        if (((int)uVar6 < 0) && (uVar6 != 0xffffffe0)) {
          FUN_ffffffc000747b98
                    (&DAT_ffffffc0016bbe57,piVar12 + 0x28,
                     "usbfs: USBDEVFS_CONTROL failed cmd %s rqt %u rq %u len %u ret %d\n",
                     puVar4 + 0xed,local_60,local_5f,local_5a,uVar6);
        }
      }
LAB_ffffffc000b7ec40:
      FUN_ffffffc000303cb8(lVar7,0);
      FUN_ffffffc000550d8c(0x10e8,&DAT_ffffffc001eb2a50);
      goto LAB_ffffffc000b7ec60;
    }
  }
  FUN_ffffffc001130dc0((long)&local_48 - lVar7,0);
  uVar6 = 0xfffffff2;
LAB_ffffffc000b7ec60:
  if (local_48 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_ffffffc0001b5798();
  }
  return uVar6;
}


/* ===== imgsensor_sensor_open - REA evidence ev_a476d8dd00cfebef34416268d66e744060f808f23d82d597af926e92c0f137e9 ===== */
/* WARNING: Removing unreachable block (ram,0xffffffc000902a00) */
/* WARNING: Removing unreachable block (ram,0xffffffc0009029b4) */
/* WARNING: Removing unreachable block (ram,0xffffffc000902978) */
/* WARNING: Removing unreachable block (ram,0xffffffc000900cb8) */
/* WARNING: Removing unreachable block (ram,0xffffffc000902928) */
/* WARNING: Removing unreachable block (ram,0xffffffc0009010ac) */
/* WARNING: Removing unreachable block (ram,0xffffffc000902950) */
/* WARNING: Removing unreachable block (ram,0xffffffc000900c5c) */
/* WARNING: Removing unreachable block (ram,0xffffffc000902990) */
/* WARNING: Removing unreachable block (ram,0xffffffc0009029e0) */
/* WARNING: Removing unreachable block (ram,0xffffffc000902a24) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffffc0009004e4(int *param_1)

{
  ulong *puVar1;
  undefined *puVar2;
  uint uVar3;
  byte bVar4;
  char cVar5;
  ushort uVar6;
  undefined8 uVar7;
  code *pcVar8;
  bool bVar9;
  int iVar10;
  uint uVar11;
  undefined4 uVar12;
  uint uVar13;
  undefined4 uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  undefined8 uVar18;
  ulong uVar19;
  long lVar20;
  undefined1 *puVar21;
  long lVar22;
  ulong uVar23;
  ulong uVar24;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  uint uVar25;
  long *plVar26;
  undefined4 *puVar27;
  long lVar28;
  undefined8 *puVar29;
  int *piVar30;
  undefined4 *puVar31;
  bool bVar32;
  ushort *puVar33;
  undefined1 *puVar34;
  long lVar35;
  undefined8 local_150;
  long local_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  int local_118 [2];
  undefined1 auStack_110 [72];
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_80;
  undefined8 local_78;
  long local_70;
  
  local_70 = 0;
  FUN_ffffffc00019f01c();
  FUN_ffffffc001130ac0(local_118,param_1 + 0x1de,0x4c);
  if (_DAT_ffffffc001d28e08 == 0) {
    iVar10 = FUN_ffffffc000933fe4(0xb);
    if (iVar10 != 0) {
      FUN_ffffffc00090ef58("primary_frame_cfg_input",0);
    }
    if ((DAT_ffffffc001d278d0 & 1) == 0) {
      FUN_ffffffc001130dc0(&DAT_ffffffc001d278d8,0,0x1f0);
      DAT_ffffffc001d278d0 = 1;
LAB_ffffffc0009005d8:
      plVar26 = (long *)&DAT_ffffffc001d27998;
      puVar29 = (undefined8 *)&DAT_ffffffc001d279a0;
    }
    else {
      plVar26 = (long *)&DAT_ffffffc001d279b0;
      puVar29 = (undefined8 *)&DAT_ffffffc001d279a8;
      if ((_DAT_ffffffc001d27900 != 2) && (_DAT_ffffffc001d27900 != 4)) goto LAB_ffffffc0009005d8;
    }
    local_150 = *puVar29;
    if (_DAT_ffffffc001d278d8 != 0xf1) {
      lVar35 = *plVar26;
      iVar10 = FUN_ffffffc0009341a8();
      if (iVar10 == 2) {
        uVar19 = FUN_ffffffc000259a74();
        FUN_ffffffc001146c3c(0xffffffc001d27b78);
        if ((_DAT_ffffffc001d27ae8 < uVar19) &&
           (uVar13 = (int)uVar19 - (int)_DAT_ffffffc001d27ae8, 0x7e1b0e < uVar13)) {
          uVar11 = 0;
          if (uVar13 != 0) {
            uVar11 = 1000000000 / uVar13;
          }
        }
        else {
          uVar11 = 0x78;
        }
        uVar13 = _DAT_ffffffc001d27b70;
        if (_DAT_ffffffc001d27b70 != 0) {
          uVar25 = 0;
          if (_DAT_ffffffc001d27b70 != 0) {
            uVar25 = _DAT_ffffffc001d27b68 / _DAT_ffffffc001d27b70;
          }
          if ((10 < uVar25) && (uVar11 < uVar25 >> 1)) {
            _DAT_ffffffc001d27b70 = 0;
            FUN_ffffffc001130dc0(&DAT_ffffffc001d27af0,0,0x7c);
            uVar13 = 0;
            _DAT_ffffffc001d27b68 = 0;
          }
        }
        uVar25 = _DAT_ffffffc001d27b6c - 1;
        _DAT_ffffffc001d27b68 =
             _DAT_ffffffc001d27b68 - *(int *)(&DAT_ffffffc001d27af0 + (ulong)uVar25 * 4);
        if (0 < (int)uVar25) {
          puVar27 = (undefined4 *)
                    (&DAT_ffffffc001d27af0 + (long)(int)(_DAT_ffffffc001d27b6c - 2) * 4);
          puVar31 = (undefined4 *)(&DAT_ffffffc001d27af0 + (ulong)uVar25 * 4);
          uVar13 = _DAT_ffffffc001d27b6c;
          do {
            uVar13 = uVar13 - 1;
            *puVar31 = *puVar27;
            puVar27 = puVar27 + -1;
            puVar31 = puVar31 + -1;
          } while (1 < (int)uVar13);
          uVar13 = _DAT_ffffffc001d27b70;
        }
        _DAT_ffffffc001d27b68 = _DAT_ffffffc001d27b68 + uVar11;
        if (uVar13 < _DAT_ffffffc001d27b6c) {
          _DAT_ffffffc001d27b70 = uVar13 + 1;
        }
        _DAT_ffffffc001d27ae8 = uVar19;
        _DAT_ffffffc001d27af0 = uVar11;
        lVar20 = FUN_ffffffc0008d86f0();
        FUN_ffffffc00082e708(*(undefined4 *)(lVar20 + 0x204),4,uVar11,_DAT_ffffffc001d27b70);
        FUN_ffffffc001146cac(0xffffffc001d27b78);
      }
      iVar10 = FUN_ffffffc000933fe4(0x20);
      if (iVar10 != 0) {
        lVar20 = FUN_ffffffc000259a74();
        iVar10 = FUN_ffffffc000933fe4(0x20);
        if (iVar10 != 0) {
          if (_DAT_ffffffc001d28e30 != (code *)0x0) {
            (*_DAT_ffffffc001d28e30)(lVar20);
          }
          FUN_ffffffc001146c3c(0xffffffc001d27bc8);
          _DAT_ffffffc001d27ba8 = _DAT_ffffffc001d27ba8 + 1;
          uVar19 = (ulong)(lVar20 - _DAT_ffffffc001d27ba0) / 1000;
          if (_DAT_ffffffc001d27bb0 < uVar19) {
            uVar19 = uVar19 & 0xffffffff;
            uVar24 = 0;
            if (uVar19 != 0) {
              uVar24 = (_DAT_ffffffc001d27bb0 * _DAT_ffffffc001d27ba8 * (ulong)_DAT_ffffffc001d27bc0
                       ) / uVar19;
            }
            _DAT_ffffffc001d27ba8 = 0;
            _DAT_ffffffc001d27bb8 = (undefined4)(uVar24 / 10);
            _DAT_ffffffc001d27bbc = 0;
            _DAT_ffffffc001d27ba0 = lVar20;
          }
          lVar20 = FUN_ffffffc0008d86f0();
          FUN_ffffffc00082e708
                    (*(undefined4 *)(lVar20 + 0x20c),4,_DAT_ffffffc001d27bb8,_DAT_ffffffc001d27bbc);
          FUN_ffffffc001146cac(0xffffffc001d27bc8);
        }
      }
      iVar10 = FUN_ffffffc000933fe4(0x24);
      if (iVar10 != 0) {
        FUN_ffffffc0008d9ea0(0xe,&local_b0);
        FUN_ffffffc0011411a4(&local_c8,0x14,",rdma_fps:%lld.%02lld,",local_b0,uStack_a8);
        FUN_ffffffc0008db358("rdma_fps",0,&local_c8);
        FUN_ffffffc0008d9ea0(0xc,&local_b0);
        FUN_ffffffc0011411a4(&local_c8,0x14,"ovl_fps:%lld.%02lld,",local_b0,uStack_a8);
        FUN_ffffffc0008db358("ovl_fps",0,&local_c8);
        FUN_ffffffc0008d9ea0(0x1b,&local_b0);
        FUN_ffffffc0011411a4(&local_c8,0x14,"PQ_trigger:%lld.%02lld,",local_b0,uStack_a8);
        FUN_ffffffc0008db358("PQ trigger",0,&local_c8);
        if (DAT_ffffffc001d278d0 == 1) {
          uVar18 = _DAT_ffffffc001d27988;
        }
        else {
          FUN_ffffffc001130dc0(&DAT_ffffffc001d278d8,0,0x1f0);
          uVar18 = 0;
          DAT_ffffffc001d278d0 = 1;
        }
        iVar10 = FUN_ffffffc00091261c(uVar18);
        puVar2 = &DAT_ffffffc001539592;
        if (iVar10 != 0) {
          puVar2 = &DAT_ffffffc00154b3bb;
        }
        FUN_ffffffc0011411a4(&local_c8,0x14,puVar2);
        FUN_ffffffc0008db358(&DAT_ffffffc0014d5e2f,0,&local_c8);
        if (param_1[2] == 0) {
          uVar13 = 0;
        }
        else {
          uVar13 = 0;
          iVar10 = 0;
          do {
            if ((((short)param_1[(long)iVar10 * 0x22 + 0x20] == 0) &&
                (*(char *)((long)param_1 + (long)iVar10 * 0x88 + 0x8b) != '\0')) &&
               (bVar4 = *(byte *)((long)param_1 + (long)iVar10 * 0x88 + 0x8a), uVar13 <= bVar4)) {
              uVar13 = (uint)bVar4;
            }
            iVar10 = iVar10 + 1;
          } while (param_1[2] != iVar10);
        }
        FUN_ffffffc0008f5240
                  (param_1[(long)(int)uVar13 * 0x22 + 6],extraout_x1,
                   (short)param_1[(long)(int)uVar13 * 0x22 + 0x21],
                   (short)param_1[(long)(int)uVar13 * 0x22 + 0x1d],
                   param_1[(long)(int)uVar13 * 0x22 + 10] & 7);
      }
      local_80 = 0;
      local_78 = 0;
      puVar21 = (undefined1 *)FUN_ffffffc0008d0d94(local_150);
      FUN_ffffffc0008ef9a8(puVar21,param_1);
      iVar10 = FUN_ffffffc000935244();
      if (iVar10 != 0) {
        if ((DAT_ffffffc001d278d0 & 1) == 0) {
          FUN_ffffffc001130dc0(&DAT_ffffffc001d278d8,0,0x1f0);
          DAT_ffffffc001d278d0 = 1;
        }
        else if ((_DAT_ffffffc001d27900 | 2) == 3) {
          FUN_ffffffc000934d9c(param_1,puVar21,&local_80);
          goto LAB_ffffffc000900a14;
        }
        FUN_ffffffc00093513c(&local_80);
      }
LAB_ffffffc000900a14:
      iVar10 = param_1[2];
      if (iVar10 == 0) {
        iVar15 = 0;
        bVar32 = false;
      }
      else {
        iVar15 = 0;
        bVar32 = false;
        do {
          if (*(char *)((long)param_1 + (long)iVar15 * 0x88 + 0x8b) != '\0') {
            lVar20 = (long)iVar15;
            if (*(short *)((long)param_1 + lVar20 * 0x88 + 0x7a) !=
                *(short *)((long)param_1 + lVar20 * 0x88 + 0x82)) {
              bVar32 = true;
              goto LAB_ffffffc000900a8c;
            }
            bVar9 = (short)param_1[lVar20 * 0x22 + 0x1f] != (short)param_1[lVar20 * 0x22 + 0x21];
            bVar32 = (bool)(bVar32 | bVar9);
            if (bVar9) goto LAB_ffffffc000900a8c;
          }
          iVar15 = iVar15 + 1;
        } while (iVar10 != iVar15);
        iVar15 = iVar10;
      }
LAB_ffffffc000900a8c:
      if (((*(ushort *)((long)param_1 + 0x672) & 0x1f) - 2 < 3) || (!bVar32)) {
        if (bVar32) goto LAB_ffffffc000900aa8;
      }
      else {
        FUN_ffffffc0008d8fb0
                  (0,"not RPO but L%d(%u,%u,%ux%u)->(%u,%u,%ux%u)\n",iVar15,
                   *(undefined2 *)((long)param_1 + (long)iVar15 * 0x88 + 0x76),
                   (short)param_1[(long)iVar15 * 0x22 + 0x1e],
                   *(undefined2 *)((long)param_1 + (long)iVar15 * 0x88 + 0x7a),
                   (short)param_1[(long)iVar15 * 0x22 + 0x1f],
                   *(undefined2 *)((long)param_1 + (long)iVar15 * 0x88 + 0x7e),
                   (short)param_1[(long)iVar15 * 0x22 + 0x20],
                   *(undefined2 *)((long)param_1 + (long)iVar15 * 0x88 + 0x82),
                   (short)param_1[(long)iVar15 * 0x22 + 0x21]);
        FUN_ffffffc000225e6c
                  (&DAT_ffffffc0014cc43d,"disp_rsz_frame_has_rsz_layer",0x179c,iVar15,
                   *(undefined2 *)((long)param_1 + (long)iVar15 * 0x88 + 0x76),
                   (short)param_1[(long)iVar15 * 0x22 + 0x1e],
                   *(undefined2 *)((long)param_1 + (long)iVar15 * 0x88 + 0x7a),
                   (short)param_1[(long)iVar15 * 0x22 + 0x1f],
                   *(undefined2 *)((long)param_1 + (long)iVar15 * 0x88 + 0x7e),
                   (short)param_1[(long)iVar15 * 0x22 + 0x20],
                   *(undefined2 *)((long)param_1 + (long)iVar15 * 0x88 + 0x82),
                   (short)param_1[(long)iVar15 * 0x22 + 0x21]);
LAB_ffffffc000900aa8:
        FUN_ffffffc00093513c(&local_80);
      }
      local_b0 = 0;
      uStack_a8 = 0;
      local_c8 = 0;
      local_c0 = 0;
      local_128 = 0;
      uStack_120 = 0;
      local_138 = 0;
      uStack_130 = 0;
      puVar21[0xef8] = 0;
      uVar13 = param_1[2];
      if (uVar13 != 0) {
        uVar11 = 0;
        do {
          lVar20 = (long)(int)uVar11;
          if ((*(char *)((long)param_1 + (long)(int)uVar11 * 0x88 + 0x8b) != '\0') &&
             ((uVar11 != 0 || (param_1[8] != 1)))) {
            puVar33 = (ushort *)((long)param_1 + lVar20 * 0x88 + 0x82);
            uVar6 = *puVar33;
            uVar13 = (uint)*(ushort *)((long)param_1 + lVar20 * 0x88 + 0x7a);
            uVar25 = (uint)*(ushort *)(param_1 + lVar20 * 0x22 + 0x21);
            if ((uVar6 <= uVar13) && (uVar25 <= *(ushort *)(param_1 + lVar20 * 0x22 + 0x1f))) break;
            iVar10 = 0;
            if (uVar6 != 0) {
              iVar10 = (int)(*(ushort *)((long)param_1 + lVar20 * 0x88 + 0x7e) * uVar13) /
                       (int)(uint)uVar6;
            }
            iVar15 = 0;
            if (uVar25 != 0) {
              iVar15 = (int)((uint)*(ushort *)(param_1 + lVar20 * 0x22 + 0x20) *
                            (uint)*(ushort *)(param_1 + lVar20 * 0x22 + 0x1f)) / (int)uVar25;
            }
            FUN_ffffffc0009346f4(&local_128,iVar10,iVar15);
            FUN_ffffffc0009346f4
                      (&local_b0,*(undefined2 *)((long)param_1 + lVar20 * 0x88 + 0x7e),
                       (short)param_1[lVar20 * 0x22 + 0x20],*puVar33,
                       *(ushort *)(param_1 + lVar20 * 0x22 + 0x21));
            FUN_ffffffc000934958(&local_128,&local_138,&local_138);
            FUN_ffffffc000934958(&local_b0,&local_c8,&local_c8);
            puVar21[0xef8] = 1;
            uVar13 = param_1[2];
          }
          uVar11 = uVar11 + 1;
        } while (uVar11 < uVar13);
      }
      *(undefined8 *)(puVar21 + 0xec4) = local_138;
      *(undefined8 *)(puVar21 + 0xecc) = uStack_130;
      *(undefined8 *)(puVar21 + 0xed4) = local_c8;
      *(undefined8 *)(puVar21 + 0xedc) = local_c0;
      FUN_ffffffc0008d8fb0
                (2,"RPO] rsz_src(x,y,w,h)=(%d,%d,%d,%d)\n",local_138,
                 *(undefined4 *)(puVar21 + 0xec8),uStack_130,*(undefined4 *)(puVar21 + 0xed0));
      FUN_ffffffc0008d8fb0
                (2,"[RPO] rsz_dst(x,y,w,h)=(%d,%d,%d,%d)\n",*(undefined4 *)(puVar21 + 0xed4),
                 *(undefined4 *)(puVar21 + 0xed8),*(undefined4 *)(puVar21 + 0xedc),
                 *(undefined4 *)(puVar21 + 0xee0));
      if (param_1[2] != 0) {
        uVar13 = 0;
        do {
          bVar4 = *(byte *)((long)param_1 + (long)(int)uVar13 * 0x88 + 0x8a);
          uVar19 = (ulong)bVar4;
          if (*param_1 == 2) {
            FUN_ffffffc0008d8fb0(2,"set AEE layer %d\n",uVar19);
LAB_ffffffc000900cd4:
            FUN_ffffffc00090c818
                      (puVar21 + uVar19 * 0xb8 + 0x18,param_1 + (long)(int)uVar13 * 0x22 + 4);
            FUN_ffffffc0008d8dbc
                      (1,(uint)*(ushort *)(puVar21 + uVar19 * 0xb8 + 0x4c) |
                         *(int *)(puVar21 + uVar19 * 0xb8 + 0x48) << 0x10,
                       (uint)*(ushort *)(puVar21 + uVar19 * 0xb8 + 0x54) |
                       *(int *)(puVar21 + uVar19 * 0xb8 + 0x50) << 0x10);
            lVar20 = FUN_ffffffc0008d86f0();
            FUN_ffffffc00082e708
                      (*(undefined4 *)(lVar20 + 0xe0),4,
                       (*(uint *)(puVar21 + uVar19 * 0xb8 + 0x20) & 0xf) << 0x18 |
                       *(int *)(puVar21 + uVar19 * 0xb8 + 0x1c) << 0x1c |
                       (*(uint *)(puVar21 + uVar19 * 0xb8 + 0xc4) & 0xf) << 0x14 |
                       (*(uint *)(puVar21 + uVar19 * 0xb8 + 0xc0) & 0xf) << 0x10 |
                       (*(uint *)(puVar21 + uVar19 * 0xb8 + 0xb4) & 0xf) << 0xc |
                       *(uint *)(puVar21 + uVar19 * 0xb8 + 0x2c) & 0xff |
                       *(uint *)(puVar21 + uVar19 * 0xb8 + 0x2c) >> 0xf & 0x100,
                       *(undefined8 *)(puVar21 + uVar19 * 0xb8 + 0x30));
            FUN_ffffffc0008d8ed0
                      (1,(uint)*(ushort *)(puVar21 + uVar19 * 0xb8 + 0x60) |
                         *(int *)(puVar21 + uVar19 * 0xb8 + 0x5c) << 0x10,
                       (uint)*(ushort *)(puVar21 + uVar19 * 0xb8 + 0x78) |
                       *(int *)(puVar21 + uVar19 * 0xb8 + 0x74) << 0x10);
            FUN_ffffffc0008da3e0(puVar21 + uVar19 * 0xb8 + 0x18,uVar19,1);
            if (*(int *)(puVar21 + uVar19 * 0xb8 + 0x1c) == 0) {
              if ((DAT_ffffffc001d278d0 & 1) == 0) {
                FUN_ffffffc001130dc0(&DAT_ffffffc001d278d8,0,0x1f0);
                uVar12 = 0;
                DAT_ffffffc001d278d0 = 1;
              }
              else {
                if ((_DAT_ffffffc001d27900 == 2) || (_DAT_ffffffc001d27900 == 4))
                goto LAB_ffffffc000900e40;
                uVar12 = _DAT_ffffffc001d278fc;
              }
              iVar10 = *(int *)(puVar21 + uVar19 * 0xb8 + 0x4c);
              iVar15 = *(int *)(puVar21 + uVar19 * 0xb8 + 0x58);
              iVar16 = *(int *)(puVar21 + uVar19 * 0xb8 + 0x48);
              uVar14 = *(undefined4 *)(puVar21 + uVar19 * 0xb8 + 0x30);
              uVar12 = FUN_ffffffc0008e308c(uVar12,0,0);
              FUN_ffffffc00090be6c(uVar14,iVar15 * iVar10 + iVar16 * 4,uVar12,0);
            }
LAB_ffffffc000900e40:
            *(uint *)(puVar21 + 8) = *(uint *)(puVar21 + 8) | 1 << (ulong)(uVar13 & 0x1f);
          }
          else {
            uVar11 = FUN_ffffffc0008fb4e8("ASSERT_LAYER");
            iVar10 = FUN_ffffffc0008dc0e0();
            if ((uVar11 != bVar4) || (iVar10 == 0)) goto LAB_ffffffc000900cd4;
            FUN_ffffffc0008d8fb0(2,"skip AEE layer %d\n",(uint)bVar4);
          }
          uVar13 = uVar13 + 1;
        } while (uVar13 < (uint)param_1[2]);
      }
      uVar13 = param_1[0x19c] & 0xf;
      *(uint *)(puVar21 + 0x10) = uVar13;
      iVar10 = FUN_ffffffc0008f5cf8();
      if (iVar10 != 0) {
        FUN_ffffffc0008d2a4c(local_150,0,0xfa);
      }
      if (lVar35 == 0) {
        local_140 = 0;
      }
      else {
        if (DAT_ffffffc001d278d0 == 1) {
          uVar11 = _DAT_ffffffc001d27900;
        }
        else {
          FUN_ffffffc001130dc0(&DAT_ffffffc001d278d8,0,0x1f0);
          uVar11 = 0;
          DAT_ffffffc001d278d0 = 1;
        }
        lVar20 = 0;
        iVar10 = 0;
        do {
          if ((*(int *)(puVar21 + lVar20 + 0x20) != 0) && (*(int *)(puVar21 + lVar20 + 0xb0) == 2))
          {
            iVar10 = 1;
          }
          lVar20 = lVar20 + 0xb8;
        } while (lVar20 != 0x8a0);
        if (iVar10 != _DAT_ffffffc001d27a50) {
          lVar20 = FUN_ffffffc0008d86f0();
          FUN_ffffffc00082e708(*(undefined4 *)(lVar20 + 0x184),4,iVar10,0);
          FUN_ffffffc000851608(lVar35);
          if ((DAT_ffffffc001d278d0 & 1) == 0) {
            FUN_ffffffc001130dc0(&DAT_ffffffc001d278d8,0,0x1f0);
            uVar18 = 0;
            DAT_ffffffc001d278d0 = 1;
LAB_ffffffc0009010b8:
            FUN_ffffffc0008f65d4(uVar18);
          }
          else {
            if ((_DAT_ffffffc001d27900 != 2) && (_DAT_ffffffc001d27900 != 4)) {
              uVar18 = _DAT_ffffffc001d27998;
              goto LAB_ffffffc0009010b8;
            }
            FUN_ffffffc00085188c(lVar35,0x51);
          }
          lVar20 = FUN_ffffffc0008d86f0();
          FUN_ffffffc00082e708(*(undefined4 *)(lVar20 + 0x184),4,iVar10,1);
          if (iVar10 == 0) {
            uVar18 = 2;
            _DAT_ffffffc001d28f50 = 3;
            _DAT_ffffffc001d28f54 = 0;
          }
          else {
            _DAT_ffffffc001d28f50 = 1;
            if ((DAT_ffffffc001d28f58 & 1) == 0) {
              lVar20 = 0;
              do {
                uVar12 = *(undefined4 *)((long)&DAT_ffffffc0016cca48 + lVar20);
                uVar14 = FUN_ffffffc000933fe4(uVar12);
                *(undefined4 *)(lVar20 + -0x3ffe2d70a4) = uVar14;
                FUN_ffffffc000933df4(uVar12,0);
                lVar20 = lVar20 + 4;
              } while (lVar20 != 0x10);
              _DAT_ffffffc001d28f6c = FUN_ffffffc00090f34c(0,0);
              DAT_ffffffc001d28f58 = 1;
            }
            if ((DAT_ffffffc001d278d0 & 1) == 0) {
              FUN_ffffffc001130dc0(&DAT_ffffffc001d278d8,0,0x1f0);
              uVar18 = 1;
              DAT_ffffffc001d278d0 = 1;
            }
            else if (((_DAT_ffffffc001d27900 == 4) || (_DAT_ffffffc001d27900 == 2)) &&
                    (1 < _DAT_ffffffc001d27900 - 3)) {
              uVar18 = 1;
              FUN_ffffffc0008fd0b0(1,_DAT_ffffffc001d278fc,0,0,0);
            }
            else {
              uVar18 = 1;
            }
          }
          lVar20 = FUN_ffffffc0008d86f0();
          FUN_ffffffc00082e708(*(undefined4 *)(lVar20 + 0x184),uVar18,0,0);
        }
        if (DAT_ffffffc001d278d0 == 1) {
          iVar15 = _DAT_ffffffc001d27a50;
        }
        else {
          FUN_ffffffc001130dc0(&DAT_ffffffc001d278d8,0,0x1f0);
          iVar15 = 0;
          DAT_ffffffc001d278d0 = 1;
        }
        if ((iVar10 == iVar15) && (iVar15 = iVar10, iVar10 == 0)) {
          if (_DAT_ffffffc001d28f50 == 3) {
            _DAT_ffffffc001d28f54 = _DAT_ffffffc001d28f54 + 1;
            if (2 < _DAT_ffffffc001d28f54) {
              _DAT_ffffffc001d28f54 = 0;
              _DAT_ffffffc001d28f50 = 4;
              if (DAT_ffffffc001d28f58 == 1) {
                lVar20 = 0;
                do {
                  FUN_ffffffc000933df4
                            (*(undefined4 *)((long)&DAT_ffffffc0016cca48 + lVar20),
                             *(undefined4 *)(lVar20 + -0x3ffe2d70a4));
                  lVar20 = lVar20 + 4;
                } while (lVar20 != 0x10);
                FUN_ffffffc00090f34c(_DAT_ffffffc001d28f6c,0);
                DAT_ffffffc001d28f58 = 0;
                if (DAT_ffffffc001d278d0 == 1) {
                  iVar15 = _DAT_ffffffc001d27a50;
                }
                else {
                  FUN_ffffffc001130dc0(&DAT_ffffffc001d278d8,0,0x1f0);
                  iVar15 = 0;
                  DAT_ffffffc001d278d0 = 1;
                }
                goto LAB_ffffffc000901244;
              }
            }
          }
          else {
            _DAT_ffffffc001d28f50 = 0;
          }
        }
        else {
LAB_ffffffc000901244:
          if ((iVar10 == 1) && (iVar15 == 1)) {
            _DAT_ffffffc001d28f50 = 2;
          }
        }
        _DAT_ffffffc001d27a50 = iVar10;
        local_140 = lVar35;
        if (uVar11 != _DAT_ffffffc001d27900) {
          FUN_ffffffc0008d8fb0(2,"setup_disp_sec() has switch mode, then update the handle.\n");
          if ((DAT_ffffffc001d278d0 & 1) == 0) {
            FUN_ffffffc001130dc0(&DAT_ffffffc001d278d8,0,0x1f0);
            DAT_ffffffc001d278d0 = 1;
LAB_ffffffc0009012dc:
            plVar26 = (long *)&DAT_ffffffc001d27998;
            puVar29 = (undefined8 *)&DAT_ffffffc001d279a0;
          }
          else {
            puVar29 = (undefined8 *)&DAT_ffffffc001d279a8;
            plVar26 = (long *)&DAT_ffffffc001d279b0;
            if ((_DAT_ffffffc001d27900 != 2) && (_DAT_ffffffc001d27900 != 4))
            goto LAB_ffffffc0009012dc;
          }
          local_150 = *puVar29;
          local_140 = *plVar26;
          puVar21 = (undefined1 *)FUN_ffffffc0008d0d94();
          *(uint *)(puVar21 + 0x10) = uVar13;
        }
      }
      if (*param_1 == -1) {
        iVar10 = 0;
LAB_ffffffc0009013ec:
        bVar32 = false;
      }
      else {
        iVar15 = FUN_ffffffc000933fe4(0x1e);
        iVar10 = 0;
        if (iVar15 == 0) {
LAB_ffffffc000901394:
          bVar32 = false;
        }
        else {
          lVar20 = 0;
          iVar15 = 0;
          piVar30 = (int *)(puVar21 + 0x20);
          do {
            if (*piVar30 != 0) {
              iVar10 = (int)lVar20;
              iVar15 = iVar15 + 1;
            }
            lVar20 = lVar20 + 1;
            piVar30 = piVar30 + 0x2e;
          } while (lVar20 != 0xc);
          if ((iVar15 != 1) ||
             (uVar11 = *(uint *)(puVar21 + (long)iVar10 * 0xb8 + 0x50),
             uVar11 != *(uint *)(puVar21 + (long)iVar10 * 0xb8 + 0x74))) goto LAB_ffffffc000901394;
          lVar20 = (long)iVar10;
          if (((*(int *)(puVar21 + lVar20 * 0xb8 + 0x54) != *(int *)(puVar21 + lVar20 * 0xb8 + 0x78)
               ) || (*(int *)(puVar21 + lVar20 * 0xb8 + 0x28) != 0)) ||
             (((*(int *)(puVar21 + lVar20 * 0xb8 + 0x60) == 0 &&
               (*(int *)(puVar21 + lVar20 * 0xb8 + 0x5c) != 0)) || ((uVar11 & 1) != 0))))
          goto LAB_ffffffc000901394;
          bVar32 = 0x1000 < *(int *)(puVar21 + lVar20 * 0xb8 + 0x54) * uVar11;
        }
        if (DAT_ffffffc001d278d0 == 1) {
          if (bVar32 == false) {
            if (_DAT_ffffffc001d27900 == 5) {
              FUN_ffffffc0008fd0b0(1,_DAT_ffffffc001d278fc,0,local_140,0);
              FUN_ffffffc00093513c(&local_80);
            }
            goto LAB_ffffffc0009013ec;
          }
          if (_DAT_ffffffc001d27900 == 1) {
            FUN_ffffffc00093513c(&local_80);
            FUN_ffffffc0008f4744(puVar21,local_150,local_140);
            if (DAT_ffffffc001d278d0 == 1) {
              uVar12 = _DAT_ffffffc001d278fc;
            }
            else {
              FUN_ffffffc001130dc0(&DAT_ffffffc001d278d8,0,0x1f0);
              uVar12 = 0;
              DAT_ffffffc001d278d0 = 1;
            }
            FUN_ffffffc0008fd0b0(5,uVar12,0,local_140,0);
          }
          bVar32 = true;
        }
        else {
          FUN_ffffffc001130dc0(&DAT_ffffffc001d278d8,0,0x1f0);
          DAT_ffffffc001d278d0 = 1;
        }
      }
      *(uint *)(puVar21 + 0xf04) = (uint)(*param_1 == 0);
      if ((DAT_ffffffc001d278d0 & 1) == 0) {
        FUN_ffffffc001130dc0(&DAT_ffffffc001d278d8,0,0x1f0);
        DAT_ffffffc001d278d0 = 1;
LAB_ffffffc0009015b0:
        *puVar21 = 1;
      }
      else {
        if (_DAT_ffffffc001d27900 != 5) goto LAB_ffffffc0009015b0;
        FUN_ffffffc0008c0b84
                  (puVar21 + 0x920,puVar21 + (long)iVar10 * 0xb8 + 0x18,
                   *(undefined4 *)(puVar21 + 0xebc),*(undefined4 *)(puVar21 + 0xec0));
        puVar21[2] = 1;
        FUN_ffffffc00090e3bc(1);
        FUN_ffffffc0008f5240
                  (*(undefined4 *)(puVar21 + 0x928),extraout_x1_00,*(undefined4 *)(puVar21 + 0x938),
                   *(undefined4 *)(puVar21 + 0x930),*(uint *)(puVar21 + 0x924) >> 0x14 & 7);
      }
      iVar10 = FUN_ffffffc000933fe4(7);
      iVar15 = FUN_ffffffc000933fe4(6);
      iVar16 = FUN_ffffffc00090ca78(param_1);
      if ((int)(iVar16 + 1U) < 2) {
        _DAT_ffffffc001d28f2c = 0;
      }
      else {
        lVar28 = (long)iVar10;
        lVar20 = (long)iVar15;
        if (DAT_ffffffc001d278d0 == 1) {
          uVar18 = _DAT_ffffffc001d27988;
        }
        else {
          FUN_ffffffc001130dc0(&DAT_ffffffc001d278d8,0,0x1f0);
          uVar18 = 0;
          DAT_ffffffc001d278d0 = 1;
        }
        lVar22 = FUN_ffffffc00091246c(uVar18);
        uVar19 = lVar20 * lVar28;
        if (uVar19 == 0) {
          FUN_ffffffc0008d8fb0
                    (0,"width or height of panel is 0! width=%lld, height=%lld\n",lVar20,lVar28);
          FUN_ffffffc000225e6c
                    (&DAT_ffffffc0015ebe12,"_ovl_yuv_throughput_freq_request",0x184e,lVar20,lVar28);
        }
        else {
          uVar24 = 0;
          if ((uVar19 & 0xffffffff) != 0) {
            uVar24 = ((((ulong)*(uint *)(lVar22 + 0x214) + lVar20 + (ulong)*(uint *)(lVar22 + 0x218)
                       + (ulong)*(uint *)(lVar22 + 0x21c)) *
                       ((ulong)*(uint *)(lVar22 + 0x228) + lVar28 + (ulong)*(uint *)(lVar22 + 0x22c)
                       + (ulong)*(uint *)(lVar22 + 0x230)) - uVar19) * 10000) /
                     (uVar19 & 0xffffffff);
          }
          uVar19 = (uVar19 * (iVar16 + 1U) * (uVar24 + 10000) * 630000) / 100000000000000;
          iVar10 = FUN_ffffffc0008c3dd0();
          iVar15 = (int)uVar19;
          if (iVar10 != 0) {
            FUN_ffffffc0008d8fb0
                      (2,"%s throughput_freq=%d\n","_ovl_yuv_throughput_freq_request",uVar19);
          }
          iVar10 = 2;
          iVar16 = FUN_ffffffc000936dfc(2);
          if (iVar16 <= iVar15) {
            iVar10 = 2;
            do {
              iVar10 = iVar10 + -1;
              _DAT_ffffffc001d28f2c = 0;
              iVar16 = FUN_ffffffc000936dfc(iVar10);
            } while (iVar16 <= iVar15);
          }
          uVar12 = FUN_ffffffc000936dfc(iVar10);
          FUN_ffffffc0005fc3c4(0xffffffc001d27d98,uVar12);
          iVar15 = FUN_ffffffc0008c3dd0();
          if (iVar15 != 0) {
            uVar12 = FUN_ffffffc000936dfc(iVar10);
            FUN_ffffffc0008d8fb0
                      (2,"%s request_mm_freq=%d\n","_ovl_yuv_throughput_freq_request",uVar12);
          }
          _DAT_ffffffc001d28f2c = FUN_ffffffc000936dfc(iVar10);
        }
      }
      if ((DAT_ffffffc001d278d0 & 1) == 0) {
        FUN_ffffffc001130dc0(&DAT_ffffffc001d278d8,0,0x1f0);
        uVar11 = 0;
        DAT_ffffffc001d278d0 = 1;
LAB_ffffffc0009017cc:
        if (2 < uVar13) {
          if ((uVar11 | 2) == 3) goto LAB_ffffffc0009017e0;
LAB_ffffffc000901808:
          if ((uVar11 | 2) != 3) goto LAB_ffffffc00090182c;
          uVar18 = 2;
          uVar12 = 2;
          goto LAB_ffffffc000901824;
        }
        if (uVar13 == 0) {
          uVar12 = 0;
        }
        else {
          if (uVar13 == 2) goto LAB_ffffffc000901808;
LAB_ffffffc00090182c:
          uVar12 = 1;
        }
      }
      else {
        if ((_DAT_ffffffc001d27900 != 4) &&
           (uVar11 = _DAT_ffffffc001d27900, _DAT_ffffffc001d27900 != 2)) goto LAB_ffffffc0009017cc;
        if (1 < _DAT_ffffffc001d27900 - 3) {
          uVar11 = 2;
          goto LAB_ffffffc0009017cc;
        }
LAB_ffffffc0009017e0:
        uVar18 = 3;
        uVar12 = 3;
LAB_ffffffc000901824:
        FUN_ffffffc00090e940(0x16,uVar18,_DAT_ffffffc001d28f2c);
      }
      DAT_ffffffc0019d5158 = uVar12;
      iVar10 = FUN_ffffffc000933fe4(0x24);
      if (iVar10 != 0) {
        FUN_ffffffc0011411a4(&local_b0,10,"HRT=%d,",uVar13);
        FUN_ffffffc0008db358(&DAT_ffffffc00166a3dc,0,&local_b0);
      }
      iVar10 = FUN_ffffffc000933fe4(0xf);
      if (iVar10 != 0) {
        FUN_ffffffc00090f1d4(bVar32);
      }
      iVar10 = FUN_ffffffc000935244();
      if (iVar10 == 0) {
LAB_ffffffc000901b50:
        if (DAT_ffffffc001d278d0 == 1) goto LAB_ffffffc000901b64;
LAB_ffffffc000901b80:
        FUN_ffffffc001130dc0(&DAT_ffffffc001d278d8,0,0x1f0);
        DAT_ffffffc001d278d0 = 1;
joined_r0xffffffc000901ba4:
        if (_DAT_ffffffc001d27de8 != 0) {
          iVar10 = FUN_ffffffc000933fe4(0x36);
          uVar12 = FUN_ffffffc0008ff424();
          if (iVar10 == 0) goto LAB_ffffffc000901c38;
          uVar14 = 1;
LAB_ffffffc000901c4c:
          FUN_ffffffc000900278
                    (puVar21,uVar12,_DAT_ffffffc001d27dfc,_DAT_ffffffc001d27e00,
                     _DAT_ffffffc001d27df8,_DAT_ffffffc001d27df0,_DAT_ffffffc001d27df4,0,10,3,uVar14
                    );
        }
      }
      else {
        if ((DAT_ffffffc001d278d0 & 1) == 0) goto LAB_ffffffc000901b80;
        if ((_DAT_ffffffc001d27900 | 2) == 3) {
          iVar10 = FUN_ffffffc0008c3e08();
          if (iVar10 == 0) {
            if (DAT_ffffffc001d278d0 == 1) {
              uVar18 = _DAT_ffffffc001d27988;
            }
            else {
              FUN_ffffffc001130dc0(&DAT_ffffffc001d278d8,0,0x1f0);
              uVar18 = 0;
              DAT_ffffffc001d278d0 = 1;
            }
            FUN_ffffffc0009352a0(uVar18,&local_80);
          }
          iVar10 = FUN_ffffffc000935178(&local_80);
          FUN_ffffffc0009429f0(iVar10 == 0);
          iVar10 = FUN_ffffffc00094298c();
          if (((iVar10 == 0) || (iVar10 = FUN_ffffffc0008b1b6c(), iVar10 == 1)) &&
             (iVar10 = FUN_ffffffc0008c3e08(), iVar10 == 0)) {
            FUN_ffffffc00093513c(&local_80);
          }
          iVar10 = FUN_ffffffc0008c3dd0();
          if (iVar10 != 0) {
            FUN_ffffffc0008d8fb0
                      (2,"frame partial roi(%d,%d,%d,%d)\n",local_80 & 0xffffffff,local_80._4_4_,
                       local_78 & 0xffffffff,local_78._4_4_);
          }
          puVar1 = (ulong *)(puVar21 + 0x8b8);
          iVar10 = FUN_ffffffc000934aec(&local_80,puVar1);
          if (iVar10 == 0) {
            FUN_ffffffc000935380(local_150,local_80,local_78,local_140);
            *puVar1 = local_80;
            *(ulong *)(puVar21 + 0x8c0) = local_78;
            iVar10 = FUN_ffffffc000933fe4(0x10);
            if (iVar10 != 0) {
              FUN_ffffffc00090f21c(local_78 & 0xffffffff,local_78._4_4_);
              FUN_ffffffc0008d06ac(local_150,local_140,0xb,puVar21);
            }
          }
          iVar10 = FUN_ffffffc000935178(&local_80);
          puVar21[1] = iVar10 == 0;
          iVar10 = FUN_ffffffc0008c3e24();
          if (iVar10 == 0) {
            _DAT_ffffffc001d28f40 = 0;
            _DAT_ffffffc001d28f48 = 0;
          }
          else {
            lVar20 = 0;
            iVar15 = 0;
            iVar10 = 0;
            do {
              local_b0 = 0;
              uStack_a8 = 0;
              local_c8 = 0;
              local_c0 = 0;
              if (*(int *)(puVar21 + lVar20 + 0x20) != 0) {
                iVar16 = *(int *)(puVar21 + lVar20 + 0x78) * *(int *)(puVar21 + lVar20 + 0x74);
                iVar10 = iVar16 + iVar10;
                if (puVar21[1] == '\0') {
                  iVar15 = iVar16 + iVar15;
                }
                else {
                  local_b0 = *(undefined8 *)(puVar21 + lVar20 + 0x5c);
                  uStack_a8 = *(undefined8 *)(puVar21 + lVar20 + 0x74);
                  iVar16 = FUN_ffffffc00093473c(&local_b0,puVar1,&local_c8);
                  if (iVar16 != 0) {
                    iVar15 = iVar15 + local_c0._4_4_ * (int)local_c0;
                  }
                }
              }
              lVar20 = lVar20 + 0xb8;
            } while (lVar20 != 0x730);
            if (iVar10 == 0) {
              iVar16 = 0;
            }
            else {
              iVar16 = 0;
              if (iVar10 != 0) {
                iVar16 = ((iVar10 - iVar15) * 100) / iVar10;
              }
            }
            iVar17 = FUN_ffffffc0008c3dd0();
            if (iVar17 != 0) {
              FUN_ffffffc0008d8fb0(2,"frame partial save:%d, %d, %%%d\n",iVar10,iVar15,iVar16);
            }
            _DAT_ffffffc001d28f40 = _DAT_ffffffc001d28f40 + (long)iVar10;
            _DAT_ffffffc001d28f48 = _DAT_ffffffc001d28f48 + iVar15;
            if (_DAT_ffffffc001d28f40 == 0) {
              uVar19 = 0;
            }
            else {
              uVar19 = 0;
              if ((_DAT_ffffffc001d28f40 & 0xffffffff) != 0) {
                uVar19 = ((_DAT_ffffffc001d28f40 - _DAT_ffffffc001d28f48) * 100) /
                         (_DAT_ffffffc001d28f40 & 0xffffffff);
              }
            }
            iVar10 = FUN_ffffffc0008c3dd0();
            if (iVar10 != 0) {
              FUN_ffffffc0008d8fb0(2,"total partial save:%%%lld\n",uVar19);
            }
          }
          goto LAB_ffffffc000901b50;
        }
LAB_ffffffc000901b64:
        if (1 < _DAT_ffffffc001d27900 - 3) goto joined_r0xffffffc000901ba4;
        if (_DAT_ffffffc001d27de8 != 0) {
          uVar12 = FUN_ffffffc0008ff424();
LAB_ffffffc000901c38:
          uVar14 = 0;
          goto LAB_ffffffc000901c4c;
        }
      }
      if (_DAT_ffffffc001d222a8 != 0) {
        FUN_ffffffc000351a98(_DAT_ffffffc001d28e28);
        _DAT_ffffffc001d28e28 = (int *)0x0;
        _DAT_ffffffc001d28e28 = (int *)FUN_ffffffc00034fac0(0,0x6080c0,0x154);
        lVar20 = 0;
        do {
          if (*(char *)((long)param_1 + lVar20 * 0x88 + 0x8b) == '\0') {
            puVar34 = puVar21 + lVar20 * 0xb8 + 0x18;
          }
          else {
            puVar34 = puVar21 + (ulong)*(byte *)((long)param_1 + lVar20 * 0x88 + 0x8a) * 0xb8 + 0x18
            ;
            FUN_ffffffc00090c818(puVar34,param_1 + lVar20 * 0x22 + 4);
          }
          if (*(int *)(puVar34 + 8) == 1) {
            iVar15 = *_DAT_ffffffc001d28e28;
            *_DAT_ffffffc001d28e28 = iVar15 + 1;
            _DAT_ffffffc001d28e28[(long)iVar15 + 1] = *(int *)(puVar34 + 0x44);
            _DAT_ffffffc001d28e28[(long)iVar15 + 0xd] = *(int *)(puVar34 + 0x48);
            _DAT_ffffffc001d28e28[(long)iVar15 + 0x19] = *(int *)(puVar34 + 0x44);
            _DAT_ffffffc001d28e28[(long)iVar15 + 0x25] = *(int *)(puVar34 + 0x48);
            _DAT_ffffffc001d28e28[(long)iVar15 + 0x31] =
                 *(int *)(puVar34 + 0x44) + *(int *)(puVar34 + 0x5c) + -1;
            _DAT_ffffffc001d28e28[(long)iVar15 + 0x3d] =
                 *(int *)(puVar34 + 0x48) + *(int *)(puVar34 + 0x60) + -1;
            _DAT_ffffffc001d28e28[(long)iVar15 + 0x49] = 6;
            iVar10 = _DAT_ffffffc001d28e28[(long)iVar15 + 0xd];
            iVar16 = FUN_ffffffc0008ff4d8();
            if (iVar16 + -0x40 < iVar10) {
              iVar10 = FUN_ffffffc0008ff4d8();
              _DAT_ffffffc001d28e28[(long)iVar15 + 0xd] = iVar10 + -0x41;
            }
            if (0 < *_DAT_ffffffc001d28e28 + -1) {
              lVar28 = 0;
              piVar30 = _DAT_ffffffc001d28e28;
              do {
                iVar10 = piVar30[(long)iVar15 + 1];
                if ((iVar10 == piVar30[lVar28 + 1]) &&
                   (piVar30[(long)iVar15 + 0xd] == piVar30[lVar28 + 0xd])) {
                  piVar30[(long)iVar15 + 1] = iVar10 + 0x20;
                  piVar30 = _DAT_ffffffc001d28e28;
                }
                uVar11 = *(uint *)(puVar34 + 0x44);
                uVar25 = piVar30[lVar28 + 0x19];
                iVar10 = piVar30[lVar28 + 0x49];
                if (((uVar11 < uVar25) || (iVar10 + uVar25 < uVar11)) &&
                   ((uVar3 = *(uint *)(puVar34 + 0x48), iVar10 + uVar25 < uVar3 || (uVar3 < uVar25))
                   )) {
                  if ((*(int *)(puVar34 + 0x5c) + uVar11 <= (uint)piVar30[lVar28 + 0x31]) &&
                     ((uint)(piVar30[lVar28 + 0x31] - iVar10) <= *(int *)(puVar34 + 0x5c) + uVar11))
                  goto LAB_ffffffc000901e70;
                  if ((*(int *)(puVar34 + 0x60) + uVar3 <= (uint)piVar30[lVar28 + 0x3d]) &&
                     ((uint)(piVar30[lVar28 + 0x3d] - iVar10) <= *(int *)(puVar34 + 0x60) + uVar3))
                  goto LAB_ffffffc000901e70;
                }
                else {
LAB_ffffffc000901e70:
                  piVar30[(long)iVar15 + 0x49] = piVar30[(long)iVar15 + 0x49] + 3;
                  piVar30 = _DAT_ffffffc001d28e28;
                }
                if (piVar30[(long)iVar15 + 0x3d] <
                    piVar30[(long)iVar15 + 0x49] + piVar30[(long)iVar15 + 0x25]) {
                  piVar30[(long)iVar15 + 0x49] =
                       piVar30[(long)iVar15 + 0x3d] - piVar30[(long)iVar15 + 0x25];
                  piVar30 = _DAT_ffffffc001d28e28;
                }
                lVar28 = lVar28 + 1;
              } while (lVar28 < *piVar30 + -1);
            }
          }
          lVar20 = lVar20 + 1;
        } while (lVar20 != 0xc);
      }
      FUN_ffffffc0008d0b88(local_150,puVar21,local_140);
      if (local_140 != 0) {
        if (param_1[2] != 0) {
          uVar11 = 0;
          do {
            cVar5 = *(char *)((long)param_1 + (long)(int)uVar11 * 0x88 + 0x8a);
            lVar20 = (long)(int)uVar11;
            if (DAT_ffffffc001d278d0 == 1) {
              uVar18 = _DAT_ffffffc001d279e8;
            }
            else {
              FUN_ffffffc001130dc0(&DAT_ffffffc001d278d8,0,0x1f0);
              uVar18 = 0;
              DAT_ffffffc001d278d0 = 1;
            }
            FUN_ffffffc000851a7c(uVar18,cVar5,&local_b0);
            uVar25 = param_1[lVar20 * 0x22 + 0x12];
            if ((uVar25 != 0xffffffff) && ((uint)local_b0 < uVar25)) {
              if (DAT_ffffffc001d278d0 == 1) {
                uVar18 = _DAT_ffffffc001d279e8;
              }
              else {
                FUN_ffffffc001130dc0(&DAT_ffffffc001d278d8,0,0x1f0);
                uVar18 = 0;
                DAT_ffffffc001d278d0 = 1;
              }
              FUN_ffffffc000851bb4(local_140,uVar18,cVar5,uVar25);
            }
            if (param_1[lVar20 * 0x22 + 8] == 1) {
              uVar25 = 0;
            }
            else {
              uVar25 = (uint)(uVar25 != 0xffffffff &&
                             *(char *)((long)param_1 + lVar20 * 0x88 + 0x8b) != '\0');
            }
            uVar3 = uVar13 << 0x10;
            if (cVar5 != '\0') {
              uVar3 = 0;
            }
            if (DAT_ffffffc001d278d0 == 1) {
              uVar18 = _DAT_ffffffc001d279f0;
            }
            else {
              FUN_ffffffc001130dc0(&DAT_ffffffc001d278d8,0,0x1f0);
              uVar18 = 0;
              DAT_ffffffc001d278d0 = 1;
            }
            FUN_ffffffc000851bb4(local_140,uVar18,cVar5,uVar25 | uVar3);
            uVar11 = uVar11 + 1;
          } while (uVar11 < (uint)param_1[2]);
        }
        iVar10 = FUN_ffffffc000933fe4(0x37);
        if ((iVar10 != 0) && (*(int *)(puVar21 + 0xf04) == 1)) {
          FUN_ffffffc00084fc58(&local_b0);
          FUN_ffffffc00084fc58(&local_c8);
          FUN_ffffffc00084fc58(&local_128);
          iVar10 = 0;
LAB_ffffffc000902088:
          lVar20 = FUN_ffffffc000888854(iVar10);
          if (lVar20 == 0) goto code_r0xffffffc000902094;
          uVar19 = lVar20 + 0x3a8;
          iVar10 = 0;
          while (uVar24 = FUN_ffffffc0008d581c(iVar10), uVar24 != (uVar19 & 0xfffffffffffff000)) {
            iVar10 = iVar10 + 1;
            if (iVar10 == 0x1d) {
              FUN_ffffffc000225e6c(&DAT_ffffffc00150166d,uVar19);
              FUN_ffffffc000225e6c(&DAT_ffffffc0016071e3);
                    /* WARNING: Does not return */
              pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffffc0009020f8);
              (*pcVar8)();
            }
          }
          iVar10 = FUN_ffffffc0008d5538(iVar10);
          FUN_ffffffc00084db2c(local_140,iVar10 + ((uint)uVar19 & 0xfff),&local_b0,0xffffffff);
          uVar19 = lVar20 + 0x3a0;
          uVar13 = 0;
          do {
            FUN_ffffffc00084da7c(local_140,&local_128,(long)(0x10000 << (ulong)(uVar13 & 0x1f)));
            FUN_ffffffc000850838(local_140,&local_c8,local_b0,local_128);
            FUN_ffffffc000850ecc(local_140,local_c8,1,0);
            iVar10 = 0;
            while (uVar24 = FUN_ffffffc0008d581c(iVar10), uVar24 != (uVar19 & 0xfffffffffffff000)) {
              iVar10 = iVar10 + 1;
              if (iVar10 == 0x1d) {
                FUN_ffffffc000225e6c(&DAT_ffffffc00150166d,uVar19);
                FUN_ffffffc000225e6c(&DAT_ffffffc0016071e3);
                    /* WARNING: Does not return */
                pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffffc0009021b8);
                (*pcVar8)();
              }
            }
            lVar28 = FUN_ffffffc0008d5538(iVar10);
            FUN_ffffffc00084d698
                      (local_140,lVar28 + (uVar19 & 0xfff),0,1 << (ulong)(uVar13 * 4 + 0x10 & 0x1f))
            ;
            FUN_ffffffc000850f78(local_140);
            uVar13 = uVar13 + 1;
          } while (uVar13 != 4);
          uVar19 = lVar20 + 0x3a4;
          uVar13 = 0;
          do {
            FUN_ffffffc00084da7c(local_140,&local_128,(long)(0x100000 << (ulong)(uVar13 & 0x1f)));
            FUN_ffffffc000850838(local_140,&local_c8,local_b0,local_128);
            FUN_ffffffc000850ecc(local_140,local_c8,1,0);
            iVar10 = 0;
            while (uVar24 = FUN_ffffffc0008d581c(iVar10), uVar24 != (uVar19 & 0xfffffffffffff000)) {
              iVar10 = iVar10 + 1;
              if (iVar10 == 0x1d) {
                FUN_ffffffc000225e6c(&DAT_ffffffc00150166d,uVar19);
                FUN_ffffffc000225e6c(&DAT_ffffffc0016071e3);
                    /* WARNING: Does not return */
                pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffffc000902298);
                (*pcVar8)();
              }
            }
            lVar20 = FUN_ffffffc0008d5538(iVar10);
            FUN_ffffffc00084d698
                      (local_140,lVar20 + (uVar19 & 0xfff),0,1 << (ulong)(uVar13 * 4 + 0x10 & 0x1f))
            ;
            FUN_ffffffc000850f78(local_140);
            uVar13 = uVar13 + 1;
          } while (uVar13 != 3);
        }
LAB_ffffffc0009022d8:
        uVar19 = 0;
        do {
          if (*(int *)(puVar21 + uVar19 * 4 + 0xf08) != 0) {
            lVar20 = FUN_ffffffc000888854(uVar19 & 0xffffffff);
            *(undefined4 *)(puVar21 + uVar19 * 4 + 0xf08) = 0;
            if ((DAT_ffffffc001d278d0 & 1) == 0) {
              FUN_ffffffc001130dc0(&DAT_ffffffc001d278d8,0,0x1f0);
              uVar18 = 0;
              DAT_ffffffc001d278d0 = 1;
            }
            else {
              if (_DAT_ffffffc001d27a50 != 0) goto LAB_ffffffc0009023b8;
              uVar18 = _DAT_ffffffc001d27a08;
            }
            uVar24 = lVar20 + 0x200;
            iVar10 = 0;
            while (uVar23 = FUN_ffffffc0008d581c(iVar10), uVar23 != (uVar24 & 0xfffffffffffff000)) {
              iVar10 = iVar10 + 1;
              if (iVar10 == 0x1d) {
                FUN_ffffffc000225e6c(&DAT_ffffffc00150166d,uVar24);
                FUN_ffffffc000225e6c(&DAT_ffffffc0016071e3);
                    /* WARNING: Does not return */
                pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffffc000902394);
                (*pcVar8)();
              }
            }
            lVar20 = FUN_ffffffc0008d5538(iVar10);
            FUN_ffffffc000851b24(local_140,uVar18,uVar19 & 0xffffffff,lVar20 + (uVar24 & 0xfff));
          }
LAB_ffffffc0009023b8:
          uVar19 = uVar19 + 1;
        } while (uVar19 != 3);
        if (DAT_ffffffc001d278d0 == 1) {
          uVar18 = _DAT_ffffffc001d27988;
        }
        else {
          FUN_ffffffc001130dc0(&DAT_ffffffc001d278d8,0,0x1f0);
          uVar18 = 0;
          DAT_ffffffc001d278d0 = 1;
        }
        iVar10 = FUN_ffffffc00091261c(uVar18);
        if (iVar10 != 0) {
          if ((DAT_ffffffc001d278d0 & 1) == 0) {
            FUN_ffffffc001130dc0(&DAT_ffffffc001d278d8,0,0x1f0);
            DAT_ffffffc001d278d0 = 1;
          }
          else if ((_DAT_ffffffc001d27900 == 2) || (_DAT_ffffffc001d27900 == 4))
          goto LAB_ffffffc000902508;
          uVar19 = FUN_ffffffc000888854(1);
          if ((DAT_ffffffc001d278d0 & 1) == 0) {
            FUN_ffffffc001130dc0(&DAT_ffffffc001d278d8,0,0x1f0);
            uVar18 = 0;
            DAT_ffffffc001d278d0 = 1;
          }
          else {
            if (_DAT_ffffffc001d27a50 != 0) goto LAB_ffffffc000902508;
            uVar18 = _DAT_ffffffc001d27a00;
          }
          iVar10 = 0;
          while (uVar24 = FUN_ffffffc0008d581c(iVar10), uVar24 != (uVar19 & 0xfffffffffffff000)) {
            iVar10 = iVar10 + 1;
            if (iVar10 == 0x1d) {
              FUN_ffffffc000225e6c(&DAT_ffffffc00150166d,uVar19);
              FUN_ffffffc000225e6c(&DAT_ffffffc0016071e3);
                    /* WARNING: Does not return */
              pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffffc0009024e4);
              (*pcVar8)();
            }
          }
          iVar10 = FUN_ffffffc0008d5538(iVar10);
          FUN_ffffffc000851b24(local_140,uVar18,0,iVar10 + ((uint)uVar19 & 0xfff));
        }
      }
LAB_ffffffc000902508:
      if (param_1[0x1d7] != -1) {
        FUN_ffffffc0008ffa54(lVar35);
      }
      if ((char)local_118[0] != '\0') {
        lVar20 = 2;
LAB_ffffffc00090252c:
        if (local_118[lVar20] == 0) goto code_r0xffffffc000902534;
        if ((DAT_ffffffc001d278d0 & 1) == 0) {
          FUN_ffffffc001130dc0(&DAT_ffffffc001d278d8,0,0x1f0);
          DAT_ffffffc001d278d0 = 1;
        }
        else if ((_DAT_ffffffc001d27900 == 2) || (_DAT_ffffffc001d27900 == 4)) {
          FUN_ffffffc001130ac0(&DAT_ffffffc001d27c9c,local_118,0x4c);
          goto LAB_ffffffc00090269c;
        }
        FUN_ffffffc00093bb64(lVar35,auStack_110,local_118[1]);
        FUN_ffffffc001130ac0(&DAT_ffffffc001d27c9c,local_118,0x4c);
        if (DAT_ffffffc001d278d0 == 1) {
          uVar18 = _DAT_ffffffc001d27a38;
        }
        else {
          FUN_ffffffc001130dc0(&DAT_ffffffc001d278d8,0,0x1f0);
          uVar18 = 0;
          DAT_ffffffc001d278d0 = 1;
        }
        FUN_ffffffc000851bb4(lVar35,uVar18,0,_DAT_ffffffc001d27ca0);
        uVar19 = 0;
        do {
          if (DAT_ffffffc001d278d0 == 1) {
            uVar18 = _DAT_ffffffc001d27a38;
          }
          else {
            FUN_ffffffc001130dc0(&DAT_ffffffc001d278d8,0,0x1f0);
            uVar18 = 0;
            DAT_ffffffc001d278d0 = 1;
          }
          lVar20 = uVar19 * 4;
          uVar19 = uVar19 + 1;
          FUN_ffffffc000851bb4
                    (lVar35,uVar18,uVar19 & 0xffffffff,
                     *(undefined4 *)(&DAT_ffffffc001d27ca4 + lVar20));
        } while (uVar19 != 0x10);
      }
      goto LAB_ffffffc00090269c;
    }
    FUN_ffffffc0008d8fb0(0,"%s, skip because primary dipslay is slept\n","primary_frame_cfg_input");
    FUN_ffffffc000225e6c
              (&DAT_ffffffc001646728,"primary_frame_cfg_input",0x1ad3,"primary_frame_cfg_input");
    uVar18 = FUN_ffffffc0008dc0e0();
    if ((int)uVar18 == 0) goto LAB_ffffffc000900538;
    if ((*param_1 == 2) &&
       (bVar4 = *(byte *)((long)param_1 + 0x8a), uVar13 = FUN_ffffffc0008fb4e8("ASSERT_LAYER"),
       uVar13 == bVar4)) {
      lVar35 = FUN_ffffffc0008d0d94(local_150);
      uVar18 = FUN_ffffffc00090c818
                         (lVar35 + (ulong)*(byte *)((long)param_1 + 0x8a) * 0xb8 + 0x18,param_1 + 4)
      ;
      goto LAB_ffffffc000900538;
    }
  }
  goto LAB_ffffffc000900534;
code_r0xffffffc000902094:
  iVar10 = iVar10 + 1;
  if (iVar10 == 3) goto LAB_ffffffc0009022d8;
  goto LAB_ffffffc000902088;
code_r0xffffffc000902534:
  uVar19 = lVar20 - 2;
  lVar20 = lVar20 + 5;
  if (10 < uVar19) goto code_r0xffffffc000902544;
  goto LAB_ffffffc00090252c;
code_r0xffffffc000902544:
  FUN_ffffffc0008d8fb0(0,"HWC set zero matrix\n");
  FUN_ffffffc000225e6c(&DAT_ffffffc001634815,"primary_frame_cfg_input",0x1afe);
LAB_ffffffc00090269c:
  uVar7 = _DAT_ffffffc001d279b0;
  uVar18 = _DAT_ffffffc001d279a8;
  if ((DAT_ffffffc001d278d0 & 1) == 0) {
    FUN_ffffffc001130dc0(&DAT_ffffffc001d278d8,0,0x1f0);
    uVar18 = 0;
    DAT_ffffffc001d278d0 = 1;
    goto LAB_ffffffc000900538;
  }
  if (((_DAT_ffffffc001d27900 == 4) || (_DAT_ffffffc001d27900 == 2)) &&
     (1 < _DAT_ffffffc001d27900 - 3)) {
    _DAT_ffffffc001d279cc = (_DAT_ffffffc001d279cc + 1) % 3;
    uVar19 = (ulong)*(uint *)(&DAT_ffffffc001d279d0 + (ulong)_DAT_ffffffc001d279cc * 4);
    if (*(uint *)(&DAT_ffffffc001d279d0 + (ulong)_DAT_ffffffc001d279cc * 4) == 0) {
      FUN_ffffffc0008d8fb0(0,"%s, dc buffer does not exist\n","primary_frame_cfg_input");
      FUN_ffffffc000225e6c
                (&DAT_ffffffc001610514,"primary_frame_cfg_input",0x1b17,"primary_frame_cfg_input");
      uVar18 = 0xffffffff;
      goto LAB_ffffffc000900538;
    }
    _DAT_ffffffc001d28ec0 = uVar19;
    lVar35 = FUN_ffffffc0008d0d94(_DAT_ffffffc001d279a8);
    FUN_ffffffc001130ac0(lVar35 + 0x968,&DAT_ffffffc001d28ea0,0x38);
    *(undefined1 *)(lVar35 + 3) = 1;
    FUN_ffffffc0008d0b88(uVar18,lVar35,uVar7);
    _DAT_ffffffc001d27c88 = 0xffffffffffffffff;
    _DAT_ffffffc001d27c90 = 0;
    _DAT_ffffffc001d27c80 = _DAT_ffffffc001d28ec8;
    _DAT_ffffffc001d27c48 = _DAT_ffffffc001d28ebc;
    _DAT_ffffffc001d27c50 = uVar19;
    lVar35 = FUN_ffffffc0008d86f0();
    uVar12 = *(undefined4 *)(lVar35 + 0xec);
    if (DAT_ffffffc001d278d0 == 1) {
      uVar13 = _DAT_ffffffc001d279cc;
    }
    else {
      FUN_ffffffc001130dc0(&DAT_ffffffc001d278d8,0,0x1f0);
      uVar13 = 0;
      DAT_ffffffc001d278d0 = 1;
    }
    FUN_ffffffc00082e708(uVar12,4,uVar13,uVar19);
    if (DAT_ffffffc001d278d0 == 1) {
      uVar19 = (ulong)_DAT_ffffffc001d279cc;
    }
    else {
      FUN_ffffffc001130dc0(&DAT_ffffffc001d278d8,0,0x1f0);
      uVar19 = 0;
      DAT_ffffffc001d278d0 = 1;
    }
    uVar18 = *(undefined8 *)(*(long *)(&DAT_ffffffc001d28e40 + uVar19 * 8) + 0x20);
    _DAT_ffffffc001d22298 = uVar18;
    uVar12 = FUN_ffffffc0008ff424();
    uVar14 = FUN_ffffffc0008ff4d8();
    FUN_ffffffc0008dac6c(&DAT_ffffffc001d222a0,uVar18,uVar12,uVar14,3,0xff00ff,0x555555);
    FUN_ffffffc0008dbb3c();
    FUN_ffffffc0008dae4c(_DAT_ffffffc001d222a0,4);
    FUN_ffffffc0008dbb3c();
  }
LAB_ffffffc000900534:
  uVar18 = 0;
LAB_ffffffc000900538:
  if (local_70 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_ffffffc0001b5798(uVar18);
  }
  return;
}


/* ===== lcm_get_params - REA evidence ev_0edee737ed9d5ceb1cf57e3fc8b70beda4abfd1903b290cd144f352f22f2a733 ===== */
void FUN_ffffffc00077ff04(byte *param_1)

{
  FUN_ffffffc00019f01c();
  if ((param_1 != (byte *)0x0) && ((*param_1 & 1) != 0)) {
    DAT_ffffffc00198a414 = param_1[4] & 1;
  }
  DAT_ffffffc001c83fa8 = 0;
  FUN_ffffffc00077cdc0("soidle_state",0x1a4,&DAT_ffffffc001294fb0,0);
  FUN_ffffffc00077eebc(2,0xffffffc001c83ba8,0xffffffc001c83fb8);
  return;
}


/* ===== lcm_init - REA evidence ev_2218dd9c7cbfae483ef1eb1921c6b3dda9466bc59ea1aba983cc924ce14e2828 ===== */
long FUN_ffffffc000780004(long param_1,long param_2)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  ulong uVar6;
  
  FUN_ffffffc00019f01c();
  if (param_1 == 0) {
    param_1 = -0x16;
  }
  else {
    lVar3 = FUN_ffffffc0011310c0(param_1);
    iVar1 = FUN_ffffffc001141218
                      (param_1,param_2 - lVar3,
                       "*************** sodi state ***********************\n");
    uVar6 = 0;
    lVar3 = param_1 + iVar1;
    do {
      if (*(long *)(uVar6 * 8 + -0x3ffe37c048) != 0) {
        lVar4 = FUN_ffffffc0011310c0(param_1);
        uVar5 = FUN_ffffffc00077df34(uVar6 & 0xffffffff);
        iVar1 = FUN_ffffffc001141218
                          (lVar3,param_2 - lVar4,"[%d] block_cnt[%s]=%lu\n",uVar6 & 0xffffffff,uVar5
                           ,*(undefined8 *)(uVar6 * 8 + -0x3ffe37c048));
        lVar3 = lVar3 + iVar1;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 != 8);
    lVar4 = FUN_ffffffc0011310c0(param_1);
    iVar1 = FUN_ffffffc001141218(lVar3,param_2 - lVar4,&DAT_ffffffc001618f94);
    iVar2 = FUN_ffffffc0011310c0(param_1);
    iVar2 = FUN_ffffffc000785bac(0,2,lVar3 + iVar1,(int)param_2 - iVar2);
    lVar3 = lVar3 + iVar1 + (long)iVar2;
    lVar4 = FUN_ffffffc0011310c0(param_1);
    iVar1 = FUN_ffffffc001141218(lVar3,param_2 - lVar4,&DAT_ffffffc001618f94);
    lVar3 = lVar3 + iVar1;
    lVar4 = FUN_ffffffc0011310c0(param_1);
    iVar1 = FUN_ffffffc001141218
                      (lVar3,param_2 - lVar4,"*************** variable dump ********************\n")
    ;
    lVar3 = lVar3 + iVar1;
    lVar4 = FUN_ffffffc0011310c0(param_1);
    iVar1 = FUN_ffffffc001141218
                      (lVar3,param_2 - lVar4,"enable=%d bypass=%d\n",DAT_ffffffc00198a414,
                       DAT_ffffffc001c83fa8);
    lVar3 = lVar3 + iVar1;
    lVar4 = FUN_ffffffc0011310c0(param_1);
    iVar1 = FUN_ffffffc001141218(lVar3,param_2 - lVar4,"log_flag=0x%x\n",DAT_ffffffc00198a41c);
    lVar3 = lVar3 + iVar1;
    lVar4 = FUN_ffffffc0011310c0(param_1);
    iVar1 = FUN_ffffffc001141218(lVar3,param_2 - lVar4,&DAT_ffffffc001618f94);
    lVar3 = lVar3 + iVar1;
    lVar4 = FUN_ffffffc0011310c0(param_1);
    iVar1 = FUN_ffffffc001141218
                      (lVar3,param_2 - lVar4,"*************** sodi command *********************\n")
    ;
    lVar3 = lVar3 + iVar1;
    lVar4 = FUN_ffffffc0011310c0(param_1);
    iVar1 = FUN_ffffffc001141218
                      (lVar3,param_2 - lVar4,"sodi state:    cat %s\n",
                       "/proc/mtk_lpm/cpuidle/soidle_state");
    lVar3 = lVar3 + iVar1;
    lVar4 = FUN_ffffffc0011310c0(param_1);
    iVar1 = FUN_ffffffc001141218
                      (lVar3,param_2 - lVar4,"sodi on/off:   echo 1/0 > %s\n",
                       "/proc/mtk_lpm/cpuidle/soidle_state");
    lVar3 = lVar3 + iVar1;
    lVar4 = FUN_ffffffc0011310c0(param_1);
    iVar1 = FUN_ffffffc001141218
                      (lVar3,param_2 - lVar4,"bypass cg/pll: echo bypass 1/0 > %s\n",
                       "/proc/mtk_lpm/cpuidle/soidle_state");
    lVar3 = lVar3 + iVar1;
    lVar4 = FUN_ffffffc0011310c0(param_1);
    iVar1 = FUN_ffffffc001141218
                      (lVar3,param_2 - lVar4,"cg monitor:    echo cgmon 1/0 > %s\n",
                       "/proc/mtk_lpm/cpuidle/soidle_state");
    lVar3 = lVar3 + iVar1;
    lVar4 = FUN_ffffffc0011310c0(param_1);
    iVar1 = FUN_ffffffc001141218
                      (lVar3,param_2 - lVar4,"set log_flag:  echo log [hex] > %s\n",
                       "/proc/mtk_lpm/cpuidle/soidle_state");
    lVar3 = lVar3 + iVar1;
    lVar4 = FUN_ffffffc0011310c0(param_1);
    iVar1 = FUN_ffffffc001141218
                      (lVar3,param_2 - lVar4,
                       "               [0] reduced [1] spm res usage [2] disable\n");
    lVar3 = lVar3 + iVar1;
    lVar4 = FUN_ffffffc0011310c0(param_1);
    iVar1 = FUN_ffffffc001141218(lVar3,param_2 - lVar4,&DAT_ffffffc001618f94);
    param_1 = (lVar3 + iVar1) - param_1;
  }
  return param_1;
}


/* ===== mtk_wdt_probe - REA evidence ev_4356636bba123356038c34d4924e54c9fd0b3bb9cbea547d2b23078539af89d6 ===== */
void FUN_ffffffc000b88618(long param_1,long param_2)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  ushort uVar5;
  byte bVar6;
  bool bVar7;
  int iVar8;
  undefined8 *puVar9;
  uint uVar10;
  int *piVar11;
  undefined8 uVar12;
  undefined4 local_54;
  undefined8 local_50;
  long local_48;
  
  local_48 = 0;
  FUN_ffffffc00019f01c();
  piVar11 = *(int **)(param_2 + 0x130);
  uVar3 = *(uint *)(param_1 + 0x140);
  if ((*(byte *)(param_2 + 0x38) >> 6 & 1) == 0) {
    uVar12 = 0x1f;
  }
  else {
    uVar12 = 0x20;
    *(undefined1 *)((long)piVar11 + 0x1f) = 0;
  }
  piVar11[2] = uVar3;
  *piVar11 = 0x43425355;
  *(char *)(piVar11 + 3) = (*(int *)(param_1 + 0x120) == 2) << 7;
  iVar8 = *(int *)(param_2 + 0xa0) + 1;
  *(int *)(param_2 + 0xa0) = iVar8;
  piVar11[1] = iVar8;
  bVar6 = (byte)*(undefined8 *)(*(long *)(param_1 + 0x38) + 0x88);
  *(byte *)((long)piVar11 + 0xd) = bVar6;
  if ((*(byte *)(param_2 + 0x38) >> 2 & 1) != 0) {
    *(byte *)((long)piVar11 + 0xd) = bVar6 | (byte)(*(int *)(*(long *)(param_1 + 0x38) + 0x80) << 4)
    ;
  }
  uVar5 = *(ushort *)(param_1 + 0x11c);
  *(undefined8 *)((long)piVar11 + 0x17) = 0;
  *(char *)((long)piVar11 + 0xe) = (char)uVar5;
  *(undefined8 *)((long)piVar11 + 0xf) = 0;
  FUN_ffffffc001130ac0
            ((undefined8 *)((long)piVar11 + 0xf),*(undefined8 *)(param_1 + 0x128),uVar5 & 0xff);
  iVar8 = FUN_ffffffc000b87a48(param_2,*(undefined4 *)(param_2 + 0x48),piVar11,uVar12,0);
  if (iVar8 == 0) {
    if ((*(byte *)(param_2 + 0x39) & 1) == 0) {
      if (uVar3 == 0) goto LAB_ffffffc000b887c4;
LAB_ffffffc000b886fc:
      lVar1 = 0x4c;
      if (*(int *)(param_1 + 0x120) != 2) {
        lVar1 = 0x48;
      }
      iVar8 = FUN_ffffffc000b87ae4(param_2,*(undefined4 *)(param_2 + lVar1),param_1);
      if (iVar8 == 4) goto LAB_ffffffc000b8882c;
      if (iVar8 == 3) {
        bVar7 = true;
        goto LAB_ffffffc000b887c8;
      }
      if (((iVar8 != 1) || (*(int *)(param_1 + 0x120) != 2)) ||
         (uVar3 - *(int *)(param_1 + 0x144) != 0xd)) goto LAB_ffffffc000b887c4;
      local_50 = 0;
      local_54 = 0;
      iVar8 = FUN_ffffffc000b873e4(piVar11,0xd,param_1,&local_50,&local_54,1);
      if ((iVar8 != 0xd) || (*piVar11 != 0x53425355)) goto LAB_ffffffc000b887c4;
      bVar7 = false;
      *(uint *)(param_1 + 0x144) = uVar3;
    }
    else {
      FUN_ffffffc00114994c(0x7d,0x96);
      if (uVar3 != 0) goto LAB_ffffffc000b886fc;
LAB_ffffffc000b887c4:
      bVar7 = false;
LAB_ffffffc000b887c8:
      iVar8 = FUN_ffffffc000b87a48(param_2,*(undefined4 *)(param_2 + 0x4c),piVar11,0xd,&local_50);
      if ((iVar8 == 1) && ((int)local_50 == 0)) {
        iVar8 = FUN_ffffffc000b87a48(param_2,*(undefined4 *)(param_2 + 0x4c),piVar11,0xd,&local_50);
      }
      if (iVar8 == 2) {
        iVar8 = FUN_ffffffc000b87a48(param_2,*(undefined4 *)(param_2 + 0x4c),piVar11,0xd,0);
      }
      if (iVar8 != 0) goto LAB_ffffffc000b8882c;
    }
    uVar2 = piVar11[2];
    if (((piVar11[1] == *(int *)(param_2 + 0xa0)) || ((*(byte *)(param_2 + 0x39) >> 6 & 1) != 0)) &&
       (*(byte *)(piVar11 + 3) < 3)) {
      if (*(int *)(param_2 + 0x70) == 0) {
        *(int *)(param_2 + 0x70) = *piVar11;
      }
      else if (*piVar11 != *(int *)(param_2 + 0x70)) goto LAB_ffffffc000b8882c;
      if ((uVar2 != 0) && (((uint)*(ulong *)(param_2 + 0x38) >> 5 & 1) == 0)) {
        uVar10 = *(uint *)(param_1 + 0x144);
        if ((((char)piVar11[3] == '\0') && (uVar10 == 0)) &&
           (((uVar3 == 0x24 && (**(char **)(param_1 + 0x128) == '\x12')) ||
            ((uVar10 = 0, uVar3 == 8 && (**(char **)(param_1 + 0x128) == '%')))))) {
          *(ulong *)(param_2 + 0x38) = *(ulong *)(param_2 + 0x38) | 0x20;
        }
        else {
          if (uVar3 <= uVar2) {
            uVar2 = uVar3;
          }
          if ((int)uVar10 <= (int)uVar2) {
            uVar10 = uVar2;
          }
          *(uint *)(param_1 + 0x144) = uVar10;
        }
      }
      cVar4 = (char)piVar11[3];
      if (cVar4 != '\x02') {
        if (cVar4 == '\x01') {
          uVar12 = 1;
          goto LAB_ffffffc000b88830;
        }
        if (cVar4 == '\0') {
          if (bVar7) {
            puVar9 = *(undefined8 **)(param_1 + 0x160);
            uVar12 = 2;
            *(undefined2 *)(puVar9 + 2) = 0;
            *puVar9 = 0xa00000000050070;
            puVar9[1] = 0x2400000000;
          }
          else {
            uVar12 = 0;
          }
          goto LAB_ffffffc000b88830;
        }
      }
    }
  }
LAB_ffffffc000b8882c:
  uVar12 = 3;
LAB_ffffffc000b88830:
  if (local_48 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_ffffffc0001b5798(uVar12);
  }
  return;
}


/* ===== mtk_wdt_restart - REA evidence ev_0b915a2702cf3402e9f4864c40a2291313337dea83177bc4acd50b101cfc5e23 ===== */
void FUN_ffffffc000b889b8
               (long param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4,
               undefined4 param_5)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  undefined1 auStack_70 [40];
  long local_48;
  
  local_48 = 0;
  FUN_ffffffc00019f01c();
  if (((uint)*(undefined8 *)(param_1 + 0x40) >> 3 & 1) == 0) {
    uVar4 = FUN_ffffffc000b875ec
                      (param_1,*(undefined4 *)(param_1 + 0x50),param_2,0x21,0,param_3,param_4,
                       param_5,0x4e2);
    if ((int)uVar4 < 0) goto LAB_ffffffc000b88ad8;
    if (((uint)*(undefined8 *)(param_1 + 0x40) >> 3 & 1) == 0) {
      FUN_ffffffc00020c310(auStack_70,0);
      lVar1 = param_1 + 0x188;
      lVar5 = FUN_ffffffc00020c354(lVar1,auStack_70,1);
      if (((uint)*(undefined8 *)(param_1 + 0x40) >> 3 & 1) == 0) {
        lVar6 = 0x5dc;
        do {
          if (lVar5 != 0) goto LAB_ffffffc000b88aa4;
          lVar6 = FUN_ffffffc001149420(lVar6);
          lVar5 = FUN_ffffffc00020c354(lVar1,auStack_70,1);
          if ((*(ulong *)(param_1 + 0x40) & 8) != 0 && lVar6 == 0) {
            lVar6 = 1;
          }
        } while ((((uint)*(ulong *)(param_1 + 0x40) >> 3 & 1) == 0) && (lVar6 != 0));
      }
      FUN_ffffffc00020c5ec(lVar1,auStack_70);
    }
LAB_ffffffc000b88aa4:
    if (((uint)*(undefined8 *)(param_1 + 0x40) >> 3 & 1) == 0) {
      uVar2 = FUN_ffffffc000b87834(param_1,*(undefined4 *)(param_1 + 0x4c));
      uVar3 = FUN_ffffffc000b87834(param_1,*(undefined4 *)(param_1 + 0x48));
      if ((int)uVar2 < 0) {
        uVar3 = uVar2;
      }
      uVar4 = (ulong)uVar3;
      goto LAB_ffffffc000b88ad8;
    }
  }
  uVar4 = 0xfffffffb;
LAB_ffffffc000b88ad8:
  if (local_48 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_ffffffc0001b5798(uVar4);
  }
  return;
}


/* ===== mtkfb_set_backlight_level - REA evidence ev_a9b576ff47c35cfa867f9a70a39bcbfa1634bc5a6ddb77a2a8128bce5c1ccb5a ===== */
/* WARNING: Removing unreachable block (ram,0xffffffc0007dc980) */
/* WARNING: Removing unreachable block (ram,0xffffffc0007dc9fc) */
/* WARNING: Removing unreachable block (ram,0xffffffc0007dc9f0) */
/* WARNING: Removing unreachable block (ram,0xffffffc0007dc518) */
/* WARNING: Removing unreachable block (ram,0xffffffc0007dc524) */
/* WARNING: Removing unreachable block (ram,0xffffffc0007dc138) */
/* WARNING: Removing unreachable block (ram,0xffffffc0007dc144) */
/* WARNING: Removing unreachable block (ram,0xffffffc0007dc228) */
/* WARNING: Removing unreachable block (ram,0xffffffc0007dc3fc) */
/* WARNING: Removing unreachable block (ram,0xffffffc0007dc408) */
/* WARNING: Removing unreachable block (ram,0xffffffc0007dbf60) */
/* WARNING: Removing unreachable block (ram,0xffffffc0007dbd50) */
/* WARNING: Removing unreachable block (ram,0xffffffc0007dbd44) */
/* WARNING: Removing unreachable block (ram,0xffffffc0007dcb78) */
/* WARNING: Removing unreachable block (ram,0xffffffc0007dcb60) */
/* WARNING: Removing unreachable block (ram,0xffffffc0007dbb48) */
/* WARNING: Removing unreachable block (ram,0xffffffc0007dbb54) */
/* WARNING: Removing unreachable block (ram,0xffffffc0007dbd14) */
/* WARNING: Removing unreachable block (ram,0xffffffc0007dbd20) */
/* WARNING: Removing unreachable block (ram,0xffffffc0007dc924) */
/* WARNING: Removing unreachable block (ram,0xffffffc0007dbf3c) */
/* WARNING: Removing unreachable block (ram,0xffffffc0007dca50) */
/* WARNING: Removing unreachable block (ram,0xffffffc0007dca5c) */
/* WARNING: Removing unreachable block (ram,0xffffffc0007dc98c) */
/* WARNING: Removing unreachable block (ram,0xffffffc0007dc324) */
/* WARNING: Removing unreachable block (ram,0xffffffc0007dc334) */
/* WARNING: Removing unreachable block (ram,0xffffffc0007dc21c) */
/* WARNING: Removing unreachable block (ram,0xffffffc0007dc5f0) */
/* WARNING: Removing unreachable block (ram,0xffffffc0007dc5fc) */
/* WARNING: Removing unreachable block (ram,0xffffffc0007dc72c) */
/* WARNING: Removing unreachable block (ram,0xffffffc0007dc738) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffffc0007dba98(ulong param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  ulong uVar4;
  bool bVar5;
  int iVar6;
  undefined4 uVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  byte bVar12;
  byte bVar13;
  undefined8 *puVar14;
  byte *pbVar15;
  ulong uVar16;
  uint uVar17;
  undefined8 local_19c;
  uint local_194;
  undefined8 local_188;
  undefined8 local_180;
  undefined8 local_178;
  int local_170;
  undefined4 uStack_16c;
  undefined1 auStack_160 [4];
  byte local_15c [220];
  undefined8 local_80;
  undefined8 local_78;
  long local_70;
  
  local_70 = 0;
  FUN_ffffffc00019f01c();
  uVar1 = (uint)param_1 & 0xff;
  if (uVar1 < 5) {
    pbVar15 = *(byte **)(&DAT_ffffffc001c917f8 + (param_1 & 0xff) * 8);
  }
  else {
    pbVar15 = (byte *)0x0;
  }
  lVar8 = FUN_ffffffc0007db010(uVar1,0xe);
  local_178 = *(undefined8 *)(lVar8 + 0x20);
  local_19c._0_4_ = 0;
  FUN_ffffffc0007cdcc8
            (*pbVar15,1,5,"[%d]prepare_runtime_data  AP total %u features\n",*pbVar15 + 1,0x27);
  FUN_ffffffc000225e6c(&DAT_ffffffc0015fa583,*pbVar15 + 1,0x27);
  FUN_ffffffc001130dc0(auStack_160,0,0xe0);
  local_170 = 0;
  local_80 = (ulong)local_80._4_4_ << 0x20;
  pbVar15[0x108] = 2;
  pbVar15[0x109] = 0;
  pbVar15[0x10a] = 0;
  pbVar15[0x10b] = 0;
  local_15c[0] = 2;
  local_15c[1] = 2;
  local_15c[2] = 2;
  local_15c[0xe] = 2;
  local_15c[0x1c] = 2;
  bVar12 = 0;
  if (*pbVar15 == 0) {
    iVar6 = FUN_ffffffc0007cabc0(0);
    if ((iVar6 != 0) || (iVar6 = FUN_ffffffc0007cabf0(), iVar6 != 0)) {
      bVar12 = 2;
      goto LAB_ffffffc0007dbbe8;
    }
    bVar12 = local_15c[0x1d];
  }
  local_15c[0x1d] = bVar12;
  bVar12 = 1;
LAB_ffffffc0007dbbe8:
  local_15c[0x1d] = local_15c[0x1d] & 0xf0 | bVar12;
  local_15c[0x1e] = local_15c[0x1e] & 0xf0 | 2;
  local_15c[4] = local_15c[4] & 0xf0 | 1;
  FUN_ffffffc0007cab80(*pbVar15,&local_170,&local_80);
  bVar12 = 1;
  if ((int)local_80 != 0 && local_170 != 0) {
    bVar12 = 2;
  }
  local_15c[0x22] = bVar12 | local_15c[0x22] & 0xf0;
  if ((*pbVar15 == 0) && (iVar6 = FUN_ffffffc0007cac50(0), 0 < iVar6)) {
    bVar12 = 2;
  }
  else {
    bVar12 = 1;
  }
  local_15c[0x21] = local_15c[0x21] & 0xf0 | bVar12;
  local_15c[0xf] = local_15c[0xf] & 0xf0 | 2;
  local_15c[0x10] = local_15c[0x10] & 0xf0 | 2;
  local_15c[0x19] = local_15c[0x19] & 0xf0 | 2;
  local_15c[0x11] = local_15c[0x11] & 0xf0 | 2;
  local_15c[0x12] = local_15c[0x12] & 0xf0 | 2;
  local_15c[0x1a] = local_15c[0x1a] & 0xf0 | 2;
  local_15c[5] = local_15c[5] & 0xf0 | 2;
  local_15c[0x1b] = local_15c[0x1b] & 0xf0 | 2;
  iVar6 = FUN_ffffffc0007ddb28();
  if (iVar6 == 0) {
    bVar12 = 2;
  }
  else {
    bVar12 = 1;
  }
  local_15c[6] = local_15c[6] & 0xf0 | bVar12;
  local_15c[7] = local_15c[7] & 0xf0 | 2;
  local_15c[8] = local_15c[8] & 0xf0 | 2;
  local_15c[9] = local_15c[9] & 0xf0 | 2;
  local_15c[10] = local_15c[10] & 0xf0 | 2;
  local_15c[0xb] = local_15c[0xb] & 0xf0 | 2;
  local_15c[0xc] = local_15c[0xc] & 0xf0 | 2;
  local_15c[0xd] = local_15c[0xd] & 0xf0 | 3;
  local_15c[0x13] = local_15c[0x13] & 0xf0 | 2;
  local_15c[0x14] = local_15c[0x14] & 0xf0 | 2;
  local_15c[0x15] = local_15c[0x15] & 0xf0 | 1;
  local_15c[0x18] = local_15c[0x18] & 0xf0 | 1;
  local_15c[3] = local_15c[3] & 0xf0 | 1;
  local_15c[0x1f] = local_15c[0x1f] & 0xf0 | 1;
  local_15c[0x20] = local_15c[0x20] & 0xf0 | 3;
  local_15c[0x23] = local_15c[0x23] & 0xf0 | 1;
  local_15c[0x24] = local_15c[0x24] & 0xf0 | 1;
  local_15c[0x25] = local_15c[0x25] & 0xf0 | 1;
  if ((*(int *)(param_2 + 0x10) == 0x49434343) && (*(int *)(param_2 + 0x54) == 0x49434343)) {
    uVar16 = 0;
    puVar14 = (undefined8 *)((ulong)((long)&local_19c + 4U) | 4);
    do {
      local_188 = 0;
      local_80 = 0;
      local_78 = 0;
      local_180 = uVar16 & 0xff;
      uVar4 = local_180;
      if (((*(byte *)(param_2 + 0x14 + uVar16) & 0xf) == 2) && ((local_15c[uVar16] & 0xe) == 0)) {
        FUN_ffffffc0007cdcc8
                  (*pbVar15,1,5,"[%d]feature %u not support for AP\n",*pbVar15 + 1,
                   uVar16 & 0xffffffff);
        FUN_ffffffc000225e6c(&DAT_ffffffc00159f921,*pbVar15 + 1,local_180 & 0xff);
        goto LAB_ffffffc0007dcab4;
      }
      local_78 = 0;
      local_80 = 0;
      local_188 = 0;
      bVar12 = *(byte *)(param_2 + 0x14 + uVar16);
      switch(bVar12 & 0xf) {
      case 0:
      case 2:
        break;
      default:
        local_180._1_1_ = 0;
        bVar12 = local_180._1_1_;
        goto LAB_ffffffc0007dbfe4;
      case 3:
        bVar3 = local_15c[uVar16];
        bVar13 = bVar3 & 0xf0;
        if (((bVar3 ^ bVar12) < 0x10) && ((bVar3 & 0xe) != 0)) goto LAB_ffffffc0007dbfb4;
LAB_ffffffc0007dbfdc:
        bVar12 = bVar13 | 1;
        break;
      case 4:
        bVar13 = local_15c[uVar16] & 0xf0;
        if (bVar12 >> 4 < local_15c[uVar16] >> 4) goto LAB_ffffffc0007dbfdc;
LAB_ffffffc0007dbfb4:
        bVar12 = bVar13 | 2;
      }
      local_180 = (ulong)CONCAT11(bVar12,(char)uVar16);
      uVar4 = local_180;
LAB_ffffffc0007dbfe4:
      local_180 = uVar4;
      if ((bVar12 & 0xf) != 2) {
LAB_ffffffc0007dc690:
        puVar11 = (undefined8 *)0x0;
        local_180 = local_180 & 0xffffffff;
        goto LAB_ffffffc0007dc6bc;
      }
      switch(local_180 & 0xff) {
      case 0:
        *(undefined4 *)(puVar14 + 1) = 0;
        *puVar14 = 0;
        local_180 = CONCAT44(0x10,(undefined4)local_180);
        local_19c._4_4_ = 0;
        uVar2 = *(uint *)(pbVar15 + 0xec);
        lVar9 = FUN_ffffffc000d1bfa0("/chosen",0);
        if (lVar9 == 0) {
          FUN_ffffffc0007cdcc8(0xffffffff,2,5,"[%d]warning: not find node: \'/chosen\'\n",0);
          FUN_ffffffc000225e6c(&DAT_ffffffc0014dad83,0);
          lVar9 = FUN_ffffffc000d1bfa0("/chosen@0",0);
          if (lVar9 != 0) goto LAB_ffffffc0007dc050;
          FUN_ffffffc0007cdcc8
                    (0xffffffff,2,5,"[%d][%s] error: not find node: \'/chosen@0\'\n",0,
                     "get_boot_mode_from_dts");
          FUN_ffffffc000225e6c(&DAT_ffffffc00161ee49,0,"get_boot_mode_from_dts");
          uVar17 = 0;
        }
        else {
LAB_ffffffc0007dc050:
          lVar9 = FUN_ffffffc000d1b5c4(lVar9,"atag,boot",0);
          if (lVar9 == 0) {
            FUN_ffffffc0007cdcc8
                      (0xffffffff,2,5,"[%d][%s] error: not find tag: \'atag,boot\';\n",0,
                       "get_boot_mode_from_dts");
            FUN_ffffffc000225e6c(&DAT_ffffffc0016c0689,0,"get_boot_mode_from_dts");
            uVar17 = 0;
          }
          else {
            uVar17 = *(int *)(lVar9 + 8) - 1;
            if (uVar17 < 6) {
              uVar17 = *(uint *)(&DAT_ffffffc0012a19f8 + (long)(int)uVar17 * 4);
            }
            else {
              uVar17 = 0;
            }
            FUN_ffffffc0007cdcc8
                      (0xffffffff,2,5,"[%d][%s] bootmode: 0x%x boottype: 0x%x; return: 0x%x\n",0,
                       "get_boot_mode_from_dts",*(int *)(lVar9 + 8),*(undefined4 *)(lVar9 + 0xc),
                       uVar17);
            FUN_ffffffc000225e6c
                      (&DAT_ffffffc001523453,0,"get_boot_mode_from_dts",*(undefined4 *)(lVar9 + 8),
                       *(undefined4 *)(lVar9 + 0xc),uVar17);
          }
        }
        uVar2 = uVar17 | (uVar2 & 0xff) << 8 | (uint)*(ushort *)(pbVar15 + 0xee) << 0x10;
        FUN_ffffffc0007cdcc8(*pbVar15,1,5,"[%d]%s 0x%x\n",*pbVar15 + 1,"get_booting_start_id",uVar2)
        ;
        FUN_ffffffc000225e6c(&DAT_ffffffc0014b660c,*pbVar15 + 1,"get_booting_start_id",uVar2);
        local_194 = uVar2;
        FUN_ffffffc0007dcbcc(&local_178,&local_180,(undefined4 *)((long)&local_19c + 4));
        goto switchD_ffffffc0007dc008_caseD_15;
      case 1:
        lVar9 = FUN_ffffffc0007db010(uVar1,0xc);
        local_180 = CONCAT44(8,(undefined4)local_180);
        local_188 = CONCAT44(0x10000,(int)*(undefined8 *)(lVar9 + 0x10));
        goto LAB_ffffffc0007dc49c;
      case 2:
        uVar10 = 0x13;
        break;
      case 3:
        uVar10 = 0x15;
        break;
      case 4:
        uVar10 = 0x11;
        break;
      case 5:
      case 6:
      case 8:
      case 0x13:
        local_180 = CONCAT44(0x10,(undefined4)local_180);
        goto LAB_ffffffc0007dc6b0;
      case 7:
        local_180 = CONCAT44(0x10,(undefined4)local_180);
        FUN_ffffffc00063f3a8(&local_19c,4);
        uVar7 = (undefined4)local_19c;
        goto LAB_ffffffc0007dc178;
      case 9:
        local_180 = CONCAT44(0x10,(undefined4)local_180);
        local_80 = (ulong)*(uint *)(pbVar15 + 0xe8);
        uVar7 = FUN_ffffffc0007d1a7c(0);
        uVar4 = local_80;
        local_80 = CONCAT44(uVar7,(int)local_80);
        FUN_ffffffc0007cdcc8
                  (*pbVar15,1,5,"[%d]sbp=0x%x,wmid[0x%x]\n",*pbVar15 + 1,uVar4 & 0xffffffff,uVar7);
        FUN_ffffffc000225e6c
                  (&DAT_ffffffc001547a88,*pbVar15 + 1,local_80 & 0xffffffff,local_80 >> 0x20);
        FUN_ffffffc0007cdcc8
                  (*pbVar15,2,5,"[%d]sbp=0x%x,wmid[0x%x]\n",*pbVar15 + 1,local_80 & 0xffffffff,
                   local_80._4_4_);
        FUN_ffffffc000225e6c
                  (&DAT_ffffffc001547a88,*pbVar15 + 1,local_80 & 0xffffffff,local_80._4_4_);
        goto LAB_ffffffc0007dc6b0;
      case 10:
        local_180 = CONCAT44(0x10,(undefined4)local_180);
        uVar7 = 3;
LAB_ffffffc0007dc178:
        local_80 = CONCAT44(local_80._4_4_,uVar7);
        goto LAB_ffffffc0007dc6b0;
      case 0xb:
        local_180 = CONCAT44(0x10,(undefined4)local_180);
        FUN_ffffffc00024b298(&local_170);
        local_80 = CONCAT44(uStack_16c,local_170);
        local_78 = CONCAT44(_DAT_ffffffc001c4bd6c,_DAT_ffffffc001ca6c28);
        goto LAB_ffffffc0007dc6b0;
      case 0xc:
        local_180 = CONCAT44(0x10,(undefined4)local_180);
        iVar6 = FUN_ffffffc0007d1af4(0,&DAT_ffffffc0014e853c);
        bVar5 = iVar6 != 0;
        FUN_ffffffc0007cdcc8
                  (uVar1,2,5,"[%d]c2k_flags 0x%X; MD_GENERATION: %d\n",uVar1 + 1,(ulong)bVar5 << 2,
                   0x1895);
        FUN_ffffffc000225e6c(&DAT_ffffffc0016c05f0,uVar1 + 1,(ulong)bVar5 << 2,0x1895);
        local_80 = CONCAT44(local_80._4_4_,(uint)bVar5 << 2);
        puVar11 = &local_80;
        goto LAB_ffffffc0007dc63c;
      case 0xd:
        local_180 = CONCAT44(8,(undefined4)local_180);
        local_188._0_4_ = (undefined4)*(undefined8 *)(pbVar15 + 0x1c8);
        uVar7 = *(undefined4 *)(pbVar15 + 0x1d0);
        goto LAB_ffffffc0007dc498;
      case 0xe:
        uVar10 = 0x10;
        break;
      case 0xf:
        lVar9 = FUN_ffffffc0007db010(uVar1,4);
        if (lVar9 != 0) {
          local_180 = CONCAT44(0x10,(undefined4)local_180);
          local_80 = CONCAT44(*(undefined4 *)(lVar9 + 8),(int)*(undefined8 *)(lVar9 + 0x10));
        }
        iVar6 = 1;
        do {
          lVar9 = FUN_ffffffc0007db010(uVar1,iVar6);
          if ((iVar6 == 1) && (lVar9 != 0)) {
            local_78 = *(ulong *)(lVar9 + 0x10) & 0xffffffff;
          }
          else if ((iVar6 == 1) && (lVar9 == 0)) break;
          if (lVar9 != 0) {
            local_78 = CONCAT44(local_78._4_4_ + *(int *)(lVar9 + 8),(undefined4)local_78);
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 != 4);
        FUN_ffffffc0007cdcc8
                  (*pbVar15,1,5,"[%d]ccb data size (include dsp raw): %X\n",*pbVar15 + 1,
                   local_78._4_4_);
        FUN_ffffffc000225e6c(&DAT_ffffffc001631177,*pbVar15 + 1,local_78._4_4_);
        FUN_ffffffc0007dcbcc(&local_178,&local_180,&local_80);
        goto switchD_ffffffc0007dc008_caseD_15;
      case 0x10:
        uVar10 = 5;
        break;
      case 0x11:
        uVar10 = 7;
        break;
      case 0x12:
        lVar9 = FUN_ffffffc0007db010(uVar1,8);
        local_180 = CONCAT44(8,(undefined4)local_180);
        if (lVar9 == 0) {
          uVar7 = 0;
          local_188._0_4_ = 0;
        }
        else {
          local_188._0_4_ = (undefined4)*(undefined8 *)(lVar9 + 0x10);
          uVar7 = *(undefined4 *)(lVar9 + 8);
        }
        puVar11 = &local_188;
        local_188 = CONCAT44(uVar7,(undefined4)local_188);
LAB_ffffffc0007dc63c:
        FUN_ffffffc0007dcbcc(&local_178,&local_180,puVar11);
        goto switchD_ffffffc0007dc008_caseD_15;
      case 0x14:
        local_19c._0_4_ = 0xdf0;
        goto LAB_ffffffc0007dc3b0;
      default:
        goto switchD_ffffffc0007dc008_caseD_15;
      case 0x16:
        local_19c._0_4_ = 1;
LAB_ffffffc0007dc3b0:
        local_180 = CONCAT44(4,(undefined4)local_180);
LAB_ffffffc0007dc458:
        puVar11 = &local_19c;
        goto LAB_ffffffc0007dc6bc;
      case 0x19:
        uVar10 = 0xb;
        break;
      case 0x1a:
        uVar10 = 9;
        break;
      case 0x1b:
        FUN_ffffffc0007cdcc8(*pbVar15,1,5,"[%d]new version md use multi-MPU.\n",*pbVar15 + 1);
        FUN_ffffffc000225e6c(&DAT_ffffffc00155951f,*pbVar15 + 1);
        pbVar15[0x10c] = 1;
        pbVar15[0x10d] = 0;
        pbVar15[0x10e] = 0;
        pbVar15[0x10f] = 0;
        goto LAB_ffffffc0007dc690;
      case 0x1c:
        uVar10 = 0x14;
        break;
      case 0x1d:
        uVar10 = 0x17;
        break;
      case 0x1e:
        uVar10 = 0x16;
        break;
      case 0x1f:
        uVar10 = 0x18;
        break;
      case 0x20:
        local_180 = CONCAT44(4,(undefined4)local_180);
        local_19c._0_4_ = FUN_ffffffc0007caa10();
        goto LAB_ffffffc0007dc458;
      case 0x21:
        uVar10 = 0x1d;
        break;
      case 0x22:
        lVar9 = FUN_ffffffc0007db010(uVar1,0x1b);
        local_180 = CONCAT44(0x10,(undefined4)local_180);
        if (lVar9 == 0) {
          uVar7 = 0;
          local_80._0_4_ = 0;
        }
        else {
          local_80._0_4_ = (int)*(undefined8 *)(lVar9 + 0x10);
          uVar7 = *(undefined4 *)(lVar9 + 8);
        }
        local_80 = CONCAT44(uVar7,(int)local_80);
        lVar9 = FUN_ffffffc0007db010(uVar1,0x1c);
        local_180 = CONCAT44(0x10,(undefined4)local_180);
        if (lVar9 == 0) {
          uVar7 = 0;
          local_78._0_4_ = 0;
        }
        else {
          local_78._0_4_ = (undefined4)*(undefined8 *)(lVar9 + 0x10);
          uVar7 = *(undefined4 *)(lVar9 + 8);
        }
        local_78 = CONCAT44(uVar7,(undefined4)local_78);
LAB_ffffffc0007dc6b0:
        puVar11 = &local_80;
        goto LAB_ffffffc0007dc6bc;
      }
      lVar9 = FUN_ffffffc0007db010(uVar1,uVar10);
      local_180 = CONCAT44(8,(undefined4)local_180);
      if (lVar9 == 0) {
        uVar7 = 0;
        local_188._0_4_ = 0;
      }
      else {
        local_188._0_4_ = (undefined4)*(undefined8 *)(lVar9 + 0x10);
        uVar7 = *(undefined4 *)(lVar9 + 8);
      }
LAB_ffffffc0007dc498:
      local_188 = CONCAT44(uVar7,(undefined4)local_188);
LAB_ffffffc0007dc49c:
      puVar11 = &local_188;
LAB_ffffffc0007dc6bc:
      FUN_ffffffc0007dcbcc(&local_178,&local_180,puVar11);
switchD_ffffffc0007dc008_caseD_15:
      uVar16 = uVar16 + 1;
    } while (uVar16 != 0x40);
    iVar6 = (int)local_178 - *(int *)(lVar8 + 0x20);
    FUN_ffffffc0007cdcc8(*pbVar15,1,0,"[%d]AP runtime data\n",*pbVar15 + 1);
    FUN_ffffffc000225e6c(&DAT_ffffffc00159f94d,*pbVar15 + 1);
    FUN_ffffffc0007ce304(*pbVar15,1,*(undefined8 *)(lVar8 + 0x20),iVar6);
    uVar10 = 0;
  }
  else {
    FUN_ffffffc0007cdcc8
              (*pbVar15,1,5,"[%d]md_feature pattern is wrong: head 0x%x, tail 0x%x\n",*pbVar15 + 1);
    FUN_ffffffc000225e6c
              (&DAT_ffffffc00156b4a7,*pbVar15 + 1,*(undefined4 *)(param_2 + 0x10),
               *(undefined4 *)(param_2 + 0x54));
    if (*pbVar15 == 2) {
      (**(code **)(*(long *)(pbVar15 + 0x10) + 0x58))(pbVar15,1,0,0);
    }
LAB_ffffffc0007dcab4:
    uVar10 = 0xffffffff;
  }
  if (local_70 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_ffffffc0001b5798(uVar10);
  }
  return;
}


/* ===== sensorHub_get_hardware_info - REA evidence ev_6611bc025482bdec18d9a9995295c749927810efc6882fa610e824490eeb08dc ===== */
undefined8 FUN_ffffffc0006b72f4(void)

{
  FUN_ffffffc00019f01c();
  FUN_ffffffc000715614
            (0x87,0,"PVRSRV_BRIDGE_RGXREGCONFIG_RGXSETREGCONFIGTYPE",FUN_ffffffc0006b73f8,
             "PVRSRVBridgeRGXSetRegConfigType",0,&DAT_ffffffc00151f7d5);
  FUN_ffffffc000715614
            (0x87,1,"PVRSRV_BRIDGE_RGXREGCONFIG_RGXADDREGCONFIG",FUN_ffffffc0006b7448,
             "PVRSRVBridgeRGXAddRegconfig",0,&DAT_ffffffc00151f7d5);
  FUN_ffffffc000715614
            (0x87,2,"PVRSRV_BRIDGE_RGXREGCONFIG_RGXCLEARREGCONFIG",FUN_ffffffc0006b74a0,
             "PVRSRVBridgeRGXClearRegConfig",0,&DAT_ffffffc00151f7d5);
  FUN_ffffffc000715614
            (0x87,3,"PVRSRV_BRIDGE_RGXREGCONFIG_RGXENABLEREGCONFIG",FUN_ffffffc0006b74e0,
             "PVRSRVBridgeRGXEnableRegConfig",0,&DAT_ffffffc00151f7d5);
  FUN_ffffffc000715614
            (0x87,4,"PVRSRV_BRIDGE_RGXREGCONFIG_RGXDISABLEREGCONFIG",FUN_ffffffc0006b7520,
             "PVRSRVBridgeRGXDisableRegConfig",0,&DAT_ffffffc00151f7d5);
  return 0;
}


/* ===== sspm_timesync_suspend - REA evidence ev_2f636c5f5d9a9cebee2222ea86d961f632c123f8e8c78c17e83bb945179fcd87 ===== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffffc00084c0a4(long param_1,long *param_2)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  uint uVar9;
  long *plVar10;
  uint uVar11;
  ulong uVar12;
  uint uVar13;
  long local_70;
  long local_68;
  
  local_68 = 0;
  FUN_ffffffc00019f01c();
  if (param_1 == 0) {
    uVar4 = 0xffffffea;
    goto LAB_ffffffc00084c3e0;
  }
  *param_2 = 0;
  uVar4 = FUN_ffffffc00084bb48(*(undefined4 *)(param_1 + 0x28),&local_70);
  if ((int)uVar4 < 0) {
    uVar4 = uVar4 & 0xffffffff;
    goto LAB_ffffffc00084c3e0;
  }
  *(undefined8 *)(local_70 + 0x2b0) = *(undefined8 *)(param_1 + 0x2b0);
  uVar9 = *(uint *)(*(long *)(param_1 + 0x10) + 0x18);
  if (*(char *)(local_70 + 0x2d5) == '\0') {
    uVar13 = 0;
  }
  else {
    uVar13 = *(uint *)(*(long *)(local_70 + 0x10) + 0x18);
    if (*(char *)(param_1 + 0x39) != '\0') {
      uVar9 = uVar9 - 0x20;
    }
  }
  uVar4 = FUN_ffffffc00086f0ec();
  if ((uVar4 & 1) != 0) {
    FUN_ffffffc000225e6c(&DAT_ffffffc00165687a,param_1,local_70);
  }
  plVar10 = (long *)**(long **)(param_1 + 0x10);
  if (plVar10 == *(long **)(param_1 + 0x10)) {
LAB_ffffffc00084c288:
    lVar7 = *(long *)(local_70 + 0x10);
    *(undefined8 *)(local_70 + 0x18) = 0;
  }
  else {
    uVar12 = 0;
    do {
      uVar11 = uVar9;
      if (0xeff < uVar9) {
        uVar11 = 0xf00;
      }
      if (uVar13 == 0) {
        uVar4 = FUN_ffffffc0005fd204(*(undefined8 *)(local_70 + 0x10));
        if (0xfffffffffffff000 < uVar4) {
          FUN_ffffffc000225e6c(&DAT_ffffffc0016afd97,uVar4 & 0xffffffff);
          FUN_ffffffc00086ef1c("[CMDQ][ERR]alloc buf in duplicate fail:%d\n",uVar4 & 0xffffffff);
          goto LAB_ffffffc00084c3e0;
        }
        uVar8 = (ulong)uVar11;
        FUN_ffffffc001130ac0(*(undefined8 *)(uVar4 + 0x10),plVar10[2],uVar8);
      }
      else {
        uVar4 = **(ulong **)(local_70 + 0x10);
        bVar3 = *(char *)(param_1 + 0x2d5) != '\0';
        lVar7 = plVar10[2];
        if (bVar3) {
          lVar7 = plVar10[2] + (ulong)uVar13;
        }
        uVar1 = 0;
        if (bVar3) {
          uVar1 = uVar13;
        }
        uVar11 = uVar11 - uVar1;
        uVar8 = (ulong)uVar11;
        uVar9 = uVar9 - uVar1;
        FUN_ffffffc001130ac0(*(long *)(uVar4 + 0x10) + (ulong)uVar13,lVar7,uVar8);
      }
      uVar9 = uVar9 - uVar11;
      *(ulong *)(*(long *)(local_70 + 0x10) + 0x10) =
           *(long *)(*(long *)(local_70 + 0x10) + 0x10) - uVar8;
      *(ulong *)(*(long *)(local_70 + 0x10) + 0x18) =
           *(long *)(*(long *)(local_70 + 0x10) + 0x18) + uVar8;
      if (uVar12 != 0) {
        *(int *)(*(long *)(uVar12 + 0x10) + 0xef8) =
             (int)(*(ulong *)(uVar4 + 0x18) >> ((ulong)_DAT_ffffffc001f48ce4 & 0x3f));
      }
      plVar10 = (long *)*plVar10;
      uVar13 = 0;
      uVar12 = uVar4;
    } while (plVar10 != (long *)*(long *)(param_1 + 0x10));
    if (uVar4 == 0) goto LAB_ffffffc00084c288;
    lVar7 = *(long *)(local_70 + 0x10);
    *(long *)(local_70 + 0x18) = (*(long *)(uVar4 + 0x10) - *(long *)(lVar7 + 0x10)) + 0xef8;
  }
  *(undefined4 *)(lVar7 + 0x28) = *(undefined4 *)(*(long *)(param_1 + 0x10) + 0x28);
  *(undefined8 *)(local_70 + 0x20) = *(undefined8 *)(param_1 + 0x20);
  *(undefined1 *)(local_70 + 0x38) = *(undefined1 *)(param_1 + 0x38);
  *(undefined8 *)(local_70 + 0x40) = *(undefined8 *)(param_1 + 0x40);
  *(undefined8 *)(local_70 + 0x48) = *(undefined8 *)(param_1 + 0x48);
  *(undefined8 *)(local_70 + 0x50) = *(undefined8 *)(param_1 + 0x50);
  *(undefined8 *)(local_70 + 0x58) = *(undefined8 *)(param_1 + 0x58);
  *(undefined4 *)(local_70 + 0x60) = *(undefined4 *)(param_1 + 0x60);
  *(undefined1 *)(local_70 + 0x1a8) = *(undefined1 *)(param_1 + 0x1a8);
  *(undefined8 *)(local_70 + 0x1c0) = *(undefined8 *)(param_1 + 0x1c0);
  *(undefined8 *)(local_70 + 0x1c8) = *(undefined8 *)(param_1 + 0x1c8);
  *(undefined8 *)(local_70 + 0x1d0) = *(undefined8 *)(param_1 + 0x1d0);
  *(undefined8 *)(local_70 + 0x78) = *(undefined8 *)(param_1 + 0x78);
  *(undefined8 *)(local_70 + 0x298) = *(undefined8 *)(param_1 + 0x298);
  *(undefined8 *)(local_70 + 0x2a0) = *(undefined8 *)(param_1 + 0x2a0);
  *(undefined8 *)(local_70 + 0x2a8) = *(undefined8 *)(param_1 + 0x2a8);
  if (*(long *)(param_1 + 0x328) != 0) {
    FUN_ffffffc00084c454(local_70,*(long *)(param_1 + 0x328),*(undefined4 *)(param_1 + 0x330));
  }
  lVar7 = local_70;
  if (*(char *)(param_1 + 0x88) != '\0') {
    FUN_ffffffc001130ac0(local_70 + 0x88,(char *)(param_1 + 0x88),0x110);
    FUN_ffffffc00084c518(lVar7,*(undefined1 *)(lVar7 + 0x88));
    if (*(int *)(local_70 + 0x8c) != 0) {
      iVar2 = *(int *)(param_1 + 0x8c) * 0x30;
      lVar5 = FUN_ffffffc000351550(iVar2,0x6080c0);
      lVar7 = local_70;
      if (lVar5 == 0) {
        FUN_ffffffc000225e6c(&DAT_ffffffc001549482);
        FUN_ffffffc00086ef1c("[CMDQ][ERR]unable to allocate buffer for secure metadata\n");
        uVar4 = 0xfffffff4;
        goto LAB_ffffffc00084c3e0;
      }
      FUN_ffffffc001130ac0(lVar5,*(undefined8 *)(param_1 + 0x90),iVar2);
      *(long *)(lVar7 + 0x90) = lVar5;
    }
  }
  iVar2 = *(int *)(param_1 + 0x198);
  if (iVar2 != 0) {
    *(int *)(local_70 + 0x198) = iVar2;
    uVar6 = FUN_ffffffc000351550(iVar2 << 2,0x6080c0);
    FUN_ffffffc001130ac0
              (uVar6,*(undefined8 *)(param_1 + 0x1a0),(ulong)*(uint *)(param_1 + 0x198) << 2);
    *(undefined8 *)(local_70 + 0x1a0) = uVar6;
  }
  uVar4 = 0;
  *param_2 = local_70;
LAB_ffffffc00084c3e0:
  if (local_68 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_ffffffc0001b5798();
  }
  return uVar4 & 0xffffffff;
}


/* ===== timesync_refresh - REA evidence ev_87d98670858055d026c1fbc910d333ddfffca9e5e34ee6ded327567ed207b449 ===== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffffc00084c0a4(long param_1,long *param_2)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  uint uVar9;
  long *plVar10;
  uint uVar11;
  ulong uVar12;
  uint uVar13;
  long local_70;
  long local_68;
  
  local_68 = 0;
  FUN_ffffffc00019f01c();
  if (param_1 == 0) {
    uVar4 = 0xffffffea;
    goto LAB_ffffffc00084c3e0;
  }
  *param_2 = 0;
  uVar4 = FUN_ffffffc00084bb48(*(undefined4 *)(param_1 + 0x28),&local_70);
  if ((int)uVar4 < 0) {
    uVar4 = uVar4 & 0xffffffff;
    goto LAB_ffffffc00084c3e0;
  }
  *(undefined8 *)(local_70 + 0x2b0) = *(undefined8 *)(param_1 + 0x2b0);
  uVar9 = *(uint *)(*(long *)(param_1 + 0x10) + 0x18);
  if (*(char *)(local_70 + 0x2d5) == '\0') {
    uVar13 = 0;
  }
  else {
    uVar13 = *(uint *)(*(long *)(local_70 + 0x10) + 0x18);
    if (*(char *)(param_1 + 0x39) != '\0') {
      uVar9 = uVar9 - 0x20;
    }
  }
  uVar4 = FUN_ffffffc00086f0ec();
  if ((uVar4 & 1) != 0) {
    FUN_ffffffc000225e6c(&DAT_ffffffc00165687a,param_1,local_70);
  }
  plVar10 = (long *)**(long **)(param_1 + 0x10);
  if (plVar10 == *(long **)(param_1 + 0x10)) {
LAB_ffffffc00084c288:
    lVar7 = *(long *)(local_70 + 0x10);
    *(undefined8 *)(local_70 + 0x18) = 0;
  }
  else {
    uVar12 = 0;
    do {
      uVar11 = uVar9;
      if (0xeff < uVar9) {
        uVar11 = 0xf00;
      }
      if (uVar13 == 0) {
        uVar4 = FUN_ffffffc0005fd204(*(undefined8 *)(local_70 + 0x10));
        if (0xfffffffffffff000 < uVar4) {
          FUN_ffffffc000225e6c(&DAT_ffffffc0016afd97,uVar4 & 0xffffffff);
          FUN_ffffffc00086ef1c("[CMDQ][ERR]alloc buf in duplicate fail:%d\n",uVar4 & 0xffffffff);
          goto LAB_ffffffc00084c3e0;
        }
        uVar8 = (ulong)uVar11;
        FUN_ffffffc001130ac0(*(undefined8 *)(uVar4 + 0x10),plVar10[2],uVar8);
      }
      else {
        uVar4 = **(ulong **)(local_70 + 0x10);
        bVar3 = *(char *)(param_1 + 0x2d5) != '\0';
        lVar7 = plVar10[2];
        if (bVar3) {
          lVar7 = plVar10[2] + (ulong)uVar13;
        }
        uVar1 = 0;
        if (bVar3) {
          uVar1 = uVar13;
        }
        uVar11 = uVar11 - uVar1;
        uVar8 = (ulong)uVar11;
        uVar9 = uVar9 - uVar1;
        FUN_ffffffc001130ac0(*(long *)(uVar4 + 0x10) + (ulong)uVar13,lVar7,uVar8);
      }
      uVar9 = uVar9 - uVar11;
      *(ulong *)(*(long *)(local_70 + 0x10) + 0x10) =
           *(long *)(*(long *)(local_70 + 0x10) + 0x10) - uVar8;
      *(ulong *)(*(long *)(local_70 + 0x10) + 0x18) =
           *(long *)(*(long *)(local_70 + 0x10) + 0x18) + uVar8;
      if (uVar12 != 0) {
        *(int *)(*(long *)(uVar12 + 0x10) + 0xef8) =
             (int)(*(ulong *)(uVar4 + 0x18) >> ((ulong)_DAT_ffffffc001f48ce4 & 0x3f));
      }
      plVar10 = (long *)*plVar10;
      uVar13 = 0;
      uVar12 = uVar4;
    } while (plVar10 != (long *)*(long *)(param_1 + 0x10));
    if (uVar4 == 0) goto LAB_ffffffc00084c288;
    lVar7 = *(long *)(local_70 + 0x10);
    *(long *)(local_70 + 0x18) = (*(long *)(uVar4 + 0x10) - *(long *)(lVar7 + 0x10)) + 0xef8;
  }
  *(undefined4 *)(lVar7 + 0x28) = *(undefined4 *)(*(long *)(param_1 + 0x10) + 0x28);
  *(undefined8 *)(local_70 + 0x20) = *(undefined8 *)(param_1 + 0x20);
  *(undefined1 *)(local_70 + 0x38) = *(undefined1 *)(param_1 + 0x38);
  *(undefined8 *)(local_70 + 0x40) = *(undefined8 *)(param_1 + 0x40);
  *(undefined8 *)(local_70 + 0x48) = *(undefined8 *)(param_1 + 0x48);
  *(undefined8 *)(local_70 + 0x50) = *(undefined8 *)(param_1 + 0x50);
  *(undefined8 *)(local_70 + 0x58) = *(undefined8 *)(param_1 + 0x58);
  *(undefined4 *)(local_70 + 0x60) = *(undefined4 *)(param_1 + 0x60);
  *(undefined1 *)(local_70 + 0x1a8) = *(undefined1 *)(param_1 + 0x1a8);
  *(undefined8 *)(local_70 + 0x1c0) = *(undefined8 *)(param_1 + 0x1c0);
  *(undefined8 *)(local_70 + 0x1c8) = *(undefined8 *)(param_1 + 0x1c8);
  *(undefined8 *)(local_70 + 0x1d0) = *(undefined8 *)(param_1 + 0x1d0);
  *(undefined8 *)(local_70 + 0x78) = *(undefined8 *)(param_1 + 0x78);
  *(undefined8 *)(local_70 + 0x298) = *(undefined8 *)(param_1 + 0x298);
  *(undefined8 *)(local_70 + 0x2a0) = *(undefined8 *)(param_1 + 0x2a0);
  *(undefined8 *)(local_70 + 0x2a8) = *(undefined8 *)(param_1 + 0x2a8);
  if (*(long *)(param_1 + 0x328) != 0) {
    FUN_ffffffc00084c454(local_70,*(long *)(param_1 + 0x328),*(undefined4 *)(param_1 + 0x330));
  }
  lVar7 = local_70;
  if (*(char *)(param_1 + 0x88) != '\0') {
    FUN_ffffffc001130ac0(local_70 + 0x88,(char *)(param_1 + 0x88),0x110);
    FUN_ffffffc00084c518(lVar7,*(undefined1 *)(lVar7 + 0x88));
    if (*(int *)(local_70 + 0x8c) != 0) {
      iVar2 = *(int *)(param_1 + 0x8c) * 0x30;
      lVar5 = FUN_ffffffc000351550(iVar2,0x6080c0);
      lVar7 = local_70;
      if (lVar5 == 0) {
        FUN_ffffffc000225e6c(&DAT_ffffffc001549482);
        FUN_ffffffc00086ef1c("[CMDQ][ERR]unable to allocate buffer for secure metadata\n");
        uVar4 = 0xfffffff4;
        goto LAB_ffffffc00084c3e0;
      }
      FUN_ffffffc001130ac0(lVar5,*(undefined8 *)(param_1 + 0x90),iVar2);
      *(long *)(lVar7 + 0x90) = lVar5;
    }
  }
  iVar2 = *(int *)(param_1 + 0x198);
  if (iVar2 != 0) {
    *(int *)(local_70 + 0x198) = iVar2;
    uVar6 = FUN_ffffffc000351550(iVar2 << 2,0x6080c0);
    FUN_ffffffc001130ac0
              (uVar6,*(undefined8 *)(param_1 + 0x1a0),(ulong)*(uint *)(param_1 + 0x198) << 2);
    *(undefined8 *)(local_70 + 0x1a0) = uVar6;
  }
  uVar4 = 0;
  *param_2 = local_70;
LAB_ffffffc00084c3e0:
  if (local_68 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_ffffffc0001b5798();
  }
  return uVar4 & 0xffffffff;
}


/* ===== timesync_sync_base - REA evidence ev_403bb012f4cd8e92b72ca29a34921996e518a1348b24a0d3e53b2528433b4353 ===== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffffc00084c0a4(long param_1,long *param_2)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  uint uVar9;
  long *plVar10;
  uint uVar11;
  ulong uVar12;
  uint uVar13;
  long local_70;
  long local_68;
  
  local_68 = 0;
  FUN_ffffffc00019f01c();
  if (param_1 == 0) {
    uVar4 = 0xffffffea;
    goto LAB_ffffffc00084c3e0;
  }
  *param_2 = 0;
  uVar4 = FUN_ffffffc00084bb48(*(undefined4 *)(param_1 + 0x28),&local_70);
  if ((int)uVar4 < 0) {
    uVar4 = uVar4 & 0xffffffff;
    goto LAB_ffffffc00084c3e0;
  }
  *(undefined8 *)(local_70 + 0x2b0) = *(undefined8 *)(param_1 + 0x2b0);
  uVar9 = *(uint *)(*(long *)(param_1 + 0x10) + 0x18);
  if (*(char *)(local_70 + 0x2d5) == '\0') {
    uVar13 = 0;
  }
  else {
    uVar13 = *(uint *)(*(long *)(local_70 + 0x10) + 0x18);
    if (*(char *)(param_1 + 0x39) != '\0') {
      uVar9 = uVar9 - 0x20;
    }
  }
  uVar4 = FUN_ffffffc00086f0ec();
  if ((uVar4 & 1) != 0) {
    FUN_ffffffc000225e6c(&DAT_ffffffc00165687a,param_1,local_70);
  }
  plVar10 = (long *)**(long **)(param_1 + 0x10);
  if (plVar10 == *(long **)(param_1 + 0x10)) {
LAB_ffffffc00084c288:
    lVar7 = *(long *)(local_70 + 0x10);
    *(undefined8 *)(local_70 + 0x18) = 0;
  }
  else {
    uVar12 = 0;
    do {
      uVar11 = uVar9;
      if (0xeff < uVar9) {
        uVar11 = 0xf00;
      }
      if (uVar13 == 0) {
        uVar4 = FUN_ffffffc0005fd204(*(undefined8 *)(local_70 + 0x10));
        if (0xfffffffffffff000 < uVar4) {
          FUN_ffffffc000225e6c(&DAT_ffffffc0016afd97,uVar4 & 0xffffffff);
          FUN_ffffffc00086ef1c("[CMDQ][ERR]alloc buf in duplicate fail:%d\n",uVar4 & 0xffffffff);
          goto LAB_ffffffc00084c3e0;
        }
        uVar8 = (ulong)uVar11;
        FUN_ffffffc001130ac0(*(undefined8 *)(uVar4 + 0x10),plVar10[2],uVar8);
      }
      else {
        uVar4 = **(ulong **)(local_70 + 0x10);
        bVar3 = *(char *)(param_1 + 0x2d5) != '\0';
        lVar7 = plVar10[2];
        if (bVar3) {
          lVar7 = plVar10[2] + (ulong)uVar13;
        }
        uVar1 = 0;
        if (bVar3) {
          uVar1 = uVar13;
        }
        uVar11 = uVar11 - uVar1;
        uVar8 = (ulong)uVar11;
        uVar9 = uVar9 - uVar1;
        FUN_ffffffc001130ac0(*(long *)(uVar4 + 0x10) + (ulong)uVar13,lVar7,uVar8);
      }
      uVar9 = uVar9 - uVar11;
      *(ulong *)(*(long *)(local_70 + 0x10) + 0x10) =
           *(long *)(*(long *)(local_70 + 0x10) + 0x10) - uVar8;
      *(ulong *)(*(long *)(local_70 + 0x10) + 0x18) =
           *(long *)(*(long *)(local_70 + 0x10) + 0x18) + uVar8;
      if (uVar12 != 0) {
        *(int *)(*(long *)(uVar12 + 0x10) + 0xef8) =
             (int)(*(ulong *)(uVar4 + 0x18) >> ((ulong)_DAT_ffffffc001f48ce4 & 0x3f));
      }
      plVar10 = (long *)*plVar10;
      uVar13 = 0;
      uVar12 = uVar4;
    } while (plVar10 != (long *)*(long *)(param_1 + 0x10));
    if (uVar4 == 0) goto LAB_ffffffc00084c288;
    lVar7 = *(long *)(local_70 + 0x10);
    *(long *)(local_70 + 0x18) = (*(long *)(uVar4 + 0x10) - *(long *)(lVar7 + 0x10)) + 0xef8;
  }
  *(undefined4 *)(lVar7 + 0x28) = *(undefined4 *)(*(long *)(param_1 + 0x10) + 0x28);
  *(undefined8 *)(local_70 + 0x20) = *(undefined8 *)(param_1 + 0x20);
  *(undefined1 *)(local_70 + 0x38) = *(undefined1 *)(param_1 + 0x38);
  *(undefined8 *)(local_70 + 0x40) = *(undefined8 *)(param_1 + 0x40);
  *(undefined8 *)(local_70 + 0x48) = *(undefined8 *)(param_1 + 0x48);
  *(undefined8 *)(local_70 + 0x50) = *(undefined8 *)(param_1 + 0x50);
  *(undefined8 *)(local_70 + 0x58) = *(undefined8 *)(param_1 + 0x58);
  *(undefined4 *)(local_70 + 0x60) = *(undefined4 *)(param_1 + 0x60);
  *(undefined1 *)(local_70 + 0x1a8) = *(undefined1 *)(param_1 + 0x1a8);
  *(undefined8 *)(local_70 + 0x1c0) = *(undefined8 *)(param_1 + 0x1c0);
  *(undefined8 *)(local_70 + 0x1c8) = *(undefined8 *)(param_1 + 0x1c8);
  *(undefined8 *)(local_70 + 0x1d0) = *(undefined8 *)(param_1 + 0x1d0);
  *(undefined8 *)(local_70 + 0x78) = *(undefined8 *)(param_1 + 0x78);
  *(undefined8 *)(local_70 + 0x298) = *(undefined8 *)(param_1 + 0x298);
  *(undefined8 *)(local_70 + 0x2a0) = *(undefined8 *)(param_1 + 0x2a0);
  *(undefined8 *)(local_70 + 0x2a8) = *(undefined8 *)(param_1 + 0x2a8);
  if (*(long *)(param_1 + 0x328) != 0) {
    FUN_ffffffc00084c454(local_70,*(long *)(param_1 + 0x328),*(undefined4 *)(param_1 + 0x330));
  }
  lVar7 = local_70;
  if (*(char *)(param_1 + 0x88) != '\0') {
    FUN_ffffffc001130ac0(local_70 + 0x88,(char *)(param_1 + 0x88),0x110);
    FUN_ffffffc00084c518(lVar7,*(undefined1 *)(lVar7 + 0x88));
    if (*(int *)(local_70 + 0x8c) != 0) {
      iVar2 = *(int *)(param_1 + 0x8c) * 0x30;
      lVar5 = FUN_ffffffc000351550(iVar2,0x6080c0);
      lVar7 = local_70;
      if (lVar5 == 0) {
        FUN_ffffffc000225e6c(&DAT_ffffffc001549482);
        FUN_ffffffc00086ef1c("[CMDQ][ERR]unable to allocate buffer for secure metadata\n");
        uVar4 = 0xfffffff4;
        goto LAB_ffffffc00084c3e0;
      }
      FUN_ffffffc001130ac0(lVar5,*(undefined8 *)(param_1 + 0x90),iVar2);
      *(long *)(lVar7 + 0x90) = lVar5;
    }
  }
  iVar2 = *(int *)(param_1 + 0x198);
  if (iVar2 != 0) {
    *(int *)(local_70 + 0x198) = iVar2;
    uVar6 = FUN_ffffffc000351550(iVar2 << 2,0x6080c0);
    FUN_ffffffc001130ac0
              (uVar6,*(undefined8 *)(param_1 + 0x1a0),(ulong)*(uint *)(param_1 + 0x198) << 2);
    *(undefined8 *)(local_70 + 0x1a0) = uVar6;
  }
  uVar4 = 0;
  *param_2 = local_70;
LAB_ffffffc00084c3e0:
  if (local_68 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_ffffffc0001b5798();
  }
  return uVar4 & 0xffffffff;
}


/* ===== timesync_ws - REA evidence ev_66f8b60f24b3c51b57d6241d6395c0b494ff32b6275910de770fb07d6a89c21e ===== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffffc00084c0a4(long param_1,long *param_2)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  uint uVar9;
  long *plVar10;
  uint uVar11;
  ulong uVar12;
  uint uVar13;
  long local_70;
  long local_68;
  
  local_68 = 0;
  FUN_ffffffc00019f01c();
  if (param_1 == 0) {
    uVar4 = 0xffffffea;
    goto LAB_ffffffc00084c3e0;
  }
  *param_2 = 0;
  uVar4 = FUN_ffffffc00084bb48(*(undefined4 *)(param_1 + 0x28),&local_70);
  if ((int)uVar4 < 0) {
    uVar4 = uVar4 & 0xffffffff;
    goto LAB_ffffffc00084c3e0;
  }
  *(undefined8 *)(local_70 + 0x2b0) = *(undefined8 *)(param_1 + 0x2b0);
  uVar9 = *(uint *)(*(long *)(param_1 + 0x10) + 0x18);
  if (*(char *)(local_70 + 0x2d5) == '\0') {
    uVar13 = 0;
  }
  else {
    uVar13 = *(uint *)(*(long *)(local_70 + 0x10) + 0x18);
    if (*(char *)(param_1 + 0x39) != '\0') {
      uVar9 = uVar9 - 0x20;
    }
  }
  uVar4 = FUN_ffffffc00086f0ec();
  if ((uVar4 & 1) != 0) {
    FUN_ffffffc000225e6c(&DAT_ffffffc00165687a,param_1,local_70);
  }
  plVar10 = (long *)**(long **)(param_1 + 0x10);
  if (plVar10 == *(long **)(param_1 + 0x10)) {
LAB_ffffffc00084c288:
    lVar7 = *(long *)(local_70 + 0x10);
    *(undefined8 *)(local_70 + 0x18) = 0;
  }
  else {
    uVar12 = 0;
    do {
      uVar11 = uVar9;
      if (0xeff < uVar9) {
        uVar11 = 0xf00;
      }
      if (uVar13 == 0) {
        uVar4 = FUN_ffffffc0005fd204(*(undefined8 *)(local_70 + 0x10));
        if (0xfffffffffffff000 < uVar4) {
          FUN_ffffffc000225e6c(&DAT_ffffffc0016afd97,uVar4 & 0xffffffff);
          FUN_ffffffc00086ef1c("[CMDQ][ERR]alloc buf in duplicate fail:%d\n",uVar4 & 0xffffffff);
          goto LAB_ffffffc00084c3e0;
        }
        uVar8 = (ulong)uVar11;
        FUN_ffffffc001130ac0(*(undefined8 *)(uVar4 + 0x10),plVar10[2],uVar8);
      }
      else {
        uVar4 = **(ulong **)(local_70 + 0x10);
        bVar3 = *(char *)(param_1 + 0x2d5) != '\0';
        lVar7 = plVar10[2];
        if (bVar3) {
          lVar7 = plVar10[2] + (ulong)uVar13;
        }
        uVar1 = 0;
        if (bVar3) {
          uVar1 = uVar13;
        }
        uVar11 = uVar11 - uVar1;
        uVar8 = (ulong)uVar11;
        uVar9 = uVar9 - uVar1;
        FUN_ffffffc001130ac0(*(long *)(uVar4 + 0x10) + (ulong)uVar13,lVar7,uVar8);
      }
      uVar9 = uVar9 - uVar11;
      *(ulong *)(*(long *)(local_70 + 0x10) + 0x10) =
           *(long *)(*(long *)(local_70 + 0x10) + 0x10) - uVar8;
      *(ulong *)(*(long *)(local_70 + 0x10) + 0x18) =
           *(long *)(*(long *)(local_70 + 0x10) + 0x18) + uVar8;
      if (uVar12 != 0) {
        *(int *)(*(long *)(uVar12 + 0x10) + 0xef8) =
             (int)(*(ulong *)(uVar4 + 0x18) >> ((ulong)_DAT_ffffffc001f48ce4 & 0x3f));
      }
      plVar10 = (long *)*plVar10;
      uVar13 = 0;
      uVar12 = uVar4;
    } while (plVar10 != (long *)*(long *)(param_1 + 0x10));
    if (uVar4 == 0) goto LAB_ffffffc00084c288;
    lVar7 = *(long *)(local_70 + 0x10);
    *(long *)(local_70 + 0x18) = (*(long *)(uVar4 + 0x10) - *(long *)(lVar7 + 0x10)) + 0xef8;
  }
  *(undefined4 *)(lVar7 + 0x28) = *(undefined4 *)(*(long *)(param_1 + 0x10) + 0x28);
  *(undefined8 *)(local_70 + 0x20) = *(undefined8 *)(param_1 + 0x20);
  *(undefined1 *)(local_70 + 0x38) = *(undefined1 *)(param_1 + 0x38);
  *(undefined8 *)(local_70 + 0x40) = *(undefined8 *)(param_1 + 0x40);
  *(undefined8 *)(local_70 + 0x48) = *(undefined8 *)(param_1 + 0x48);
  *(undefined8 *)(local_70 + 0x50) = *(undefined8 *)(param_1 + 0x50);
  *(undefined8 *)(local_70 + 0x58) = *(undefined8 *)(param_1 + 0x58);
  *(undefined4 *)(local_70 + 0x60) = *(undefined4 *)(param_1 + 0x60);
  *(undefined1 *)(local_70 + 0x1a8) = *(undefined1 *)(param_1 + 0x1a8);
  *(undefined8 *)(local_70 + 0x1c0) = *(undefined8 *)(param_1 + 0x1c0);
  *(undefined8 *)(local_70 + 0x1c8) = *(undefined8 *)(param_1 + 0x1c8);
  *(undefined8 *)(local_70 + 0x1d0) = *(undefined8 *)(param_1 + 0x1d0);
  *(undefined8 *)(local_70 + 0x78) = *(undefined8 *)(param_1 + 0x78);
  *(undefined8 *)(local_70 + 0x298) = *(undefined8 *)(param_1 + 0x298);
  *(undefined8 *)(local_70 + 0x2a0) = *(undefined8 *)(param_1 + 0x2a0);
  *(undefined8 *)(local_70 + 0x2a8) = *(undefined8 *)(param_1 + 0x2a8);
  if (*(long *)(param_1 + 0x328) != 0) {
    FUN_ffffffc00084c454(local_70,*(long *)(param_1 + 0x328),*(undefined4 *)(param_1 + 0x330));
  }
  lVar7 = local_70;
  if (*(char *)(param_1 + 0x88) != '\0') {
    FUN_ffffffc001130ac0(local_70 + 0x88,(char *)(param_1 + 0x88),0x110);
    FUN_ffffffc00084c518(lVar7,*(undefined1 *)(lVar7 + 0x88));
    if (*(int *)(local_70 + 0x8c) != 0) {
      iVar2 = *(int *)(param_1 + 0x8c) * 0x30;
      lVar5 = FUN_ffffffc000351550(iVar2,0x6080c0);
      lVar7 = local_70;
      if (lVar5 == 0) {
        FUN_ffffffc000225e6c(&DAT_ffffffc001549482);
        FUN_ffffffc00086ef1c("[CMDQ][ERR]unable to allocate buffer for secure metadata\n");
        uVar4 = 0xfffffff4;
        goto LAB_ffffffc00084c3e0;
      }
      FUN_ffffffc001130ac0(lVar5,*(undefined8 *)(param_1 + 0x90),iVar2);
      *(long *)(lVar7 + 0x90) = lVar5;
    }
  }
  iVar2 = *(int *)(param_1 + 0x198);
  if (iVar2 != 0) {
    *(int *)(local_70 + 0x198) = iVar2;
    uVar6 = FUN_ffffffc000351550(iVar2 << 2,0x6080c0);
    FUN_ffffffc001130ac0
              (uVar6,*(undefined8 *)(param_1 + 0x1a0),(ulong)*(uint *)(param_1 + 0x198) << 2);
    *(undefined8 *)(local_70 + 0x1a0) = uVar6;
  }
  uVar4 = 0;
  *param_2 = local_70;
LAB_ffffffc00084c3e0:
  if (local_68 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_ffffffc0001b5798();
  }
  return uVar4 & 0xffffffff;
}
