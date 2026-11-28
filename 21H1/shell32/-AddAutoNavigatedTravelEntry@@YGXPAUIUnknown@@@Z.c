/*
 * XREFs of ?AddAutoNavigatedTravelEntry@@YGXPAUIUnknown@@@Z @ 0x69CB3D2E
 * Callers:
 *     ?_InvokeFilterOperation@CDefView@@AAEJHW4FILTER_OPERATION_FLAGS@@@Z @ 0x69A4E98C (-_InvokeFilterOperation@CDefView@@AAEJHW4FILTER_OPERATION_FLAGS@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??1?$com_ptr_t@UIShellItem2@@Uerr_returncode_policy@wil@@@wil@@QAE@XZ @ 0x698B23A0 (--1-$com_ptr_t@UIShellItem2@@Uerr_returncode_policy@wil@@@wil@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IsCurrentTravelEntryAutoNavigated@@YGHPAUIUnknown@@PAPAUITravelEntry@@@Z @ 0x69CB4004 (-IsCurrentTravelEntryAutoNavigated@@YGHPAUIUnknown@@PAPAUITravelEntry@@@Z.c)
 */

void __usercall AddAutoNavigatedTravelEntry(IUnknown *a1@<ecx>, struct IUnknown *a2@<esi>)
{
  struct ITravelEntry **v3; // [esp+0h] [ebp-228h]
  void *v4; // [esp+8h] [ebp-220h] BYREF
  void *v5; // [esp+Ch] [ebp-21Ch] BYREF
  IPropertyBag *propBag; // [esp+10h] [ebp-218h] BYREF
  void *v7; // [esp+14h] [ebp-214h] BYREF
  void *ppvOut; // [esp+18h] [ebp-210h] BYREF
  WCHAR value[260]; // [esp+1Ch] [ebp-20Ch] BYREF

  ppvOut = 0;
  if ( IUnknown_QueryService(
         a1,
         (const GUID *const)&SID_STopLevelBrowser,
         &_GUID_dfbc7e30_f9e5_455f_88f8_fa98c1e494ca,
         &ppvOut) >= 0 )
  {
    v7 = 0;
    if ( (*(int (__thiscall **)(_DWORD, void *, void **))(*(_DWORD *)ppvOut + 16))(
           *(_DWORD *)(*(_DWORD *)ppvOut + 16),
           ppvOut,
           &v7) >= 0 )
    {
      if ( IsCurrentTravelEntryAutoNavigated(a2, v3) )
      {
LABEL_7:
        v4 = 0;
        if ( (*(int (__thiscall **)(_DWORD, void *, void *, _DWORD, void **))(*(_DWORD *)v7 + 28))(
               *(_DWORD *)(*(_DWORD *)v7 + 28),
               v7,
               ppvOut,
               0,
               &v4) >= 0 )
        {
          propBag = 0;
          if ( (**(int (__thiscall ***)(_DWORD, void *, GUID *, IPropertyBag **))v4)(
                 **(_DWORD **)v4,
                 v4,
                 &_GUID_55272a00_42cb_11ce_8135_00aa004bb851,
                 &propBag) >= 0 )
          {
            PSPropertyBag_WriteBOOL(propBag, L"AutoNavigated", 1);
            v5 = 0;
            if ( IUnknown_QueryService(a1, &IID_IFolderView, &_GUID_9a7a94f5_fbf1_49a8_b0d9_44667635fe97, &v5) >= 0
              && (*(int (__thiscall **)(_DWORD, void *, WCHAR *, int))(*(_DWORD *)v5 + 20))(
                   *(_DWORD *)(*(_DWORD *)v5 + 20),
                   v5,
                   value,
                   260) >= 0 )
            {
              PSPropertyBag_WriteStr(propBag, L"Wordwheel", value);
            }
            wil::com_ptr_t<IShellItem2,wil::err_returncode_policy>::~com_ptr_t<IShellItem2,wil::err_returncode_policy>((int *)&v5);
          }
          ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&propBag);
        }
        IUnknown_Exec(ppvOut, &CGID_Explorer, 94, 0, 0, 0);
        wil::com_ptr_t<IShellItem2,wil::err_returncode_policy>::~com_ptr_t<IShellItem2,wil::err_returncode_policy>((int *)&v4);
        goto LABEL_15;
      }
      if ( (*(int (__thiscall **)(_DWORD, void *, void *, _DWORD))(*(_DWORD *)v7 + 16))(
             *(_DWORD *)(*(_DWORD *)v7 + 16),
             v7,
             ppvOut,
             0) >= 0
        && (*(int (__thiscall **)(_DWORD, void *, void *, _DWORD))(*(_DWORD *)v7 + 12))(
             *(_DWORD *)(*(_DWORD *)v7 + 12),
             v7,
             ppvOut,
             0) >= 0 )
      {
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 44))(*(_DWORD *)(*(_DWORD *)ppvOut + 44), ppvOut);
        goto LABEL_7;
      }
    }
LABEL_15:
    wil::com_ptr_t<IShellItem2,wil::err_returncode_policy>::~com_ptr_t<IShellItem2,wil::err_returncode_policy>((int *)&v7);
  }
  wil::com_ptr_t<IShellItem2,wil::err_returncode_policy>::~com_ptr_t<IShellItem2,wil::err_returncode_policy>((int *)&ppvOut);
}
