/*
 * XREFs of ?_AddContextMenuBehavior@SharingUI@@AAEJPAVElement@DirectUI@@@Z @ 0x1037E753
 * Callers:
 *     ?_EnumSharingTargets@SharingUI@@AAEJXZ @ 0x1037F163 (-_EnumSharingTargets@SharingUI@@AAEJXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?IsPPIEdition@@YG_NXZ @ 0x101024FE (-IsPPIEdition@@YG_NXZ.c)
 *     ??$Make@VCExtensionListContextMenuBehavior@@W4tagEXTENSION_LIST_CONTEXT_MENU_COMMANDS@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCExtensionListContextMenuBehavior@@@12@$$QAW4tagEXTENSION_LIST_CONTEXT_MENU_COMMANDS@@@Z @ 0x1037CC5A (--$Make@VCExtensionListContextMenuBehavior@@W4tagEXTENSION_LIST_CONTEXT_MENU_COMMANDS@@@Details@.c)
 */

int __thiscall SharingUI::_AddContextMenuBehavior(SharingUI *this, struct DirectUI::Element *a2)
{
  _DWORD *v3; // esi
  int v4; // edi
  unsigned __int16 v5; // ax
  _DWORD *v6; // [esp+0h] [ebp-8h] BYREF
  int v7; // [esp+4h] [ebp-4h] BYREF

  if ( IsPPIEdition() )
    return 0;
  v7 = 1;
  Microsoft::WRL::Details::Make<CExtensionListContextMenuBehavior,enum tagEXTENSION_LIST_CONTEXT_MENU_COMMANDS>(
    &v6,
    &v7);
  v3 = v6;
  if ( !v6 )
    return -2147024882;
  v5 = StrToID(L"ilPinnedApps");
  v3[4] = DirectUI::Element::FindDescendent(a2, v5);
  v4 = (*(int (__thiscall **)(struct DirectUI::Element *, _DWORD *))(*(_DWORD *)a2 + 88))(a2, v3);
  (*(void (__thiscall **)(_DWORD, _DWORD *))(*v3 + 8))(*(_DWORD *)(*v3 + 8), v3);
  return v4;
}
