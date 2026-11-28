/*
 * XREFs of ?DeInit@AppList@GamingAudio@@QAEXXZ @ 0x10278BDC
 * Callers:
 *     ?remove_AudioActiveSessionChanged@GamingOverlayExperienceManager@@UAGJUEventRegistrationToken@@@Z @ 0x10277C50 (-remove_AudioActiveSessionChanged@GamingOverlayExperienceManager@@UAGJUEventRegistrationToken@@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QAEAAV01@XZ @ 0x101B78BB (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@QAUHWND__@@V-$vec.c)
 *     ?SessionInfoItemDeleter@GamingAudio@@YGXPAVSessionInfoItem@1@@Z @ 0x10279EDA (-SessionInfoItemDeleter@GamingAudio@@YGXPAVSessionInfoItem@1@@Z.c)
 */

void __thiscall GamingAudio::AppList::DeInit(GamingAudio::AppList *this)
{
  int *v2; // esi
  int v3; // eax
  void *v4; // eax
  GamingAudio **v5; // edi
  GamingAudio **v6; // esi
  struct GamingAudio::SessionInfoItem *v7; // [esp+0h] [ebp-14h]
  const char *v8; // [esp+4h] [ebp-10h]
  int v9; // [esp+8h] [ebp-Ch]
  int *v10; // [esp+Ch] [ebp-8h]
  int v11; // [esp+10h] [ebp-4h] BYREF
  void *retaddr; // [esp+18h] [ebp+4h]

  v2 = (int *)*((_DWORD *)this + 11);
  v3 = *v2;
  v11 = *v2;
  while ( (int *)v3 != v2 )
  {
    v10 = (int *)(v3 + 40);
    if ( *(_DWORD *)(v3 + 40) )
    {
      v4 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, char *))(**(_DWORD **)(v3 + 40) + 28))(
                     *(_DWORD *)(**(_DWORD **)(v3 + 40) + 28),
                     *(_DWORD *)(v3 + 40),
                     (char *)this + 4);
      if ( (int)v4 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\audio.cpp",
          v4,
          (unsigned int)v7,
          v8,
          v9);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v10);
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,std::vector<unsigned int>>>>,std::_Iterator_base0>::operator++(&v11);
    v3 = v11;
  }
  v5 = (GamingAudio **)*((_DWORD *)this + 22);
  v6 = (GamingAudio **)*((_DWORD *)this + 21);
  if ( v6 != v5 )
  {
    do
    {
      if ( *v6 )
        GamingAudio::SessionInfoItemDeleter(*v6, v7);
      ++v6;
    }
    while ( v6 != v5 );
    v6 = (GamingAudio **)*((_DWORD *)this + 21);
  }
  *((_DWORD *)this + 22) = v6;
}
