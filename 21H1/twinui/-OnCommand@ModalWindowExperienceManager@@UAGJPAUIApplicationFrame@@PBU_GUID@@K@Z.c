/*
 * XREFs of ?OnCommand@ModalWindowExperienceManager@@UAGJPAUIApplicationFrame@@PBU_GUID@@K@Z @ 0x100D73C0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100A7765 (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     ?_FindViewInfoByFrame@ModalWindowExperienceManager@@AAEJPAUIApplicationFrame@@AAV?$shared_ptr@UViewInfoAuto@@@std@@@Z @ 0x100D7589 (-_FindViewInfoByFrame@ModalWindowExperienceManager@@AAEJPAUIApplicationFrame@@AAV-$shared_ptr@UV.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?_DismissViewAndRemoveExperience@ModalWindowExperienceManager@@AAEJUEventRegistrationToken@@@Z @ 0x102D1E0A (-_DismissViewAndRemoveExperience@ModalWindowExperienceManager@@AAEJUEventRegistrationToken@@@Z.c)
 */

void *__stdcall ModalWindowExperienceManager::OnCommand(
        ModalWindowExperienceManager *this,
        struct IApplicationFrame *a2,
        const struct _GUID *a3,
        unsigned int a4)
{
  void *ViewInfoByFrame; // eax
  void *v5; // esi
  const struct _GUID *v7; // [esp+0h] [ebp-38h]
  const struct _GUID *v8; // [esp+4h] [ebp-34h]
  int v9; // [esp+8h] [ebp-30h]
  struct EventRegistrationToken *v10; // [esp+10h] [ebp-28h] BYREF
  std::_Ref_count_base *v11; // [esp+14h] [ebp-24h]
  char *v12; // [esp+18h] [ebp-20h]
  void (__stdcall *v13)(LPCRITICAL_SECTION); // [esp+1Ch] [ebp-1Ch] BYREF
  char *v14; // [esp+20h] [ebp-18h] BYREF
  void (__stdcall *v15)(LPCRITICAL_SECTION); // [esp+24h] [ebp-14h] BYREF
  char *v16; // [esp+28h] [ebp-10h] BYREF
  int v17; // [esp+34h] [ebp-4h]

  v10 = 0;
  v11 = 0;
  v17 = 1;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 116));
  v12 = (char *)this + 116;
  ViewInfoByFrame = (void *)ModalWindowExperienceManager::_FindViewInfoByFrame(a2, &v10);
  v5 = ViewInfoByFrame;
  if ( (int)ViewInfoByFrame >= 0 )
  {
    LOBYTE(v17) = 0;
    if ( this != (ModalWindowExperienceManager *)-116 )
    {
      v14 = (char *)this + 116;
      v13 = LeaveCriticalSection;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v13, &v14);
    }
    if ( IsEqualGUID(v7, v8) )
      ModalWindowExperienceManager::_DismissViewAndRemoveExperience(
        (ModalWindowExperienceManager *)((char *)this - 68),
        v10[3]);
    v5 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      ViewInfoByFrame,
      (unsigned int)v7,
      (const char *)v8,
      v9);
    LOBYTE(v17) = 0;
    if ( this != (ModalWindowExperienceManager *)-116 )
    {
      v16 = (char *)this + 116;
      v15 = LeaveCriticalSection;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v15, &v16);
    }
  }
  v17 = -1;
  if ( v11 )
    std::_Ref_count_base::_Decref(v11);
  return v5;
}
