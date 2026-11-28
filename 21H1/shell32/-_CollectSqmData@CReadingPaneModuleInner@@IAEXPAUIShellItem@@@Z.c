/*
 * XREFs of ?_CollectSqmData@CReadingPaneModuleInner@@IAEXPAUIShellItem@@@Z @ 0x69BEF4CB
 * Callers:
 *     ?Dispatch@CReadingPaneUpdateWorkItem@@UAGJXZ @ 0x69BEEAE0 (-Dispatch@CReadingPaneUpdateWorkItem@@UAGJXZ.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x698F9A73 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAPAG@Z @ 0x69A39DB6 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertyk.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEJPAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x69A40FBA (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEJPAUIUnknown@@W4GETPROPERTYSTOREF.c)
 */

void __thiscall CReadingPaneModuleInner::_CollectSqmData(CReadingPaneModuleInner *this, unsigned int StackCookie)
{
  LPVOID *v3; // esi
  int v4[5]; // [esp-24h] [ebp-48h] BYREF
  _DWORD v5[4]; // [esp+10h] [ebp-14h] BYREF
  int v6; // [esp+20h] [ebp-4h]

  if ( EtwEventEnabled(Microsoft_Windows_Shell_Core_Provider_Context, &PreviewPane_PreviewStatus) )
  {
    v3 = (LPVOID *)((char *)this + 208);
    CoTaskMemFree(*v3);
    *v3 = 0;
    v5[0] = 0;
    v6 = 0;
    if ( CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(v5, StackCookie | 0x800000000LL) >= 0 )
    {
      CoTaskMemFree(*v3);
      qmemcpy(v4, &PKEY_ItemType, sizeof(v4));
      CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
        v5,
        v4[0],
        v4[1],
        v4[2],
        v4[3],
        v4[4],
        (unsigned __int16 **)v3);
    }
    v6 = 1;
    CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(v5);
  }
}
