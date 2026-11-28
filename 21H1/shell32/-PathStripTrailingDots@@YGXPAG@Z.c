/*
 * XREFs of ?PathStripTrailingDots@@YGXPAG@Z @ 0x69BB886F
 * Callers:
 *     ?_GetNewLinkInfo@@YGHPBG00PAGIPAHI@Z @ 0x69A73F23 (-_GetNewLinkInfo@@YGHPBG00PAGIPAHI@Z.c)
 *     ?Save@CFolderShortcut@@UAGJPBGH@Z @ 0x69BB8B90 (-Save@CFolderShortcut@@UAGJPBGH@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall PathStripTrailingDots(const unsigned __int16 *a1)
{
  const unsigned __int16 *i; // eax

  if ( *a1 )
  {
    for ( i = &a1[wcslen(a1) - 1]; *i == 46 && i >= a1; --i )
      *i = 0;
  }
}
