/*
 * XREFs of ?ForceCompleteAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QAEXW4ANIM_PROGRESS_STATUS@2@@Z @ 0x69C20428
 * Callers:
 *     ?ForceClosingTileAnimationToComplete@COperationStatusTile@@UAGJXZ @ 0x69B1D360 (-ForceClosingTileAnimationToComplete@COperationStatusTile@@UAGJXZ.c)
 *     ?ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QAE_N_NW4ANIM_PROGRESS_STATUS@CopyTileAnimationUtils@@@Z @ 0x69B1D380 (-ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QAE_N_NW4ANIM_PROGRE.c)
 *     ?_ExecuteStartAnimation@COperationStatusTile@@AAEJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z @ 0x69B24E60 (-_ExecuteStartAnimation@COperationStatusTile@@AAEJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@.c)
 *     ?UpdateAnimationFrame@CTileAnimationManager@CopyTileAnimationUtils@@QAEJ_K@Z @ 0x69C20E46 (-UpdateAnimationFrame@CTileAnimationManager@CopyTileAnimationUtils@@QAEJ_K@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??_GCTileAnimationInterpolatorSet@CopyTileAnimationUtils@@QAEPAXI@Z @ 0x69B1BF04 (--_GCTileAnimationInterpolatorSet@CopyTileAnimationUtils@@QAEPAXI@Z.c)
 *     ??$SafeDelete@UTILE_ANIMATION_DATA@CopyTileAnimationUtils@@@CopyTileAnimationUtils@@YGXPAPAUTILE_ANIMATION_DATA@0@@Z @ 0x69C2016F (--$SafeDelete@UTILE_ANIMATION_DATA@CopyTileAnimationUtils@@@CopyTileAnimationUtils@@YGXPAPAUTILE.c)
 *     ?IsKeyWithin@CopyTileAnimationUtils@@YG_NPAVElement@DirectUI@@@Z @ 0x69C206E3 (-IsKeyWithin@CopyTileAnimationUtils@@YG_NPAVElement@DirectUI@@@Z.c)
 *     ?ShowAnimationElement@CopyTileAnimationUtils@@YGJ_NPAVElement@DirectUI@@@Z @ 0x69C20D09 (-ShowAnimationElement@CopyTileAnimationUtils@@YGJ_NPAVElement@DirectUI@@@Z.c)
 */

void __userpurge CopyTileAnimationUtils::CTileAnimationManager::ForceCompleteAnimation(
        int a1@<ecx>,
        struct DirectUI::Element *a2@<ebx>,
        CopyTileAnimationUtils *a3@<esi>,
        int a4)
{
  int v5; // esi
  bool v6; // cl
  _DWORD *v7; // ebx
  bool v8; // zf
  CopyTileAnimationUtils::CTileAnimationInterpolatorSet *v9; // ecx
  CopyTileAnimationUtils *v11; // [esp-8h] [ebp-10h]
  CopyTileAnimationUtils *v12; // [esp-8h] [ebp-10h]
  CopyTileAnimationUtils *v13; // [esp-8h] [ebp-10h]
  struct DirectUI::Element *v14; // [esp-4h] [ebp-Ch]
  bool v15; // [esp-4h] [ebp-Ch]
  bool v16; // [esp-4h] [ebp-Ch]
  struct DirectUI::Element *v17; // [esp+0h] [ebp-8h]
  struct DirectUI::Element *v18; // [esp+0h] [ebp-8h]
  struct DirectUI::Element *v19; // [esp+0h] [ebp-8h]
  void *v20; // [esp+4h] [ebp-4h] BYREF

  if ( *(_DWORD *)a1 )
  {
    v5 = a1 + 4;
    *(_DWORD *)(*(_DWORD *)(a1 + 4) + 68) = a4;
    v6 = CopyTileAnimationUtils::IsKeyWithin(a3, a2) || CopyTileAnimationUtils::IsKeyWithin(v11, v14);
    *(_BYTE *)(*(_DWORD *)v5 + 65) = v6;
    CopyTileAnimationUtils::ShowAnimationElement(v11, (bool)v14, v17);
    CopyTileAnimationUtils::ShowAnimationElement(v12, v15, v18);
    CopyTileAnimationUtils::ShowAnimationElement(v13, v16, v19);
    v7 = *(_DWORD **)v5;
    *(_DWORD *)v5 = 0;
    v8 = *(_DWORD *)a1 == 0;
    v20 = v7;
    if ( !v8 )
    {
      operator delete(*(void **)a1);
      *(_DWORD *)a1 = 0;
    }
    CopyTileAnimationUtils::SafeDelete<CopyTileAnimationUtils::TILE_ANIMATION_DATA>((void **)(a1 + 4));
    v9 = *(CopyTileAnimationUtils::CTileAnimationInterpolatorSet **)(a1 + 8);
    if ( v9 )
    {
      CopyTileAnimationUtils::CTileAnimationInterpolatorSet::`scalar deleting destructor'(v9, *(_DWORD *)(a1 + 8));
      *(_DWORD *)(a1 + 8) = 0;
    }
    (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD *))(**(_DWORD **)(a1 + 12) + 8))(*(_DWORD *)(a1 + 12), *v7, v7 + 14);
    CopyTileAnimationUtils::SafeDelete<CopyTileAnimationUtils::TILE_ANIMATION_DATA>(&v20);
  }
}
