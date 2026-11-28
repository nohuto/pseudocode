/*
 * XREFs of sub_180055340 @ 0x180055340
 * Callers:
 *     sub_180055270 @ 0x180055270 (sub_180055270.c)
 *     sub_18055D510 @ 0x18055D510 (sub_18055D510.c)
 * Callees:
 *     sub_18004D8D0 @ 0x18004D8D0 (sub_18004D8D0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18055E2D8 @ 0x18055E2D8 (sub_18055E2D8.c)
 *     sub_18055F308 @ 0x18055F308 (sub_18055F308.c)
 *     sub_18055F6B8 @ 0x18055F6B8 (sub_18055F6B8.c)
 */

__int64 __fastcall sub_180055340(__int64 a1, __int64 a2)
{
  int v2; // eax
  int v6; // eax
  BOOL v7; // ecx
  __int64 v8; // r9
  __int64 v9; // r9
  __int64 v10; // rcx
  void *v11; // [rsp+40h] [rbp-38h] BYREF
  __int16 v12; // [rsp+48h] [rbp-30h] BYREF
  int v13; // [rsp+50h] [rbp-28h]

  v2 = *(_DWORD *)(a2 + 8);
  if ( v2 == Msg )
  {
    sub_18004D8D0(a1 + 48, (const GUID *)&qword_1806774E0, &stru_18061C8B8, &v11);
    if ( !v11 )
      return 1LL;
    v6 = *(_DWORD *)(a2 + 16);
    v7 = *(_WORD *)(a2 + 24) != 0;
    v12 = 3;
    v13 = v6;
    v8 = v7 | 2u;
    if ( !*(_WORD *)(a2 + 26) )
      v8 = v7;
    (*(void (__fastcall **)(void *, const IID *, __int64, __int64, __int16 *, _QWORD))(*(_QWORD *)v11 + 32LL))(
      v11,
      &stru_18061A678,
      6LL,
      v8,
      &v12,
      0LL);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
  }
  else if ( v2 == dword_1807027D0 )
  {
    IUnknown_QueryServiceExec((a1 + 40) & -(__int64)(a1 != 0), &qword_1806774E0, &stru_18061A678, 22LL, 0, 0LL, 0LL);
  }
  else
  {
    if ( v2 == dword_1807027DC )
    {
      v9 = *(unsigned int *)(a1 + 92);
      v10 = *(_QWORD *)(a1 + 8);
      v13 = *(_DWORD *)(a2 + 16);
      v12 = 3;
      IUnknown_Exec(v10, &qword_180625A10, 3LL, v9, &v12, 0LL);
      *(_DWORD *)(a1 + 336) &= ~0x4000000u;
      sub_18055F308(a1, 2LL);
      return 1LL;
    }
    if ( v2 != dword_1807027CC )
      return 1LL;
    sub_18055F6B8(a1, 2LL);
    sub_18055E2D8(a1, 1LL);
  }
  return 0LL;
}
