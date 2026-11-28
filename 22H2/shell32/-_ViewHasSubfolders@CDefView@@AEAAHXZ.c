/*
 * XREFs of ?_ViewHasSubfolders@CDefView@@AEAAHXZ @ 0x180222574
 * Callers:
 *     ?_AddSubfolderTryHarderItem@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x180215790 (-_AddSubfolderTryHarderItem@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::_ViewHasSubfolders(CDefView *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  int (__fastcall ***v4)(_QWORD, GUID *, __int64 *); // rcx
  int v5; // eax
  int v7; // [rsp+30h] [rbp-28h] BYREF
  __int64 v8; // [rsp+38h] [rbp-20h] BYREF

  v2 = *((_DWORD *)this + 279);
  v3 = 0;
  if ( !v2 )
  {
    v2 = 0;
    if ( !*((_DWORD *)this + 316) )
    {
      v7 = 0;
      v8 = 0LL;
      v4 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 154);
      if ( !v4 )
        goto LABEL_7;
      if ( (**v4)(v4, &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac, &v8) >= 0 )
        (*(void (__fastcall **)(__int64, __int64, __int64, int *))(*(_QWORD *)v8 + 112LL))(
          v8,
          541065216LL,
          0x20000000LL,
          &v7);
      v5 = 1;
      if ( !v7 )
LABEL_7:
        v5 = 2;
      *((_DWORD *)this + 279) = v5;
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v8);
      v2 = *((_DWORD *)this + 279);
    }
  }
  LOBYTE(v3) = v2 == 1;
  return v3;
}
