/*
 * XREFs of NtfsSetupSubrequest @ 0x1C0003BB0
 * Callers:
 *     NtfsPrepareSimpleBuffers @ 0x1C0003F30 (NtfsPrepareSimpleBuffers.c)
 *     NtfsPlanComplexIoRuns @ 0x1C002561C (NtfsPlanComplexIoRuns.c)
 *     NtfsFixDataError @ 0x1C002A030 (NtfsFixDataError.c)
 * Callees:
 *     Feature_3161613624__private_IsEnabledDeviceUsage @ 0x1C0034F84 (Feature_3161613624__private_IsEnabledDeviceUsage.c)
 *     _guard_dispatch_icall_nop @ 0x1C00369A0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ixqzr2_EtwWriteTransfer @ 0x1C004609C (McTemplateK0ixqzr2_EtwWriteTransfer.c)
 *     NtfsAdvanceMdl @ 0x1C0046284 (NtfsAdvanceMdl.c)
 */

__int64 NtfsSetupSubrequest(__int64 a1, __int64 a2, __int64 a3, ...)
{
  __int64 v4; // r13
  char v5; // r15
  __int16 v7; // r12
  __int64 v9; // rsi
  __int64 Irp; // rbx
  __int64 v11; // rcx
  __int64 v12; // rax
  void *v13; // r13
  struct _MDL *Mdl; // rax
  int v15; // r15d
  int v16; // ecx
  __int64 v17; // rsi
  __int64 v18; // r8
  int v19; // ecx
  int v20; // r8d
  __int64 v22; // rcx
  __int64 v23; // rax
  void *v24; // rdx
  char v25; // dl
  char v26; // r8
  __int64 v27; // [rsp+80h] [rbp+8h]
  __int64 v28; // [rsp+98h] [rbp+20h] BYREF
  va_list va; // [rsp+98h] [rbp+20h]
  __int64 v30; // [rsp+A0h] [rbp+28h]
  __int64 v31; // [rsp+A8h] [rbp+30h]
  __int64 Length; // [rsp+B0h] [rbp+38h]
  __int64 v33; // [rsp+B8h] [rbp+40h]
  __int64 v34; // [rsp+C0h] [rbp+48h]
  va_list va1; // [rsp+C8h] [rbp+50h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v28 = va_arg(va1, _QWORD);
  v30 = va_arg(va1, _QWORD);
  v31 = va_arg(va1, _QWORD);
  Length = va_arg(va1, _QWORD);
  v33 = va_arg(va1, _QWORD);
  v34 = va_arg(va1, _QWORD);
  v4 = *(_QWORD *)(a2 + 184);
  v5 = *(_BYTE *)(a1 + 12) & 1;
  v7 = v33;
  v9 = (unsigned int)v31;
  v27 = v4;
  if ( *(_DWORD *)(a2 + 24)
    || (**(_DWORD **)(a1 + 200) & 0x4000) == 0
    && ((unsigned int)Feature_3161613624__private_IsEnabledDeviceUsage() && (**(_DWORD **)(a1 + 200) & 0x2000) != 0
     || (_DWORD)v9
     || (v7 & 0x100) == 0) )
  {
    Irp = IoMakeAssociatedIrpEx(
            a2,
            *(_QWORD *)(*(_QWORD *)(a2 + 184) + 40LL),
            (unsigned __int8)(*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 224LL) + 76LL) + 1));
    if ( Irp )
    {
      v11 = *(_QWORD *)(a2 + 8);
      if ( v11 )
        v12 = *(_QWORD *)(v11 + 32) + *(unsigned int *)(v11 + 44);
      else
        v12 = *(_QWORD *)(a2 + 112);
      v13 = (void *)(v9 + v12);
      Mdl = IoAllocateMdl((PVOID)(v9 + v12), Length, 0, 0, (PIRP)Irp);
      if ( Mdl )
      {
        v15 = Length;
        IoBuildPartialMdl(*(PMDL *)(a2 + 8), Mdl, v13, Length);
        --*(_BYTE *)(Irp + 67);
        *(_QWORD *)(Irp + 184) -= 72LL;
        v22 = *(_QWORD *)(Irp + 184);
        v4 = v27;
        *(_BYTE *)v22 = *(_BYTE *)(a1 + 28);
        *(_DWORD *)(v22 + 8) = v15;
        *(_QWORD *)(v22 + 24) = v28;
        *(_DWORD *)(v22 + 20) = *(_DWORD *)(v27 + 20);
        v23 = *(_QWORD *)(Irp + 184);
        *(_QWORD *)(v23 - 16) = NtfsAssociatedIrpCompletionRoutine;
        *(_QWORD *)(v23 - 8) = 0LL;
        *(_BYTE *)(v23 - 69) = -32;
        goto LABEL_18;
      }
      IoFreeIrp((PIRP)Irp);
      v4 = v27;
    }
    if ( !v5 )
      return 0LL;
    **(_DWORD **)(a1 + 200) |= 0x4000u;
    if ( (v7 & 0x200) != 0 )
      return 0LL;
  }
  Irp = a2;
  if ( (_DWORD)v9 )
    NtfsAdvanceMdl(a1, *(_QWORD *)(a2 + 8), (unsigned int)v9);
  v15 = Length;
