/*
 * XREFs of ?_ShouldForwardForHolographicModalExperience@ModalWindowExperienceManager@@AAE_NUEventRegistrationToken@@@Z @ 0x102D358B
 * Callers:
 *     ?ChangeModalExperienceProperties@ModalWindowExperienceManager@@UAGJUEventRegistrationToken@@PAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@@Z @ 0x102CC0B0 (-ChangeModalExperienceProperties@ModalWindowExperienceManager@@UAGJUEventRegistrationToken@@PAUI.c)
 *     ?Dismiss@ModalWindowExperienceManager@@UAGJUEventRegistrationToken@@@Z @ 0x102CC720 (-Dismiss@ModalWindowExperienceManager@@UAGJUEventRegistrationToken@@@Z.c)
 *     ?ShowExperience@ModalWindowExperienceManager@@UAGJUEventRegistrationToken@@@Z @ 0x102CF600 (-ShowExperience@ModalWindowExperienceManager@@UAGJUEventRegistrationToken@@@Z.c)
 *     ?UnregisterFromModalExperienceEvents@ModalWindowExperienceManager@@UAGJUEventRegistrationToken@@@Z @ 0x102D0E20 (-UnregisterFromModalExperienceEvents@ModalWindowExperienceManager@@UAGJUEventRegistrationToken@@.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_HolographicUserExperiences@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x1012F70F (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_HolographicUserExperiences@@@details@wil@.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@_JV?$shared_ptr@UViewInfoAuto@@@std@@V?$_Uhash_compare@_JU?$hash@_J@std@@U?$equal_to@_J@2@@2@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@$0A@@std@@@std@@QAE?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@std@@@std@@@2@AB_J@Z @ 0x10277A2D (-lower_bound@-$_Hash@V-$_Umap_traits@_JV-$shared_ptr@UViewInfoAuto@@@std@@V-$_Uhash_compare@_JU-.c)
 */

bool __thiscall ModalWindowExperienceManager::_ShouldForwardForHolographicModalExperience(
        ModalWindowExperienceManager *this,
        struct EventRegistrationToken a2)
{
  bool result; // al
  void (__stdcall *v4)(LPCRITICAL_SECTION); // esi
  void (__stdcall *v5)(LPCRITICAL_SECTION); // [esp+10h] [ebp-18h] BYREF
  void (__stdcall *v6)(LPCRITICAL_SECTION); // [esp+14h] [ebp-14h] BYREF
  bool v7; // [esp+1Bh] [ebp-Dh]
  int v8; // [esp+24h] [ebp-4h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_HolographicUserExperiences>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_HolographicUserExperiences>::GetImpl'::`2'::impl,
    1u,
    3u,
    (int)this);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 260));
  v5 = (void (__stdcall *)(LPCRITICAL_SECTION))((char *)this + 260);
  v8 = -1;
  if ( *((_DWORD *)this + 63) )
  {
    if ( this != (ModalWindowExperienceManager *)-260 )
    {
      v5 = (void (__stdcall *)(LPCRITICAL_SECTION))((char *)this + 260);
      v6 = LeaveCriticalSection;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v6, &v5);
    }
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 184));
    v6 = (void (__stdcall *)(LPCRITICAL_SECTION))((char *)this + 184);
    v8 = 1;
    v4 = (void (__stdcall *)(LPCRITICAL_SECTION))*((_DWORD *)this + 54);
    std::_Hash<std::_Umap_traits<__int64,std::shared_ptr<ViewInfoAuto>,std::_Uhash_compare<__int64,std::hash<__int64>,std::equal_to<__int64>>,std::allocator<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>,0>>::lower_bound(
      (int *)this + 54,
      (int *)&v5,
      &a2);
    result = v5 == v4;
    v8 = -1;
    v7 = v5 == v4;
    if ( this != (ModalWindowExperienceManager *)-184 )
    {
      v5 = (void (__stdcall *)(LPCRITICAL_SECTION))((char *)this + 184);
      v6 = LeaveCriticalSection;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v6, &v5);
      return v7;
    }
  }
  else
  {
    if ( this != (ModalWindowExperienceManager *)-260 )
    {
      v6 = (void (__stdcall *)(LPCRITICAL_SECTION))((char *)this + 260);
      v5 = LeaveCriticalSection;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v5, &v6);
    }
    return 0;
  }
  return result;
}
