/*
 * XREFs of MapSecurityIdToSecurityDescriptorHeaderUnsafe @ 0x1C0112A18
 * Callers:
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C00EB640 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsVerifyAndFixSecurityId @ 0x1C0253CBC (NtfsVerifyAndFixSecurityId.c)
 *     NtfsVerifySecurityIdExists @ 0x1C0254A6C (NtfsVerifySecurityIdExists.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     NtOfsFindRecord @ 0x1C01125A4 (NtOfsFindRecord.c)
 *     NtfsMapStream @ 0x1C011538C (NtfsMapStream.c)
 */

bool __fastcall MapSecurityIdToSecurityDescriptorHeaderUnsafe(
        _DWORD *a1,
        __int64 a2,
        int a3,
        const void **a4,
        __int64 a5)
{
  __int64 v7; // rdx
  __int64 v10; // r9
  __int64 v11; // rdx
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rax
  int v14; // [rsp+30h] [rbp-61h] BYREF
  int v15[2]; // [rsp+38h] [rbp-59h] BYREF
  int *v16; // [rsp+40h] [rbp-51h]
  __int64 v17; // [rsp+48h] [rbp-49h]
  __int64 v18; // [rsp+50h] [rbp-41h]
  __int64 v19; // [rsp+58h] [rbp-39h] BYREF
  __int128 v20; // [rsp+60h] [rbp-31h]
  PVOID Bcb; // [rsp+70h] [rbp-21h]
  __int128 v22; // [rsp+78h] [rbp-19h] BYREF
  __int128 v23; // [rsp+88h] [rbp-9h]
  __int128 Source1; // [rsp+98h] [rbp+7h] BYREF
  unsigned int v25; // [rsp+A8h] [rbp+17h]

  v19 = 0LL;
  v15[1] = 0;
  v18 = 0LL;
  v7 = *(_QWORD *)(a2 + 112);
  Bcb = 0LL;
  v17 = 0LL;
  v16 = &v14;
  v14 = a3;
  v20 = 0LL;
  v15[0] = 4;
  v22 = 0LL;
  v23 = 0LL;
  if ( (unsigned int)NtOfsFindRecord(a1, v7, (__int64)v15, (__int64)&v22, (__int64)&v19, 0LL) == -1073741198 )
    return 0;
  if ( (_DWORD)v23 != 20 )
  {
    if ( Bcb )
      CcUnpinData(Bcb);
    return 0;
  }
  Source1 = **((_OWORD **)&v23 + 1);
  v10 = *(unsigned int *)(*((_QWORD *)&v23 + 1) + 16LL);
  v25 = *(_DWORD *)(*((_QWORD *)&v23 + 1) + 16LL);
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    v10 = v25;
  }
  v11 = *(_QWORD *)(a2 + 104);
  v12 = *(_QWORD *)(v11 + 32);
  if ( *((_QWORD *)&Source1 + 1) > v12 )
    return 0;
  v13 = *((_QWORD *)&Source1 + 1) + (unsigned int)v10;
  if ( v13 > v12 )
    return 0;
  if ( (unsigned int)v10 < 0x14 )
    return 0;
  if ( ((*((_QWORD *)&Source1 + 1) ^ (v13 - 1)) & 0xFFFFFFFFFFFC0000uLL) != 0 )
    return 0;
  NtfsMapStream(a1, v11, *((_QWORD *)&Source1 + 1), v10, a5, a4);
  return RtlCompareMemory(&Source1, *a4, 0x14uLL) == 20
      && SeValidSecurityDescriptor(*((_DWORD *)*a4 + 4) - 20, (char *)*a4 + 20);
}
