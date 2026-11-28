/*
 * XREFs of ?GetItemRect@CDefView@@UEAAJHPEAUtagRECT@@@Z @ 0x180209C20
 * Callers:
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x18021EF18 (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::GetItemRect(CDefView *this, unsigned int a2, struct tagRECT *a3)
{
  __int64 v6; // rcx
  __int64 (__fastcall ***v7)(_QWORD, GUID *, __int64 *); // r9
  int v8; // ebx
  __int64 v10; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  v6 = 0LL;
  v10 = 0LL;
  v7 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 119);
  if ( v7 )
  {
    v8 = (**v7)(*((_QWORD *)this + 119), &GUID_dee61571_6f83_4a7b_b8c0_ca2ca6f76bf8, &v10);
    v6 = v10;
  }
  else
  {
    v8 = -2147467259;
  }
  if ( v8 >= 0 )
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct tagRECT *))(*(_QWORD *)v6 + 32LL))(v6, a2, a3);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v10);
  return (unsigned int)v8;
}
