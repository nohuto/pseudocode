/*
 * XREFs of ?_DismissViewAndRemoveExperience@ModalWindowExperienceManager@@AAEJUEventRegistrationToken@@@Z @ 0x102D1E0A
 * Callers:
 *     ?OnCommand@ModalWindowExperienceManager@@UAGJPAUIApplicationFrame@@PBU_GUID@@K@Z @ 0x100D73C0 (-OnCommand@ModalWindowExperienceManager@@UAGJPAUIApplicationFrame@@PBU_GUID@@K@Z.c)
 *     wil::details::ScopeExitFn__lambda_461f759dd4e25a23ab4274e0fff15604___::_ScopeExitFn__lambda_461f759dd4e25a23ab4274e0fff15604___ @ 0x102CAAD9 (wil--details--ScopeExitFn__lambda_461f759dd4e25a23ab4274e0fff15604___--_ScopeExitFn__lambda_461f.c)
 *     _lambda_461f759dd4e25a23ab4274e0fff15604_::operator() @ 0x102CB475 (_lambda_461f759dd4e25a23ab4274e0fff15604_--operator().c)
 *     _lambda_66b878af23b185ddb1324942803a82d6_::operator() @ 0x102CB4D8 (_lambda_66b878af23b185ddb1324942803a82d6_--operator().c)
 *     _lambda_6bf13d865ac2c08741c01c230da083f0_::operator() @ 0x102CB590 (_lambda_6bf13d865ac2c08741c01c230da083f0_--operator().c)
 *     _lambda_c71462fb6f61b2a6be7a0cabbe7db8b0_::operator() @ 0x102CB5B2 (_lambda_c71462fb6f61b2a6be7a0cabbe7db8b0_--operator().c)
 *     ?Dismiss@ModalWindowExperienceManager@@UAGJUEventRegistrationToken@@@Z @ 0x102CC720 (-Dismiss@ModalWindowExperienceManager@@UAGJUEventRegistrationToken@@@Z.c)
 *     ?_ShowModalExperienceAsync@ModalWindowExperienceManager@@AAEJPAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPBGABV?$function@$$A6GJPAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@PAU?$ITypedEventHandler@PAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PAUIModalExperienceEventArgs@2345@@Foundation@6@PAUEventRegistrationToken@@@Z @ 0x102D3661 (-_ShowModalExperienceAsync@ModalWindowExperienceManager@@AAEJPAUIModalExperienceDefaultOptions@M.c)
 * Callees:
 *     ??4?$shared_ptr@UViewInfoAuto@@@std@@QAEAAV01@$$QAV01@@Z @ 0x100AB1E2 (--4-$shared_ptr@UViewInfoAuto@@@std@@QAEAAV01@$$QAV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@_JV?$shared_ptr@UViewInfoAuto@@@std@@V?$_Uhash_compare@_JU?$hash@_J@std@@U?$equal_to@_J@2@@2@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@$0A@@std@@@std@@QAE?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@std@@@std@@@2@AB_J@Z @ 0x10277A2D (-lower_bound@-$_Hash@V-$_Umap_traits@_JV-$shared_ptr@UViewInfoAuto@@@std@@V-$_Uhash_compare@_JU-.c)
 *     ??$TraceDebugExperiencMsg@AAY0BI@$$CBGAA_J@ModalExperienceManagerTelemetry@@SGXAAY0BI@$$CBGAA_J@Z @ 0x102C95A8 (--$TraceDebugExperiencMsg@AAY0BI@$$CBGAA_J@ModalExperienceManagerTelemetry@@SGXAAY0BI@$$CBGAA_J@.c)
 *     ?_DismissView@ModalWindowExperienceManager@@AAEJPAUViewInfo@@@Z @ 0x102D1C3B (-_DismissView@ModalWindowExperienceManager@@AAEJPAUViewInfo@@@Z.c)
 *     ?erase@?$_Hash@V?$_Umap_traits@_JV?$shared_ptr@UViewInfoAuto@@@std@@V?$_Uhash_compare@_JU?$hash@_J@std@@U?$equal_to@_J@2@@2@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@$0A@@std@@@std@@QAE?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@std@@@std@@@2@@Z @ 0x102D6262 (-erase@-$_Hash@V-$_Umap_traits@_JV-$shared_ptr@UViewInfoAuto@@@std@@V-$_Uhash_compar_ea_102D6262.c)
 */

