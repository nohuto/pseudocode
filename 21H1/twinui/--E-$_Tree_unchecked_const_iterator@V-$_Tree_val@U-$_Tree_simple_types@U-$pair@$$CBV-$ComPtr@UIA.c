/*
 * XREFs of ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QAEAAV01@XZ @ 0x100AAFF7
 * Callers:
 *     ?ApplicationChangedTask@BroadcastDVRComponent@@AAEXPAUIImmersiveApplication@@W4IMM_APP_CHANGED@@@Z @ 0x100B333A (-ApplicationChangedTask@BroadcastDVRComponent@@AAEXPAUIImmersiveApplication@@W4IMM_APP_CHANGED@@.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@U?$less@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@5@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@5@$0A@@std@@@std@@QAE?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@@2@@Z @ 0x100B4EF3 (-erase@-$_Tree@V-$_Tmap_traits@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroad.c)
 *     ?GetCapturingEnabledForProcess@BroadcastDVRComponent@@UAGJIPAE@Z @ 0x100B7860 (-GetCapturingEnabledForProcess@BroadcastDVRComponent@@UAGJIPAE@Z.c)
 *     ?RefreshGameListsTask@BroadcastDVRComponent@@AAEX_N@Z @ 0x10124F51 (-RefreshGameListsTask@BroadcastDVRComponent@@AAEX_N@Z.c)
 *     _lambda_683752fd5e83242be1b1a49ff78f9086_::operator() @ 0x101D8849 (_lambda_683752fd5e83242be1b1a49ff78f9086_--operator().c)
 *     _lambda_93055f191b27f70812afcbb862e3b722_::operator() @ 0x101D88F2 (_lambda_93055f191b27f70812afcbb862e3b722_--operator().c)
 *     ?GetCapturingDisabledForAnyProcess@BroadcastDVRComponent@@UAGJPAE@Z @ 0x101DA350 (-GetCapturingDisabledForAnyProcess@BroadcastDVRComponent@@UAGJPAE@Z.c)
 *     ?OnAddRemoveGameTask@BroadcastDVRComponent@@AAEXPAUHWND__@@EW4ShellNotificationType@Internal@Capture@Media@Windows@@E@Z @ 0x101DBB5D (-OnAddRemoveGameTask@BroadcastDVRComponent@@AAEXPAUHWND__@@EW4ShellNotificationType@Internal@Cap.c)
 *     ?OnGameBarInitCompleteTask@BroadcastDVRComponent@@AAEXPAUHWND__@@K@Z @ 0x101DBEA6 (-OnGameBarInitCompleteTask@BroadcastDVRComponent@@AAEXPAUHWND__@@K@Z.c)
 *     ?OnGameModeEnableChangeTask@BroadcastDVRComponent@@AAEXPAUHWND__@@_N@Z @ 0x101DC0E6 (-OnGameModeEnableChangeTask@BroadcastDVRComponent@@AAEXPAUHWND__@@_N@Z.c)
 *     ?ProcessUpdateCapturingEnabledForProcess@BroadcastDVRComponent@@AAEXKE@Z @ 0x101DCA7B (-ProcessUpdateCapturingEnabledForProcess@BroadcastDVRComponent@@AAEXKE@Z.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@U?$less@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@5@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@5@$0A@@std@@@std@@QAE?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@@2@0@Z @ 0x101DE2FE (-erase@-$_Tree@V-$_Tmap_traits@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$share_ea_101DE2FE.c)
 * Callees:
 *     <none>
 */

int *__thiscall std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>>>,std::_Iterator_base0>::operator++(
        int *this)
{
  int v1; // edx
  int **v2; // esi
  int i; // eax
  int *j; // edx

  v1 = *this;
  if ( !*(_BYTE *)(*this + 13) )
  {
    v2 = *(int ***)(v1 + 8);
    if ( *((_BYTE *)v2 + 13) )
    {
      for ( i = *(_DWORD *)(v1 + 4); !*(_BYTE *)(i + 13) && v1 == *(_DWORD *)(i + 8); i = *(_DWORD *)(i + 4) )
      {
        *this = i;
        v1 = i;
      }
      *this = i;
    }
    else
    {
      for ( j = *v2; !*((_BYTE *)j + 13); j = (int *)*j )
        v2 = (int **)j;
      *this = (int)v2;
    }
  }
  return this;
}
