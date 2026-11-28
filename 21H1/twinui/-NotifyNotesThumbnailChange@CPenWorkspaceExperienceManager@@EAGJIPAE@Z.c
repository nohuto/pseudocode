/*
 * XREFs of ?NotifyNotesThumbnailChange@CPenWorkspaceExperienceManager@@EAGJIPAE@Z @ 0x10252050
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?RaiseReactivatedEvent@ExperienceManagerUtils@@YGJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@KPAUHSTRING__@@11PAUIPropertySet@Collections@Foundation@6@2@Z @ 0x1025B3FF (-RaiseReactivatedEvent@ExperienceManagerUtils@@YGJPAUIViewWrapper@ViewManagerInterop@Shell@Inter.c)
 */

void *__stdcall CPenWorkspaceExperienceManager::NotifyNotesThumbnailChange(
        CPenWorkspaceExperienceManager *this,
        unsigned int a2,
        unsigned __int8 *a3)
{
  int v3; // eax
  void *v4; // eax
  void *v5; // esi
  const unsigned __int16 *v7; // [esp+0h] [ebp-3Ch]
  HSTRING v8; // [esp+0h] [ebp-3Ch]
  unsigned int v9; // [esp+0h] [ebp-3Ch]
  unsigned __int16 **v10; // [esp+4h] [ebp-38h]
  struct Windows::Foundation::Collections::IPropertySet *v11; // [esp+4h] [ebp-38h]
  const char *v12; // [esp+4h] [ebp-38h]
  struct Windows::Foundation::Collections::IPropertySet *v13; // [esp+8h] [ebp-34h]
  int v14; // [esp+8h] [ebp-34h]
  const unsigned __int16 *v15; // [esp+10h] [ebp-2Ch]
  HSTRING_HEADER v16; // [esp+14h] [ebp-28h] BYREF
  int v17; // [esp+38h] [ebp-4h]
  int retaddr; // [esp+40h] [ebp+4h]

  v3 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v16, (PCWSTR *)off_10024D7C, v15, v7, v10);
  v17 = 0;
  v4 = (void *)ExperienceManagerUtils::RaiseReactivatedEvent(
                 *((ExperienceManagerUtils **)this + 13),
                 *((HSTRING *)this + 14),
                 *(HSTRING *)(v3 + 20),
                 0,
                 0,
                 v8,
                 v11,
                 v13);
  v5 = v4;
  if ( (int)v4 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    816,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
    v4,
    v9,
    v12,
    v14);
  return v5;
}
