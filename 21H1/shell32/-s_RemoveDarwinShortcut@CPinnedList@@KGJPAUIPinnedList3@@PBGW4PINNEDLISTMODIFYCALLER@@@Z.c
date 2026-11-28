/*
 * XREFs of ?s_RemoveDarwinShortcut@CPinnedList@@KGJPAUIPinnedList3@@PBGW4PINNEDLISTMODIFYCALLER@@@Z @ 0x69C3BFB4
 * Callers:
 *     ?_RemoveDarwinShortcutFromStartMenuList@CStartMenuPin@@AAEJPBG@Z @ 0x69B2EFC1 (-_RemoveDarwinShortcutFromStartMenuList@CStartMenuPin@@AAEJPBG@Z.c)
 *     ?_RemoveDarwinShortcutFromTaskbarList@CStartMenuPin@@AAEJPBG@Z @ 0x69B2EFE7 (-_RemoveDarwinShortcutFromTaskbarList@CStartMenuPin@@AAEJPBG@Z.c)
 *     ?RemoveFromList@CTaskbandPin@@UAGJPAUIShellItem@@@Z @ 0x69B9FF70 (-RemoveFromList@CTaskbandPin@@UAGJPAUIShellItem@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIUICommand@@@WRL@Microsoft@@@@YGPAPAXV?$ComPtrRef@V?$ComPtr@UIUICommand@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x698FCBE6 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIUICommand@@@WRL@Microsoft@@@@YGPAPAXV-$ComPtrRef@V-$ComPtr@UI.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x699964F1 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@details@wil@@QAEX_N.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??1?$ComPtr@UICollectionCountEvents@@@WRL@Microsoft@@QAE@XZ @ 0x69A0CDA0 (--1-$ComPtr@UICollectionCountEvents@@@WRL@Microsoft@@QAE@XZ.c)
 *     ?s_GetDarwinLinkInfo@CPinnedList@@KGHPAUIShellLinkW@@PAHPAGI@Z @ 0x69C3BEAF (-s_GetDarwinLinkInfo@CPinnedList@@KGHPAUIShellLinkW@@PAHPAGI@Z.c)
 */

int __fastcall CPinnedList::s_RemoveDarwinShortcut(
        int (__thiscall ***a1)(_DWORD, _DWORD, GUID *, int *, unsigned __int16 *),
        void *a2,
        unsigned int a3)
{
  int v3; // ebx
  const WCHAR *v4; // ebx
  ITEMIDLIST *v5; // edi
  int v6; // ecx
  int (__thiscall *v7)(_DWORD, _DWORD, GUID *, int *, unsigned __int16 *); // esi
  int *v8; // eax
  int v9; // eax
  unsigned __int16 *v11; // [esp+0h] [ebp-240h]
  unsigned int v12; // [esp+4h] [ebp-23Ch]
  void *v14; // [esp+14h] [ebp-22Ch] BYREF
  void *v15; // [esp+18h] [ebp-228h] BYREF
  void *ppv; // [esp+1Ch] [ebp-224h] BYREF
  LPCITEMIDLIST pidl; // [esp+20h] [ebp-220h] BYREF
  void *v18; // [esp+24h] [ebp-21Ch] BYREF
  struct IShellLinkW String2[133]; // [esp+28h] [ebp-218h] BYREF
  int v20; // [esp+23Ch] [ebp-4h]

  ppv = a2;
  v3 = ((int (__thiscall *)(int (__thiscall *)(_DWORD, _DWORD, GUID *, int *, unsigned __int16 *), int (__thiscall ***)(_DWORD, _DWORD, GUID *, int *, unsigned __int16 *), void **))(*a1)[3])(
         (*a1)[3],
         a1,
         &v14);
  if ( v3 >= 0 )
  {
    v4 = (const WCHAR *)ppv;
    v5 = 0;
    do
    {
      if ( (*(int (__thiscall **)(_DWORD, void *, int, LPCITEMIDLIST *, _DWORD))(*(_DWORD *)v14 + 12))(
             *(_DWORD *)(*(_DWORD *)v14 + 12),
             v14,
             1,
             &pidl,
             0) )
      {
        break;
      }
      if ( SHCreateItemFromIDList(pidl, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
      {
        if ( (*(int (__thiscall **)(_DWORD, void *, _DWORD, const GUID *, GUID *, void **))(*(_DWORD *)ppv + 12))(
               *(_DWORD *)(*(_DWORD *)ppv + 12),
               ppv,
               0,
               &BHID_SFUIObject,
               &_GUID_000214f9_0000_0000_c000_000000000046,
               &v15) >= 0 )
        {
          if ( CPinnedList::s_GetDarwinLinkInfo(0, (_DWORD **)v15, String2, (int *)0x104, v11, v12)
            && CompareStringOrdinal(v4, -1, (LPCWCH)String2, -1, 1) == 2 )
          {
            v5 = (ITEMIDLIST *)pidl;
            pidl = 0;
          }
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v15 + 8))(*(_DWORD *)(*(_DWORD *)v15 + 8), v15);
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
      }
      CoTaskMemFree((LPVOID)pidl);
    }
    while ( !v5 );
    if ( v5 )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_TaskbarPinMigration>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_TaskbarPinMigration>::GetImpl'::`2'::impl,
        1u,
        v6,
        v6);
      v18 = 0;
      v20 = 0;
      v7 = **a1;
      v8 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IUICommand>>((int *)&v18);
      if ( v7(v7, a1, &_GUID_19aaf26d_f6e0_4736_b854_9a3def6f80f1, v8, v11) < 0 )
        v9 = ((int (__thiscall *)(int (__thiscall *)(_DWORD, _DWORD, GUID *, int *, unsigned __int16 *), int (__thiscall ***)(_DWORD, _DWORD, GUID *, int *, unsigned __int16 *), ITEMIDLIST *, _DWORD))(*a1)[16])(
               (*a1)[16],
               a1,
               v5,
               0);
      else
        v9 = (*(int (__thiscall **)(_DWORD, void *, ITEMIDLIST *))(*(_DWORD *)v18 + 12))(
               *(_DWORD *)(*(_DWORD *)v18 + 12),
               v18,
               v5);
      v20 = -1;
      v3 = v9;
      Microsoft::WRL::ComPtr<ICollectionCountEvents>::~ComPtr<ICollectionCountEvents>((int *)&v18);
      CoTaskMemFree(v5);
    }
    else
    {
      v3 = -2147023728;
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v14 + 8))(*(_DWORD *)(*(_DWORD *)v14 + 8), v14);
  }
  return v3;
}
