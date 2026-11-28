/*
 * XREFs of ?lower_bound@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VPersistedBadgePosition@BadgeWindowPositionCache@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@2@$0A@@std@@@std@@QAE?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@std@@@std@@@2@ABV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x10240354
 * Callers:
 *     ?GetPhysicalPersistedOffsetForView@BadgeWindowPositionCache@@UAGJPAUIApplicationView@@ABUWindowPosition@BadgeWindowUtils@@PAI@Z @ 0x1023F9D0 (-GetPhysicalPersistedOffsetForView@BadgeWindowPositionCache@@UAGJPAUIApplicationView@@ABUWindowP.c)
 *     ?GetThumbnailForInkWorkspace@InkWorkspaceHostedAppsManager@@UAGJPBGPAPAUIWICBitmap@@@Z @ 0x10300E30 (-GetThumbnailForInkWorkspace@InkWorkspaceHostedAppsManager@@UAGJPBGPAPAUIWICBitmap@@@Z.c)
 *     ?SetThumbnail@InkWorkspaceHostedAppsManager@@UAGJPBGPAUIWICBitmap@@@Z @ 0x103011B0 (-SetThumbnail@InkWorkspaceHostedAppsManager@@UAGJPBGPAUIWICBitmap@@@Z.c)
 * Callees:
 *     ?_End@?$_Hash@V?$_Umap_traits@KUEventRegistrationToken@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUEventRegistrationToken@@@std@@@3@$0A@@std@@@std@@IAE?AV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUEventRegistrationToken@@@std@@@std@@@std@@@2@I@Z @ 0x100D587C (-_End@-$_Hash@V-$_Umap_traits@KUEventRegistrationToken@@V-$_Uhash_compare@KU-$hash@K@std@@U-$equ.c)
 *     ?_Hashval@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$ComPtr@UIWICBitmap@@@WRL@Microsoft@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$ComPtr@UIWICBitmap@@@WRL@Microsoft@@@std@@@2@$0A@@std@@@std@@IBEIABV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1023FF3A (-_Hashval@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QBEHABV12@@Z @ 0x10240010 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QBEHABV12@@Z.c)
 */

int *__thiscall std::_Hash<std::_Umap_traits<std::wstring,BadgeWindowPositionCache::PersistedBadgePosition,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,BadgeWindowPositionCache::PersistedBadgePosition>>,0>>::lower_bound(
        int *this,
        int *a2,
        int *a3)
{
  unsigned int v4; // ebx
  _DWORD *i; // esi
  int *result; // eax
  int v7; // [esp+Ch] [ebp-4h] BYREF

  v4 = std::_Hash<std::_Umap_traits<std::wstring,Microsoft::WRL::ComPtr<IWICBitmap>,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,Microsoft::WRL::ComPtr<IWICBitmap>>>,0>>::_Hashval(
         this,
         a3);
  for ( i = *(_DWORD **)(this[2] + 8 * v4); ; i = (_DWORD *)*i )
  {
    if ( i == (_DWORD *)*std::_Hash<std::_Umap_traits<unsigned long,EventRegistrationToken,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,EventRegistrationToken>>,0>>::_End(
                           this,
                           &v7,
                           v4) )
    {
      result = a2;
      *a2 = *this;
      return result;
    }
    if ( !std::wstring::compare(i + 2, a3) )
      break;
  }
  if ( std::wstring::compare(a3, i + 2) )
    i = (_DWORD *)*this;
  result = a2;
  *a2 = (int)i;
  return result;
}
