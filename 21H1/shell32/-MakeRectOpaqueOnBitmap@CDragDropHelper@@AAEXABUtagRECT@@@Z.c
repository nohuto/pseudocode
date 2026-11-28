/*
 * XREFs of ?MakeRectOpaqueOnBitmap@CDragDropHelper@@AAEXABUtagRECT@@@Z @ 0x69A8F00A
 * Callers:
 *     ?_AddInfoToWindow@CDragDropHelper@@AAEJXZ @ 0x69A8F625 (-_AddInfoToWindow@CDragDropHelper@@AAEJXZ.c)
 *     ?_DrawDescriptionLine@CDragDropHelper@@AAEXHHPBGPBUtagRECT@@@Z @ 0x69A90657 (-_DrawDescriptionLine@CDragDropHelper@@AAEXHHPBGPBUtagRECT@@@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CDragDropHelper::MakeRectOpaqueOnBitmap(CDragDropHelper *this, const struct tagRECT *a2)
{
  LONG top; // esi
  LONG right; // eax
  LONG i; // edi
  LONG v6; // ecx

  top = a2->top;
  if ( top < a2->bottom )
  {
    right = a2->right;
    do
    {
      for ( i = a2->left; i < right; ++i )
      {
        v6 = i + *((_DWORD *)this + 21) * (*((_DWORD *)this + 22) - top);
        *(_BYTE *)(*((_DWORD *)this + 20) + 4 * v6 + 3) = -1;
        right = a2->right;
      }
      ++top;
    }
    while ( top < a2->bottom );
  }
}
