/*
 * XREFs of ?_CreateCollectionFactory@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItemCollectionFactory@@@Z @ 0x18003F3D0
 * Callers:
 *     ?_CreateCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItemCollection@@PEAI@Z @ 0x18003F0B8 (-_CreateCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItemCollect.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?_CachedIsCustomizable@CDefView@@AEAAHXZ @ 0x18003F348 (-_CachedIsCustomizable@CDefView@@AEAAHXZ.c)
 *     ?_GetEnumFlags@CDefView@@AEAAKXZ @ 0x1800407A8 (-_GetEnumFlags@CDefView@@AEAAKXZ.c)
 *     SHGetSetSettings @ 0x180043220 (SHGetSetSettings.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::_CreateCollectionFactory(__int64 a1, char a2, unsigned int a3, int a4, _QWORD *a5)
{
  int Instance; // ebx
  int v10; // edi
  int v11; // ebx
  unsigned int EnumFlags; // eax
  __int64 v14; // [rsp+50h] [rbp-68h] BYREF
  struct $D321FDA48A4D82B6F6ABB6499405B63E v15; // [rsp+58h] [rbp-60h] BYREF

  *a5 = 0LL;
  if ( *(_DWORD *)(a1 + 1360) )
  {
    return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, _QWORD, void *, GUID *, _QWORD *))(**(_QWORD **)(a1 + 728)
                                                                                             + 24LL))(
                           *(_QWORD *)(a1 + 728),
                           0LL,
                           &unk_1806271F8,
                           &GUID_56028b02_396d_4bf4_ad8d_03494890aee0,
                           a5);
  }
  else
  {
    v14 = 0LL;
    Instance = (*(__int64 (__fastcall **)(_QWORD, GUID *, __int64 *))(**(_QWORD **)(a1 + 1304) + 264LL))(
                 *(_QWORD *)(a1 + 1304),
                 &GUID_005f2074_5bc8_4068_b757_31120b260126,
                 &v14);
    if ( Instance >= 0 )
    {
      SHGetSetSettings(&v15, 1u, 0);
      *(_DWORD *)(a1 + 800) &= ~0x10u;
      *(_DWORD *)(a1 + 800) |= 16 * (*(_BYTE *)&v15 & 1);
      v10 = a2 & 1 | 2;
      if ( (a2 & 8) == 0 )
        v10 = a2 & 1;
      if ( (unsigned int)CDefView::_CachedIsCustomizable((CDefView *)a1) )
        v10 |= 4u;
      v11 = *(_DWORD *)(a1 + 1124);
      EnumFlags = CDefView::_GetEnumFlags((CDefView *)a1);
      Instance = CCollectionFactory_CreateInstance(
                   *(_QWORD *)(a1 + 536),
                   v14,
                   *(_QWORD *)(a1 + 960),
                   a3,
                   a4,
                   v10,
                   EnumFlags,
                   v11,
                   &GUID_56028b02_396d_4bf4_ad8d_03494890aee0,
                   a5);
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v14);
  }
  return (unsigned int)Instance;
}
