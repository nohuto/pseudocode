/*
 * XREFs of ??0BadgeWindowAccessibility@@QAE@XZ @ 0x102404F8
 * Callers:
 *     ??$MakeAndInitialize@VBadgeWindowAccessibility@@V1@AAPAUHWND__@@@Details@WRL@Microsoft@@YGJPAPAVBadgeWindowAccessibility@@AAPAUHWND__@@@Z @ 0x1024044E (--$MakeAndInitialize@VBadgeWindowAccessibility@@V1@AAPAUHWND__@@@Details@WRL@Microsoft@@YGJPAPAV.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIRawElementProviderSimple@@UIRawElementProviderFragment@@UIRawElementProviderFragmentRoot@@UIBadgeWindowAcc@@@WRL@Microsoft@@QAE@XZ @ 0x102404B1 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIRawElementProviderSimple@@UIRawEleme.c)
 */

BadgeWindowAccessibility *__thiscall BadgeWindowAccessibility::BadgeWindowAccessibility(BadgeWindowAccessibility *this)
{
  BadgeWindowAccessibility *result; // eax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IRawElementProviderSimple,IRawElementProviderFragment,IRawElementProviderFragmentRoot,IBadgeWindowAcc>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IRawElementProviderSimple,IRawElementProviderFragment,IRawElementProviderFragmentRoot,IBadgeWindowAcc>(this);
  *(_DWORD *)this = &BadgeWindowAccessibility::`vftable'{for `IRawElementProviderSimple'};
  *((_DWORD *)this + 6) = 0;
  *((_BYTE *)this + 28) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 13) = 0;
  result = this;
  *((_DWORD *)this + 1) = &BadgeWindowAccessibility::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IRawElementProviderFragment,IRawElementProviderFragmentRoot,IBadgeWindowAcc>'};
  *((_DWORD *)this + 2) = &BadgeWindowAccessibility::`vftable'{for `IRawElementProviderFragmentRoot'};
  *((_DWORD *)this + 3) = &BadgeWindowAccessibility::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IBadgeWindowAcc>'};
  return result;
}
