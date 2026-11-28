/*
 * XREFs of ?RuntimeClassInitialize@CPinnedPeopleList@@QAEJPAUIPeopleRegistryAccess@@@Z @ 0x69B37E7E
 * Callers:
 *     ??$MakeAndInitialize@VCPinnedPeopleList@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x69B36A8B (--$MakeAndInitialize@VCPinnedPeopleList@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@.c)
 *     ??$MakeAndInitialize@VCPinnedPeopleList@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVCPinnedPeopleList@@@Z @ 0x69B36B16 (--$MakeAndInitialize@VCPinnedPeopleList@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVCPinnedPeopleList.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$?4VCImmersiveContextMenuOwnerDrawHelper@@@?$ComPtr@UIImmersiveContextMenuOwnerDrawHelper@@@WRL@Microsoft@@QAEAAV012@$$QAV?$ComPtr@VCImmersiveContextMenuOwnerDrawHelper@@@12@@Z @ 0x698C137A (--$-4VCImmersiveContextMenuOwnerDrawHelper@@@-$ComPtr@UIImmersiveContextMenuOwnerDrawHelper@@@WR.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_PeopleBar@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x69996839 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_PeopleBar@@@details@wil@@QAEX_NW4Reportin.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ??$Make@VCDefaultRegistry@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCDefaultRegistry@@@12@XZ @ 0x69B369D9 (--$Make@VCDefaultRegistry@@$$V@Details@WRL@Microsoft@@YG-AV-$ComPtr@VCDefaultRegistry@@@12@XZ.c)
 */

void *__thiscall CPinnedPeopleList::RuntimeClassInitialize(CPinnedPeopleList *this, struct IPeopleRegistryAccess *a2)
{
  int *v3; // eax
  char *v4; // ecx
  void *v5; // eax
  void *v6; // esi
  int v8; // [esp+0h] [ebp-2Ch]
  int v9; // [esp+4h] [ebp-28h]
  const char *v10; // [esp+4h] [ebp-28h]
  int v11; // [esp+8h] [ebp-24h]
  char *v12; // [esp+1Ch] [ebp-10h] BYREF
  int v13; // [esp+28h] [ebp-4h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PeopleBar>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_PeopleBar>::GetImpl'::`2'::impl,
    1u,
    v8,
    v9);
  v3 = Microsoft::WRL::Details::Make<CDefaultRegistry,>(&v12);
  Microsoft::WRL::ComPtr<IImmersiveContextMenuOwnerDrawHelper>::operator=<CImmersiveContextMenuOwnerDrawHelper>(
    (int *)this + 7,
    v3);
  v4 = v12;
  if ( v12 )
  {
    v12 = 0;
    v10 = v4;
    (*(void (__thiscall **)(_DWORD))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8));
  }
  *((_DWORD *)this + 8) = SHTaskPoolGetUniqueContext();
  EnterCriticalSection(&CPinnedPeopleList::s_registryLock);
  v13 = 0;
  v5 = (void *)(*(int (__thiscall **)(_DWORD))(*(_DWORD *)this + 48))(*(_DWORD *)(*(_DWORD *)this + 48));
  v6 = v5;
  if ( (int)v5 < 0 )
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\PinnedPeople.cpp",
      v5,
      (unsigned int)this,
      v10,
      v11);
  v13 = -1;
  LeaveCriticalSection(&CPinnedPeopleList::s_registryLock);
  return v6;
}
