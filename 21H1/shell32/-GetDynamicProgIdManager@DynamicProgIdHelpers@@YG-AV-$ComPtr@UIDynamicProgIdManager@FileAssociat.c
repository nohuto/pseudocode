/*
 * XREFs of ?GetDynamicProgIdManager@DynamicProgIdHelpers@@YG?AV?$ComPtr@UIDynamicProgIdManager@FileAssociations@PlatformExtensions@Internal@Windows@@@WRL@Microsoft@@XZ @ 0x69989003
 * Callers:
 *     ??0CAssocProgidElement@@QAE@W4PROGID_ELEMENT_OPTIONS@@@Z @ 0x6992AD4D (--0CAssocProgidElement@@QAE@W4PROGID_ELEMENT_OPTIONS@@@Z.c)
 *     ?IsProgIdEnabled@DynamicProgIdHelpers@@YG_NPBG@Z @ 0x699892D9 (-IsProgIdEnabled@DynamicProgIdHelpers@@YG_NPBG@Z.c)
 *     ?IsAppEnabledForType@DynamicProgIdHelpers@@YG_NPBG0@Z @ 0x69991E12 (-IsAppEnabledForType@DynamicProgIdHelpers@@YG_NPBG0@Z.c)
 *     ?TryGetDynamicProgIdQuerySource@DynamicProgIdHelpers@@YG?AV?$ComPtr@UIQuerySource@@@WRL@Microsoft@@PBG0@Z @ 0x69992356 (-TryGetDynamicProgIdQuerySource@DynamicProgIdHelpers@@YG-AV-$ComPtr@UIQuerySource@@@_ea_69992356.c)
 *     ??0CEnumHandlers@@QAE@W4ASSOC_FILTER@@@Z @ 0x69AB704D (--0CEnumHandlers@@QAE@W4ASSOC_FILTER@@@Z.c)
 *     ??0CAssocArray@@QAE@XZ @ 0x69C1B488 (--0CAssocArray@@QAE@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$MakeAndInitialize@VDynamicProgIdManagerWrapper@Details@DynamicProgIdHelpers@@UIDynamicProgIdManager@FileAssociations@PlatformExtensions@Internal@Windows@@$$V@Details@WRL@Microsoft@@YGJPAPAUIDynamicProgIdManager@FileAssociations@PlatformExtensions@Internal@Windows@@@Z @ 0x6998844E (--$MakeAndInitialize@VDynamicProgIdManagerWrapper@Details@DynamicProgIdHelpers@@UIDynamicProgIdM.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

int *__thiscall DynamicProgIdHelpers::GetDynamicProgIdManager(int *this)
{
  void *v2; // eax
  unsigned int v4; // [esp+0h] [ebp-28h]
  const char *v5; // [esp+4h] [ebp-24h]
  int v6; // [esp+8h] [ebp-20h]

  *this = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(this);
  v2 = (void *)Microsoft::WRL::Details::MakeAndInitialize<DynamicProgIdHelpers::Details::DynamicProgIdManagerWrapper,Windows::Internal::PlatformExtensions::FileAssociations::IDynamicProgIdManager,>(this);
  if ( (int)v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\DynamicProgIdHelpers.h",
      v2,
      v4,
      v5,
      v6);
  return this;
}
