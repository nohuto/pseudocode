/*
 * XREFs of ?_CollectSqmData@CReadingPaneModuleInner@@IEAAXPEAUIShellItem@@@Z @ 0x18043330C
 * Callers:
 *     ?Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ @ 0x180432440 (-Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x180028EA4 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x180203718 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x18020C37C (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CReadingPaneModuleInner::_CollectSqmData(LPVOID *this, struct IShellItem *a2)
{
  PROPERTYKEY v4; // [rsp+20h] [rbp-38h] BYREF
  __int64 v5; // [rsp+40h] [rbp-18h] BYREF

  if ( EtwEventEnabled(Microsoft_Windows_Shell_Core_Provider_Context, &PreviewPane_PreviewStatus) )
  {
    CoTaskMemFree(this[41]);
    this[41] = 0LL;
    v5 = 0LL;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::InitFromItem((__int64)&v5, a2, 8u) >= 0 )
    {
      CoTaskMemFree(this[41]);
      v4 = PKEY_ItemType;
      CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
        &v5,
        (__int128 *)&v4,
        (unsigned __int16 **)this + 41);
    }
    CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v5);
  }
}
