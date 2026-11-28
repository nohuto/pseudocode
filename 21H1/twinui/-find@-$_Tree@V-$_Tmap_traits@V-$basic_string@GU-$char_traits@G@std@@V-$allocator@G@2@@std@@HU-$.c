/*
 * XREFs of ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@$0A@@std@@@std@@QAE?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@std@@@std@@@2@ABV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1027A42B
 * Callers:
 *     ?GetEndpointSessions@AppList@GamingAudio@@AAEXV?$ComPtr@UIMMDevice@@@WRL@Microsoft@@@Z @ 0x10278E3C (-GetEndpointSessions@AppList@GamingAudio@@AAEXV-$ComPtr@UIMMDevice@@@WRL@Microsoft@@@Z.c)
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QAEJPAUHWND__@@PAUInputDialAppToolsInfo@@@Z @ 0x1029A81A (-GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QAEJPAUHWND__@@PAUInputDialAppToolsInfo@@@Z.c)
 * Callees:
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QBEHABV12@@Z @ 0x10240010 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QBEHABV12@@Z.c)
 *     ?lower_bound@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$ComPtr@UIAudioSessionManager2@@@WRL@Microsoft@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$ComPtr@UIAudioSessionManager2@@@WRL@Microsoft@@@std@@@2@$0A@@std@@@std@@QAE?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$ComPtr@UIAudioSessionManager2@@@WRL@Microsoft@@@std@@@std@@@std@@@2@ABV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1027A46B (-lower_bound@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 */

_DWORD *__thiscall std::_Tree<std::_Tmap_traits<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,int>>,0>>::find(
        int *this,
        _DWORD *a2,
        _DWORD *a3)
{
  int v4; // edx
  int v5; // esi
  _DWORD *result; // eax
  int v7; // [esp+8h] [ebp-4h] BYREF

  std::_Tree<std::_Tmap_traits<std::wstring,Microsoft::WRL::ComPtr<IAudioSessionManager2>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Microsoft::WRL::ComPtr<IAudioSessionManager2>>>,0>>::lower_bound(
    &v7,
    a3);
  v4 = *this;
  v5 = v7;
  if ( v7 != *this )
  {
    if ( std::wstring::compare(a3, (_DWORD *)(v7 + 16)) >= 0 )
      v4 = v5;
    else
      v4 = *this;
  }
  result = a2;
  *a2 = v4;
  return result;
}
