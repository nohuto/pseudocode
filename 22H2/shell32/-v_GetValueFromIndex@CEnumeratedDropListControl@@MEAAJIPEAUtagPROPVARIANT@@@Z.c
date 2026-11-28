/*
 * XREFs of ?v_GetValueFromIndex@CEnumeratedDropListControl@@MEAAJIPEAUtagPROPVARIANT@@@Z @ 0x180314110
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?_EnsurePropEnumTypeList@CEnumeratedDropListControl@@AEAAJXZ @ 0x180311904 (-_EnsurePropEnumTypeList@CEnumeratedDropListControl@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CEnumeratedDropListControl::v_GetValueFromIndex(
        CEnumeratedDropListControl *this,
        unsigned int a2,
        struct tagPROPVARIANT *a3)
{
  int v6; // ebx
  __int64 v8; // [rsp+30h] [rbp-28h] BYREF

  v6 = CEnumeratedDropListControl::_EnsurePropEnumTypeList(this);
  if ( v6 >= 0 )
  {
    v8 = 0LL;
    v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, GUID *, __int64 *))(**((_QWORD **)this + 46) + 32LL))(
           *((_QWORD *)this + 46),
           a2,
           &GUID_11e1fbf9_2d56_4a6b_8db3_7cd193a471f2,
           &v8);
    if ( v6 >= 0 )
      v6 = (*(__int64 (__fastcall **)(__int64, struct tagPROPVARIANT *))(*(_QWORD *)v8 + 32LL))(v8, a3);
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v8);
  }
  return (unsigned int)v6;
}
