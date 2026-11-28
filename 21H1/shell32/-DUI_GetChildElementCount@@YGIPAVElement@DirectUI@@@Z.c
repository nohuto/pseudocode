/*
 * XREFs of ?DUI_GetChildElementCount@@YGIPAVElement@DirectUI@@@Z @ 0x69CB281D
 * Callers:
 *     ?OnHidden@COperationStatusTile@@UAEXXZ @ 0x69B1F1F0 (-OnHidden@COperationStatusTile@@UAEXXZ.c)
 *     ?_CompleteTileClose@COperationStatusTile@@AAEXPAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z @ 0x69B232BF (-_CompleteTileClose@COperationStatusTile@@AAEXPAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimat.c)
 *     ?_ExecuteOnDisplay@COperationStatusTile@@AAEXXZ @ 0x69B24DC4 (-_ExecuteOnDisplay@COperationStatusTile@@AAEXXZ.c)
 * Callees:
 *     <none>
 */

int __cdecl DUI_GetChildElementCount()
{
  int v0; // esi
  _DWORD *Children; // eax
  DirectUI::Value *v3; // [esp+4h] [ebp-4h] BYREF

  v0 = 0;
  Children = (_DWORD *)DirectUI::Element::GetChildren(&v3);
  if ( Children )
    v0 = *Children & 0xFFFFFFF;
  DirectUI::Value::Release(v3);
  return v0;
}
