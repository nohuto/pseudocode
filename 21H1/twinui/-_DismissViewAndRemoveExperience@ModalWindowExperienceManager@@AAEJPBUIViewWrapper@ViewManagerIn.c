/*
 * XREFs of ?_DismissViewAndRemoveExperience@ModalWindowExperienceManager@@AAEJPBUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x102D1D32
 * Callers:
 *     ?_OnViewEvent@ModalWindowExperienceManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PAUIViewEventArgs@3456@@Z @ 0x102D2EA0 (-_OnViewEvent@ModalWindowExperienceManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Interna.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ??$TraceDebugExperiencMsg@AAY0BI@$$CBGAA_J@ModalExperienceManagerTelemetry@@SGXAAY0BI@$$CBGAA_J@Z @ 0x102C95A8 (--$TraceDebugExperiencMsg@AAY0BI@$$CBGAA_J@ModalExperienceManagerTelemetry@@SGXAAY0BI@$$CBGAA_J@.c)
 *     ?_DismissView@ModalWindowExperienceManager@@AAEJPAUViewInfo@@@Z @ 0x102D1C3B (-_DismissView@ModalWindowExperienceManager@@AAEJPAUViewInfo@@@Z.c)
 *     ?_ExtractViewInfoForView@ModalWindowExperienceManager@@AAEJPBUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@AAV?$shared_ptr@UViewInfoAuto@@@std@@@Z @ 0x102D1FE7 (-_ExtractViewInfoForView@ModalWindowExperienceManager@@AAEJPBUIViewWrapper@ViewManagerInterop@Sh.c)
 */

void *__thiscall ModalWindowExperienceManager::_DismissViewAndRemoveExperience(
        ModalWindowExperienceManager *this,
        const struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2)
{
  char *v3; // edi
  void *ViewInfoForView; // eax
  int v5; // ecx
  void *v6; // esi
  struct ViewInfo *v7; // esi
  void *v8; // eax
  unsigned int v10; // [esp+0h] [ebp-38h]
  const char *v11; // [esp+4h] [ebp-34h]
  int v12; // [esp+8h] [ebp-30h]
  struct ViewInfo *v13; // [esp+10h] [ebp-28h] BYREF
  std::_Ref_count_base *v14; // [esp+14h] [ebp-24h]
  char *v15; // [esp+18h] [ebp-20h]
  void (__stdcall *v16)(LPCRITICAL_SECTION); // [esp+1Ch] [ebp-1Ch] BYREF
  char *v17; // [esp+20h] [ebp-18h] BYREF
  void (__stdcall *v18)(LPCRITICAL_SECTION); // [esp+24h] [ebp-14h] BYREF
  char *v19; // [esp+28h] [ebp-10h] BYREF
  int v20; // [esp+34h] [ebp-4h]
  int retaddr; // [esp+3Ch] [ebp+4h]

  v13 = 0;
  v14 = 0;
  v3 = (char *)this + 184;
  v20 = 1;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 184));
  v15 = v3;
  ViewInfoForView = (void *)ModalWindowExperienceManager::_ExtractViewInfoForView((int)this, (int)a2, (int)&v13);
  v6 = ViewInfoForView;
  if ( (int)ViewInfoForView >= 0 )
  {
    LOBYTE(v20) = 0;
    if ( v3 )
    {
      v17 = v3;
      v16 = LeaveCriticalSection;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v16, &v17);
    }
    v7 = v13;
    ModalExperienceManagerTelemetry::TraceDebugExperiencMsg<unsigned short const (&)[24],__int64 &>(
      v5,
      (unsigned __int64 *)v13 + 3);
    v8 = ModalWindowExperienceManager::_DismissView(this, v7);
    v6 = v8;
    if ( (int)v8 < 0 )
      wil::details::in1diag3::Return_Hr(
        2006,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        v8,
        v10,
        v11,
        v12);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      2003,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      ViewInfoForView,
      v10,
      v11,
      v12);
    LOBYTE(v20) = 0;
    if ( v3 )
    {
      v19 = v3;
      v18 = LeaveCriticalSection;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v18, &v19);
    }
  }
  v20 = -1;
  if ( v14 )
    std::_Ref_count_base::_Decref(v14);
  return v6;
}
