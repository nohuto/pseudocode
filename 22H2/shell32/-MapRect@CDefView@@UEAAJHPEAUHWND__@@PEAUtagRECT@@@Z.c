/*
 * XREFs of ?MapRect@CDefView@@UEAAJHPEAUHWND__@@PEAUtagRECT@@@Z @ 0x18020D5F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::MapRect(CDefView *this, unsigned int a2, HWND a3, struct tagRECT *a4)
{
  __int64 v8; // rcx
  __int64 (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // r9
  int v10; // ebx
  __int64 v12; // [rsp+30h] [rbp-38h] BYREF

  *a4 = 0LL;
  v8 = 0LL;
  v12 = 0LL;
  v9 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 119);
  if ( v9 )
  {
    v10 = (**v9)(*((_QWORD *)this + 119), &GUID_dee61571_6f83_4a7b_b8c0_ca2ca6f76bf8, &v12);
    v8 = v12;
  }
  else
  {
    v10 = -2147467259;
  }
  if ( v10 >= 0 )
    v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, HWND, struct tagRECT *))(*(_QWORD *)v8 + 40LL))(v8, a2, a3, a4);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v12);
  return (unsigned int)v10;
}
