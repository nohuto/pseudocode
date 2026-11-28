/*
 * XREFs of ?SetTheme@CDefView@@UEAAJPEBG0@Z @ 0x180212C30
 * Callers:
 *     ?OnDPIChanged@CDefView@@AEAAXXZ @ 0x18020F1D4 (-OnDPIChanged@CDefView@@AEAAXXZ.c)
 *     ?_OnThemeChange@CDefView@@AEAAXXZ @ 0x1802206A4 (-_OnThemeChange@CDefView@@AEAAXXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::SetTheme(CDefView *this, const unsigned __int16 *a2, const unsigned __int16 *a3)
{
  __int64 (__fastcall ***v5)(_QWORD, GUID *, __int64 *); // r9
  __int64 v6; // rcx
  int v7; // ebx
  __int64 v9; // [rsp+20h] [rbp-28h] BYREF

  v5 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 123);
  v6 = 0LL;
  v9 = 0LL;
  if ( v5 )
  {
    v7 = (**v5)(v5, &GUID_e693cf68_d967_4112_8763_99172aee5e5a, &v9);
    v6 = v9;
  }
  else
  {
    v7 = -2147467259;
  }
  if ( v7 >= 0 )
    v7 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, const unsigned __int16 *))(*(_QWORD *)v6 + 80LL))(
           v6,
           a2,
           a3);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v9);
  return (unsigned int)v7;
}
