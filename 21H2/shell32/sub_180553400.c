/*
 * XREFs of sub_180553400 @ 0x180553400
 * Callers:
 *     sub_180553204 @ 0x180553204 (sub_180553204.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180553400(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  HRESULT v7; // ebx
  LPBC ppbc; // [rsp+30h] [rbp-28h] BYREF

  *(_QWORD *)(a1 + 72) = a2;
  v7 = CreateBindCtx(0, &ppbc);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, LPBC, const IID *, __int64))(*(_QWORD *)a3 + 40LL))(
           a3,
           a4,
           ppbc,
           &stru_180620D80,
           a1 + 80);
    ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
  }
  return (unsigned int)v7;
}
