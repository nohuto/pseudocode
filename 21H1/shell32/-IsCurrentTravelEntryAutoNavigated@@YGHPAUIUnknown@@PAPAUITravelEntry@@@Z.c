/*
 * XREFs of ?IsCurrentTravelEntryAutoNavigated@@YGHPAUIUnknown@@PAPAUITravelEntry@@@Z @ 0x69CB4004
 * Callers:
 *     ?_SetTextFilter@CDefView@@AAEJPBG0W4SET_TEXT_FILTER_FLAGS@@@Z @ 0x698EEFEA (-_SetTextFilter@CDefView@@AAEJPBG0W4SET_TEXT_FILTER_FLAGS@@@Z.c)
 *     ?_BrowseObjectInternal@CExplorerBrowser@@AAEJPBU_ITEMIDLIST_RELATIVE@@I@Z @ 0x69957880 (-_BrowseObjectInternal@CExplorerBrowser@@AAEJPBU_ITEMIDLIST_RELATIVE@@I@Z.c)
 *     ?_NavigateTextFilterWorker@CDefView@@AAEJPAU_ITEMIDLIST_ABSOLUTE@@K@Z @ 0x69A4F120 (-_NavigateTextFilterWorker@CDefView@@AAEJPAU_ITEMIDLIST_ABSOLUTE@@K@Z.c)
 *     ?AddAutoNavigatedTravelEntry@@YGXPAUIUnknown@@@Z @ 0x69CB3D2E (-AddAutoNavigatedTravelEntry@@YGXPAUIUnknown@@@Z.c)
 *     ?GetBrowserFlags@CTryHarderItem@@IAEKPAUIUnknown@@@Z @ 0x69CB4747 (-GetBrowserFlags@CTryHarderItem@@IAEKPAUIUnknown@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??1?$com_ptr_t@UIShellItem2@@Uerr_returncode_policy@wil@@@wil@@QAE@XZ @ 0x698B23A0 (--1-$com_ptr_t@UIShellItem2@@Uerr_returncode_policy@wil@@@wil@@QAE@XZ.c)
 */

BOOL __fastcall IsCurrentTravelEntryAutoNavigated(IUnknown *a1, IUnknown **a2)
{
  BOOL v3; // ebx
  void *v5; // [esp+Ch] [ebp-14h] BYREF
  IPropertyBag *propBag; // [esp+10h] [ebp-10h] BYREF
  BOOL value; // [esp+14h] [ebp-Ch] BYREF
  void *v8; // [esp+18h] [ebp-8h] BYREF
  void *ppvOut; // [esp+1Ch] [ebp-4h] BYREF

  if ( a2 )
    *a2 = 0;
  ppvOut = 0;
  v3 = 0;
  if ( IUnknown_QueryService(
         a1,
         (const GUID *const)&SID_STopLevelBrowser,
         &_GUID_dfbc7e30_f9e5_455f_88f8_fa98c1e494ca,
         &ppvOut) >= 0 )
  {
    v8 = 0;
    if ( (*(int (__thiscall **)(_DWORD, void *, void **))(*(_DWORD *)ppvOut + 16))(
           *(_DWORD *)(*(_DWORD *)ppvOut + 16),
           ppvOut,
           &v8) >= 0 )
    {
      v5 = 0;
      if ( (*(int (__thiscall **)(_DWORD, void *, void *, _DWORD, void **))(*(_DWORD *)v8 + 28))(
             *(_DWORD *)(*(_DWORD *)v8 + 28),
             v8,
             ppvOut,
             0,
             &v5) >= 0 )
      {
        propBag = 0;
        if ( (**(int (__thiscall ***)(_DWORD, void *, GUID *, IPropertyBag **))v5)(
               **(_DWORD **)v5,
               v5,
               &_GUID_55272a00_42cb_11ce_8135_00aa004bb851,
               &propBag) >= 0 )
        {
          v3 = PSPropertyBag_ReadBOOL(propBag, L"AutoNavigated", &value) >= 0 && value;
          if ( v3 && a2 )
          {
            value = 0;
            if ( (*(int (__thiscall **)(_DWORD, void *, void *, int, BOOL *))(*(_DWORD *)v8 + 28))(
                   *(_DWORD *)(*(_DWORD *)v8 + 28),
                   v8,
                   ppvOut,
                   -1,
                   &value) >= 0 )
              IUnknown_Set(a2, (IUnknown *)value);
            wil::com_ptr_t<IShellItem2,wil::err_returncode_policy>::~com_ptr_t<IShellItem2,wil::err_returncode_policy>(&value);
          }
        }
        ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&propBag);
      }
      wil::com_ptr_t<IShellItem2,wil::err_returncode_policy>::~com_ptr_t<IShellItem2,wil::err_returncode_policy>((int *)&v5);
    }
    wil::com_ptr_t<IShellItem2,wil::err_returncode_policy>::~com_ptr_t<IShellItem2,wil::err_returncode_policy>((int *)&v8);
  }
  wil::com_ptr_t<IShellItem2,wil::err_returncode_policy>::~com_ptr_t<IShellItem2,wil::err_returncode_policy>((int *)&ppvOut);
  return v3;
}
