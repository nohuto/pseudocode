/*
 * XREFs of ?DUI_GetChildElementCount@@YGIPAVElement@DirectUI@@@Z @ 0x103CCA94
 * Callers:
 *     ?_PinElement@CExtensionListContextMenuBehavior@@AAEXPAVElement@DirectUI@@@Z @ 0x101BCD9D (-_PinElement@CExtensionListContextMenuBehavior@@AAEXPAVElement@DirectUI@@@Z.c)
 *     ?_EnumPinnedApps@SharingUI@@AAEJPAUIExtensionList@@IPAVElement@DirectUI@@PAI@Z @ 0x1037F02F (-_EnumPinnedApps@SharingUI@@AAEJPAUIExtensionList@@IPAVElement@DirectUI@@PAI@Z.c)
 *     ?_SyncAppSectionVisibility@SharingUI@@AAEJPAVElement@DirectUI@@PAI@Z @ 0x1037FE18 (-_SyncAppSectionVisibility@SharingUI@@AAEJPAVElement@DirectUI@@PAI@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall DUI_GetChildElementCount(void *this)
{
  int v1; // esi
  _DWORD *Children; // eax
  DirectUI::Value *v4; // [esp+4h] [ebp-4h] BYREF

  v1 = 0;
  Children = (_DWORD *)DirectUI::Element::GetChildren(this, &v4);
  if ( Children )
    v1 = *Children & 0xFFFFFFF;
  DirectUI::Value::Release(v4);
  return v1;
}
