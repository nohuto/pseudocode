/*
 * XREFs of ?_ShowAnimationElementAndSetFocus@CTileAnimationManager@CopyTileAnimationUtils@@AAEJPAVElement@DirectUI@@@Z @ 0x69C214BC
 * Callers:
 *     ?_PrepareAnimationStartup@CTileAnimationManager@CopyTileAnimationUtils@@AAEJW4ANIM_TRANSITION_TYPE@2@PAUIOperationStatusTilePriv@@@Z @ 0x69C210F5 (-_PrepareAnimationStartup@CTileAnimationManager@CopyTileAnimationUtils@@AAEJW4ANIM_TRANSITION_TY.c)
 * Callees:
 *     ?ExecuteSetKeyFocus@CopyTileAnimationUtils@@YGX_NPAVElement@DirectUI@@@Z @ 0x69C2038C (-ExecuteSetKeyFocus@CopyTileAnimationUtils@@YGX_NPAVElement@DirectUI@@@Z.c)
 *     ?ShowAnimationElement@CopyTileAnimationUtils@@YGJ_NPAVElement@DirectUI@@@Z @ 0x69C20D09 (-ShowAnimationElement@CopyTileAnimationUtils@@YGJ_NPAVElement@DirectUI@@@Z.c)
 */

int __thiscall CopyTileAnimationUtils::CTileAnimationManager::_ShowAnimationElementAndSetFocus(
        CopyTileAnimationUtils::CTileAnimationManager *this,
        struct DirectUI::Element *a2)
{
  int v3; // edi
  int v4; // ecx

  v3 = CopyTileAnimationUtils::ShowAnimationElement(1, a2);
  if ( v3 >= 0 )
  {
    v4 = *((_DWORD *)this + 1);
    if ( *(_BYTE *)(v4 + 65) )
    {
      if ( a2 && a2 == *(struct DirectUI::Element **)(v4 + 60) )
        CopyTileAnimationUtils::ExecuteSetKeyFocus(0, a2);
    }
  }
  return v3;
}
