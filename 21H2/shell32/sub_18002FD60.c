/*
 * XREFs of sub_18002FD60 @ 0x18002FD60
 * Callers:
 *     sub_18002FE4C @ 0x18002FE4C (sub_18002FE4C.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180064F90 @ 0x180064F90 (sub_180064F90.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18002FD60(IUnknown *punk, _QWORD *a2)
{
  HRESULT v4; // ebx
  __int64 v5; // rbx
  __int64 (__fastcall *v6)(__int64, HWND, const IID *, _QWORD *); // rdi
  HWND phwnd; // [rsp+30h] [rbp-38h] BYREF
  __int64 v9; // [rsp+38h] [rbp-30h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-28h] BYREF

  *a2 = 0LL;
  ppvOut = 0LL;
  v4 = IUnknown_QueryService(punk, &CLSID_IFolderView, &stru_1806222B0, &ppvOut);
  if ( v4 >= 0 )
  {
    v9 = 0LL;
    v4 = (*(__int64 (__fastcall **)(void *, const IID *, __int64 *))(*(_QWORD *)ppvOut + 40LL))(
           ppvOut,
           &stru_18061F0F8,
           &v9);
    if ( v4 >= 0 )
    {
      v5 = v9;
      v6 = *(__int64 (__fastcall **)(__int64, HWND, const IID *, _QWORD *))(*(_QWORD *)v9 + 64LL);
      sub_180064F90(punk, &phwnd);
      v4 = v6(v5, phwnd, &stru_180620DF0, a2);
    }
    sub_1800056F0(&v9);
  }
  sub_1800056F0((__int64 *)&ppvOut);
  return (unsigned int)v4;
}
