/*
 * XREFs of ?_RemoveFromTaskbarList@CStartMenuPin@@AAEJPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69B2F088
 * Callers:
 *     ?RemoveFromList@CStartMenuPin@@UAGJPAUIShellItem@@@Z @ 0x69B2ED30 (-RemoveFromList@CStartMenuPin@@UAGJPAUIShellItem@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIUICommand@@@WRL@Microsoft@@@@YGPAPAXV?$ComPtrRef@V?$ComPtr@UIUICommand@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x698FCBE6 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIUICommand@@@WRL@Microsoft@@@@YGPAPAXV-$ComPtrRef@V-$ComPtr@UI.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x699964F1 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@details@wil@@QAEX_N.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??1?$ComPtr@UICollectionCountEvents@@@WRL@Microsoft@@QAE@XZ @ 0x69A0CDA0 (--1-$ComPtr@UICollectionCountEvents@@@WRL@Microsoft@@QAE@XZ.c)
 */

HRESULT __thiscall CStartMenuPin::_RemoveFromTaskbarList(CStartMenuPin *this, struct _ITEMIDLIST_ABSOLUTE *a2)
{
  int v2; // ecx
  HRESULT v3; // edi
  int (__thiscall *v4)(_DWORD, LPVOID, GUID *, int *); // esi
  int *v5; // eax
  int v6; // eax
  LPVOID ppv; // [esp+10h] [ebp-18h] BYREF
  void *v9[4]; // [esp+14h] [ebp-14h] BYREF
  int v10; // [esp+24h] [ebp-4h]

  v3 = CoCreateInstance(&CLSID_TaskbandPin, 0, 1u, &_GUID_0dd79ae2_d156_45d4_9eeb_3b549769e940, &ppv);
  if ( v3 >= 0 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_TaskbarPinMigration>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_TaskbarPinMigration>::GetImpl'::`2'::impl,
      1u,
      v2,
      v2);
    v9[0] = 0;
    v10 = 0;
    v4 = **(int (__thiscall ***)(_DWORD, LPVOID, GUID *, int *))ppv;
    v5 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IUICommand>>((int *)v9);
    if ( v4(v4, ppv, &_GUID_19aaf26d_f6e0_4736_b854_9a3def6f80f1, v5) < 0 )
      v6 = (*(int (__thiscall **)(_DWORD, LPVOID, struct _ITEMIDLIST_ABSOLUTE *, _DWORD))(*(_DWORD *)ppv + 64))(
             *(_DWORD *)(*(_DWORD *)ppv + 64),
             ppv,
             a2,
             0);
    else
      v6 = (*(int (__thiscall **)(_DWORD, void *, struct _ITEMIDLIST_ABSOLUTE *))(*(_DWORD *)v9[0] + 12))(
             *(_DWORD *)(*(_DWORD *)v9[0] + 12),
             v9[0],
             a2);
    v10 = -1;
    v3 = v6;
    Microsoft::WRL::ComPtr<ICollectionCountEvents>::~ComPtr<ICollectionCountEvents>((int *)v9);
    if ( v3 == -2147023728 )
      v3 = 1;
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v3;
}