int __thiscall ModalWindowExperienceManager::_DismissViewAndRemoveExperience(
        ModalWindowExperienceManager *this,
        struct EventRegistrationToken a2)
{
  char *v3; // edi
  int v4; // esi
  int v5; // esi
  int v6; // ecx
  struct ViewInfo *v7; // esi
  void *v8; // eax
  unsigned int v10; // [esp+0h] [ebp-40h]
  const char *v11; // [esp+4h] [ebp-3Ch]
  int v12; // [esp+8h] [ebp-38h]
  struct ViewInfo *v13; // [esp+10h] [ebp-30h] BYREF
  std::_Ref_count_base *v14; // [esp+14h] [ebp-2Ch]
  _BYTE v15[4]; // [esp+18h] [ebp-28h] BYREF
  char *v16; // [esp+1Ch] [ebp-24h]
  void (__stdcall *v17)(LPCRITICAL_SECTION); // [esp+20h] [ebp-20h] BYREF
  char *v18; // [esp+24h] [ebp-1Ch] BYREF
  void (__stdcall *v19)(LPCRITICAL_SECTION); // [esp+28h] [ebp-18h] BYREF
  char *v20; // [esp+2Ch] [ebp-14h] BYREF
  int v21[3]; // [esp+30h] [ebp-10h] BYREF
  int v22; // [esp+3Ch] [ebp-4h]
  int retaddr; // [esp+44h] [ebp+4h]

  v13 = 0;
  v14 = 0;
  v3 = (char *)this + 184;
  v22 = 1;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 184));
  v16 = v3;
  std::_Hash<std::_Umap_traits<__int64,std::shared_ptr<ViewInfoAuto>,std::_Uhash_compare<__int64,std::hash<__int64>,std::equal_to<__int64>>,std::allocator<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>,0>>::lower_bound(
    (int *)this + 54,
    v21,
    &a2);
  v4 = v21[0];
  if ( v21[0] == *((_DWORD *)this + 54) )
  {
    v5 = -2147023728;
    wil::details::in1diag3::Return_Hr(
      1990,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (void *)0x80070490,
      v10,
      v11,
      v12);
    LOBYTE(v22) = 0;
    if ( v3 )
    {
      v20 = v3;
      v19 = LeaveCriticalSection;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v19, &v20);
    }
  }
  else
  {
    std::shared_ptr<ViewInfoAuto>::operator=(&v13, (int *)(v21[0] + 16));
    std::_Hash<std::_Umap_traits<__int64,std::shared_ptr<ViewInfoAuto>,std::_Uhash_compare<__int64,std::hash<__int64>,std::equal_to<__int64>>,std::allocator<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>,0>>::erase(
      v15,
      v4);
    LOBYTE(v22) = 0;
    if ( v3 )
    {
      v18 = v3;
      v17 = LeaveCriticalSection;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v17, &v18);
    }
    v7 = v13;
    ModalExperienceManagerTelemetry::TraceDebugExperiencMsg<unsigned short const (&)[24],__int64 &>(
      v6,
      (unsigned __int64 *)v13 + 3);
    v8 = ModalWindowExperienceManager::_DismissView(this, v7);
    v5 = (int)v8;
    if ( (int)v8 < 0 )
      wil::details::in1diag3::Return_Hr(
        1995,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        v8,
        v10,
        v11,
        v12);
  }
  v22 = -1;
  if ( v14 )
    std::_Ref_count_base::_Decref(v14);
  return v5;
}
