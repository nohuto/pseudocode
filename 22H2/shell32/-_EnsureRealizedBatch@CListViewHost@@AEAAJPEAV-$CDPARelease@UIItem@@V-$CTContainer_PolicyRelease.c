/*
 * XREFs of ?_EnsureRealizedBatch@CListViewHost@@AEAAJPEAV?$CDPARelease@UIItem@@V?$CTContainer_PolicyRelease@UIItem@@@@@@@Z @ 0x180451174
 * Callers:
 *     ?GetItems@CListViewHost@@UEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@AEBU_GUID@@PEAPEAX@Z @ 0x1800CB7A0 (-GetItems@CListViewHost@@UEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@AEBU_GUID@@PEAPEAX@.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??0CAutoWaitCursor@@QEAA@PEAUIUnknown@@@Z @ 0x1800530DC (--0CAutoWaitCursor@@QEAA@PEAUIUnknown@@@Z.c)
 *     ??1CAutoWaitCursor@@QEAA@XZ @ 0x180056BBC (--1CAutoWaitCursor@@QEAA@XZ.c)
 *     DPA_GetPtr @ 0x1800B5870 (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CListViewHost::_EnsureRealizedBatch(__int64 a1, HDPA *a2)
{
  int v4; // esi
  int v5; // ebx
  int v6; // edi
  int v7; // ebp
  PVOID Ptr; // r15
  HWND v9; // rcx
  HCURSOR v11[2]; // [rsp+20h] [rbp-58h] BYREF
  HWND phwnd; // [rsp+30h] [rbp-48h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-40h] BYREF

  v4 = 0;
  if ( *a2 )
    v5 = *(_DWORD *)*a2;
  else
    v5 = 0;
  if ( v5 )
  {
    CAutoWaitCursor::CAutoWaitCursor((CAutoWaitCursor *)v11, *(struct IUnknown **)(a1 + 8));
    phwnd = 0LL;
    ppvOut = 0LL;
    IUnknown_QueryService(
      *(IUnknown **)(a1 + 8),
      (const GUID *const)&SID_STopLevelBrowser,
      &GUID_000214e2_0000_0000_c000_000000000046,
      &ppvOut);
    IUnknown_GetWindow((IUnknown *)ppvOut, &phwnd);
    v6 = 0;
    v7 = 0;
    do
    {
      if ( v7 >= v5 )
        break;
      Ptr = g_pfn_DPA_GetPtr(*a2, v7);
      if ( (*(unsigned int (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 56LL))(Ptr) )
      {
        v4 = (*(__int64 (__fastcall **)(PVOID, _QWORD, _QWORD))(*(_QWORD *)Ptr + 64LL))(Ptr, 0LL, 0LL);
        if ( v4 >= 0 && ++v6 == 200 )
        {
          v6 = 0;
          v9 = phwnd;
          if ( !phwnd )
            v9 = *(HWND *)(a1 + 872);
          UpdateWindow(v9);
        }
      }
      ++v7;
    }
    while ( v4 >= 0 );
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppvOut);
    CAutoWaitCursor::~CAutoWaitCursor(v11);
  }
  return (unsigned int)v4;
}
