/*
 * XREFs of ?MarkCurrentTravelEntryAutoNavigated@@YGXPAUIUnknown@@@Z @ 0x69CB41B0
 * Callers:
 *     ?_SetTextFilter@CDefView@@AAEJPBG0W4SET_TEXT_FILTER_FLAGS@@@Z @ 0x698EEFEA (-_SetTextFilter@CDefView@@AAEJPBG0W4SET_TEXT_FILTER_FLAGS@@@Z.c)
 *     ?_UpdateTravelLog@CExplorerBrowser@@AAEJHH@Z @ 0x69900641 (-_UpdateTravelLog@CExplorerBrowser@@AAEJHH@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??1?$com_ptr_t@UIShellItem2@@Uerr_returncode_policy@wil@@@wil@@QAE@XZ @ 0x698B23A0 (--1-$com_ptr_t@UIShellItem2@@Uerr_returncode_policy@wil@@@wil@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall MarkCurrentTravelEntryAutoNavigated(IUnknown *this)
{
  void *v2; // [esp+8h] [ebp-220h] BYREF
  void *v3; // [esp+Ch] [ebp-21Ch] BYREF
  void *v4; // [esp+10h] [ebp-218h] BYREF
  void *ppvOut; // [esp+14h] [ebp-214h] BYREF
  IPropertyBag *propBag; // [esp+18h] [ebp-210h] BYREF
  WCHAR value[260]; // [esp+1Ch] [ebp-20Ch] BYREF

  ppvOut = 0;
  if ( IUnknown_QueryService(
         this,
         (const GUID *const)&SID_STopLevelBrowser,
         &_GUID_dfbc7e30_f9e5_455f_88f8_fa98c1e494ca,
         &ppvOut) >= 0 )
  {
    v2 = 0;
    if ( (*(int (__thiscall **)(_DWORD, void *, void **))(*(_DWORD *)ppvOut + 16))(
           *(_DWORD *)(*(_DWORD *)ppvOut + 16),
           ppvOut,
           &v2) >= 0 )
    {
      v3 = 0;
      if ( (*(int (__thiscall **)(_DWORD, void *, void *, _DWORD, void **))(*(_DWORD *)v2 + 28))(
             *(_DWORD *)(*(_DWORD *)v2 + 28),
             v2,
             ppvOut,
             0,
             &v3) >= 0 )
      {
        propBag = 0;
        if ( (**(int (__thiscall ***)(_DWORD, void *, GUID *, IPropertyBag **))v3)(
               **(_DWORD **)v3,
               v3,
               &_GUID_55272a00_42cb_11ce_8135_00aa004bb851,
               &propBag) >= 0 )
        {
          PSPropertyBag_WriteBOOL(propBag, L"AutoNavigated", 1);
          v4 = 0;
          if ( IUnknown_QueryService(this, &IID_IFolderView, &_GUID_9a7a94f5_fbf1_49a8_b0d9_44667635fe97, &v4) >= 0
            && (*(int (__thiscall **)(_DWORD, void *, WCHAR *, int))(*(_DWORD *)v4 + 20))(
                 *(_DWORD *)(*(_DWORD *)v4 + 20),
                 v4,
                 value,
                 260) >= 0 )
          {
            PSPropertyBag_WriteStr(propBag, L"Wordwheel", value);
          }
          wil::com_ptr_t<IShellItem2,wil::err_returncode_policy>::~com_ptr_t<IShellItem2,wil::err_returncode_policy>((int *)&v4);
        }
        ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&propBag);
      }
      wil::com_ptr_t<IShellItem2,wil::err_returncode_policy>::~com_ptr_t<IShellItem2,wil::err_returncode_policy>((int *)&v3);
    }
    wil::com_ptr_t<IShellItem2,wil::err_returncode_policy>::~com_ptr_t<IShellItem2,wil::err_returncode_policy>((int *)&v2);
  }
  wil::com_ptr_t<IShellItem2,wil::err_returncode_policy>::~com_ptr_t<IShellItem2,wil::err_returncode_policy>((int *)&ppvOut);
}
