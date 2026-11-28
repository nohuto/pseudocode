/*
 * XREFs of ?AddObject@CDefView@@UEAAJPEFAU_ITEMID_CHILD@@PEAI@Z @ 0x180205C90
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::AddObject(CDefView *this, struct _ITEMID_CHILD *a2, unsigned int *a3)
{
  __int64 v6; // rcx
  __int64 (__fastcall ***v7)(_QWORD, GUID *, __int64 *); // r9
  int v8; // ebx
  __int64 v10; // [rsp+30h] [rbp-28h] BYREF

  *a3 = -1;
  v6 = 0LL;
  v10 = 0LL;
  v7 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 151);
  if ( v7 )
  {
    v8 = (**v7)(*((_QWORD *)this + 151), &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac, &v10);
    v6 = v10;
  }
  else
  {
    v8 = -2147467259;
  }
  if ( v8 >= 0 )
    (*(void (__fastcall **)(__int64, struct _ITEMID_CHILD *, __int64, unsigned int *))(*(_QWORD *)v6 + 56LL))(
      v6,
      a2,
      1LL,
      a3);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v10);
  return (unsigned int)v8;
}
