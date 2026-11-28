/*
 * XREFs of _IPropertyStore_SetBool@12 @ 0x69CBA384
 * Callers:
 *     ?QueryObject@CPublishedItemsFolder@@UAGJABU_GUID@@0PAPAX@Z @ 0x69B4A770 (-QueryObject@CPublishedItemsFolder@@UAGJABU_GUID@@0PAPAX@Z.c)
 *     ?_CreateItemPropertyStore@CPublishedItemsFolder@@AAEJPAUIPublishedItemDescription@@PAPAUIPropertyStore@@@Z @ 0x69B4B0A9 (-_CreateItemPropertyStore@CPublishedItemsFolder@@AAEJPAUIPublishedItemDescription@@PAPAUIPropert.c)
 *     ?_InitializeLocation@COpenSearchLocationCreator@@AAEJXZ @ 0x69C9DD32 (-_InitializeLocation@COpenSearchLocationCreator@@AAEJXZ.c)
 *     ?_ParseOpenSearchElement@COpenSearchLocationCreator@@AAEJPAUIXmlReader@@@Z @ 0x69C9E2D5 (-_ParseOpenSearchElement@COpenSearchLocationCreator@@AAEJPAUIXmlReader@@@Z.c)
 *     ?SetLocationSupported@@YGJPAUILocationDescription@@H@Z @ 0x69CA4544 (-SetLocationSupported@@YGJPAUILocationDescription@@H@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __fastcall IPropertyStore_SetBool(int *a1, unsigned int a2, int a3)
{
  __int16 v3; // ax
  int v4; // esi
  _WORD v6[8]; // [esp+0h] [ebp-10h] BYREF

  v6[0] = 11;
  if ( a3 )
    v3 = -1;
  else
    v3 = 0;
  v4 = *a1;
  v6[4] = v3;
  return (*(int (__thiscall **)(_DWORD, int *, unsigned int, _WORD *))(v4 + 24))(*(_DWORD *)(v4 + 24), a1, a2, v6);
}
