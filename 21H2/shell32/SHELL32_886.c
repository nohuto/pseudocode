/*
 * XREFs of SHELL32_886 @ 0x18023FAE0
 * Callers:
 *     <none>
 * Callees:
 *     SHRestricted @ 0x180097710 (SHRestricted.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180235614 @ 0x180235614 (sub_180235614.c)
 *     sub_180239EAC @ 0x180239EAC (sub_180239EAC.c)
 *     sub_180239F94 @ 0x180239F94 (sub_180239F94.c)
 *     SHELL32_91 @ 0x18023F1E0 (SHELL32_91.c)
 */

__int64 __fastcall SHELL32_886(HWND a1, __int64 a2, const ITEMIDLIST *a3)
{
  HRESULT v6; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-28h] BYREF

  v6 = -2147024891;
  if ( !SHRestricted(REST_NOFIND) )
  {
    if ( (unsigned int)sub_180239EAC(a3) )
    {
      return !SHELL32_91() ? 0x80004005 : 0;
    }
    else if ( sub_180235614() )
    {
      v6 = CoCreateInstance(&stru_1806784F8, 0LL, 1u, &stru_1806515F8, &ppv);
      if ( v6 >= 0 )
      {
        v6 = (*(__int64 (__fastcall **)(LPVOID, const ITEMIDLIST *, _QWORD))(*(_QWORD *)ppv + 24LL))(ppv, a3, 0LL);
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
    else
    {
      return (unsigned int)sub_180239F94(a1, a2, a3);
    }
  }
  return (unsigned int)v6;
}
