/*
 * XREFs of sub_1800E4924 @ 0x1800E4924
 * Callers:
 *     sub_1800E4698 @ 0x1800E4698 (sub_1800E4698.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800E4924(__int64 a1, _WORD *a2, __int64 a3, _DWORD *a4)
{
  __int64 v5; // rcx
  int v8; // ebx
  LPVOID pv; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v11[8]; // [rsp+38h] [rbp-30h] BYREF

  v5 = *(_QWORD *)(a1 + 16);
  if ( v5 )
  {
    return (unsigned int)(*(__int64 (__fastcall **)(__int64, _WORD *, __int64))(*(_QWORD *)v5 + 56LL))(v5, a2, 2084LL);
  }
  else
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, LPVOID *, _BYTE *))(**(_QWORD **)(a1 + 8) + 24LL))(
           *(_QWORD *)(a1 + 8),
           1LL,
           &pv,
           v11);
    if ( !v8 )
    {
      v8 = sub_180092E30(a2, 2084LL, (__int64)pv);
      if ( v8 < 0 )
        *a2 = 0;
      if ( a4 )
        *a4 = 0;
      CoTaskMemFree(pv);
    }
  }
  return (unsigned int)v8;
}
