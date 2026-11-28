/*
 * XREFs of ?_IsGroupedAndSortedByItemDateSpecialCase@CDefView@@AEAAHPEAH@Z @ 0x18021E4D8
 * Callers:
 *     ?GetFirstSortColumn@CDefView@@UEAAJPEAUSORTCOLUMN@@@Z @ 0x180209600 (-GetFirstSortColumn@CDefView@@UEAAJPEAUSORTCOLUMN@@@Z.c)
 *     ?_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z @ 0x180218BC8 (-_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z.c)
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x18021EF18 (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180056B88 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?CanGroupView@CDefView@@UEAAHXZ @ 0x1802067D0 (-CanGroupView@CDefView@@UEAAHXZ.c)
 */

// Hidden C++ exception states: #wind=1
_BOOL8 __fastcall CDefView::_IsGroupedAndSortedByItemDateSpecialCase(CDefView *this, int *a2)
{
  BOOL v4; // ebx
  int v6; // [rsp+20h] [rbp-58h] BYREF
  __int64 v7; // [rsp+28h] [rbp-50h] BYREF
  _BYTE v8[24]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v9[24]; // [rsp+48h] [rbp-30h] BYREF

  v6 = 0;
  v4 = 0;
  if ( !(unsigned int)CDefView::CanGroupView((CDefView *)((char *)this + 400))
    && (*(int (__fastcall **)(_QWORD, _BYTE *, int *))(**((_QWORD **)this + 163) + 24LL))(
         *((_QWORD *)this + 163),
         v8,
         &v6) >= 0
    && (unsigned int)operator==((__int64)v8, (__int64)&PKEY_ItemDate) )
  {
    v7 = 0LL;
    if ( (*(int (__fastcall **)(_QWORD, GUID *, __int64 *))(**((_QWORD **)this + 163) + 80LL))(
           *((_QWORD *)this + 163),
           &GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54,
           &v7) >= 0 )
      v4 = (*(int (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)v7 + 32LL))(v7, 0LL, v9) >= 0
        && (unsigned int)operator==((__int64)v9, (__int64)&PKEY_ItemDate);
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v7);
  }
  if ( a2 )
    *a2 = v6;
  return v4;
}
