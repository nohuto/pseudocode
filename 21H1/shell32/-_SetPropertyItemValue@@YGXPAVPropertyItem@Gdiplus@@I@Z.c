/*
 * XREFs of ?_SetPropertyItemValue@@YGXPAVPropertyItem@Gdiplus@@I@Z @ 0x69AF7716
 * Callers:
 *     ?_CopyImageProperties@CImageData@@AAEXPAVImage@Gdiplus@@0@Z @ 0x69AF7095 (-_CopyImageProperties@CImageData@@AAEXPAVImage@Gdiplus@@0@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall _SetPropertyItemValue(int a1, int a2)
{
  int v2; // eax

  v2 = *(unsigned __int16 *)(a1 + 8);
  if ( v2 == 3 )
  {
    if ( *(_DWORD *)(a1 + 4) == 2 )
      **(_WORD **)(a1 + 12) = a2;
  }
  else if ( (_WORD)v2 == 4 && *(_DWORD *)(a1 + 4) == 4 )
  {
    **(_DWORD **)(a1 + 12) = a2;
  }
}