LABEL_18:
  v16 = *(_DWORD *)(a3 + 184);
  v17 = *(_QWORD *)(Irp + 184);
  if ( v16 >= 0 )
    goto LABEL_39;
  if ( *(_DWORD *)(a3 + 240) != 128 )
    goto LABEL_39;
  v18 = *(_QWORD *)(a3 + 488);
  if ( !v18 || (v34 & 6) != 0 )
    goto LABEL_39;
  if ( (v16 & 0x6000000) != 0
    && ((v16 & 0x2000000) == 0 || *(_QWORD *)(a3 + 600) <= v28)
    && ((v16 & 0x4000000) == 0 || *(_QWORD *)(a3 + 600) > v28) )
  {
    goto LABEL_39;
  }
  if ( !qword_1C00973F0 )
    goto LABEL_39;
  if ( (int)qword_1C00973F0(
              (__int64 *)va,
              *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a3 + 168) + 96LL) + 364LL),
              v18,
              Irp) < 0 )
  {
    if ( Irp != a2 )
      IoFreeIrp((PIRP)Irp);
    return 0LL;
  }
  if ( *(_BYTE *)(a1 + 28) == 4 )
  {
    if ( (Microsoft_Windows_NtfsEnableBits & 0x400000) != 0 )
    {
      v24 = &EFS_OFFLOADING_WRITE_FILE;
LABEL_38:
      McTemplateK0ixqzr2_EtwWriteTransfer(
        v19,
        (_DWORD)v24,
        v20,
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 168) + 96LL) + 440LL),
        *(_QWORD *)(*(_QWORD *)(a3 + 168) + 8LL));
    }
  }
  else if ( (Microsoft_Windows_NtfsEnableBits & 0x400000) != 0 )
  {
    v24 = &EFS_OFFLOADING_READ_FILE;
    goto LABEL_38;
  }
LABEL_39:
  v25 = *(_BYTE *)(a1 + 28);
  v26 = v7 | 4;
  if ( (*(_DWORD *)(a1 + 12) & 0x1000008) == 0 )
    v26 = v7;
  *(_BYTE *)(v17 - 72) = v25;
  *(_QWORD *)(v17 - 48) = v30;
  *(_BYTE *)(v17 - 70) = v26;
  *(_DWORD *)(v17 - 64) = v15;
  *(_DWORD *)(v17 - 52) = *(_DWORD *)(v4 + 20);
  if ( v25 == 3 && (*(_DWORD *)(a1 + 16) & 0x40) != 0 )
  {
    *(_BYTE *)(v17 - 70) = v26 | 1;
    *(_DWORD *)(v17 - 56) = *(unsigned __int8 *)(a1 + 452) | 0x52434E00;
  }
  return Irp;
}
