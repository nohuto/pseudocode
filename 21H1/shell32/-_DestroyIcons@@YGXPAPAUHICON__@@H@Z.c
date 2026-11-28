/*
 * XREFs of ?_DestroyIcons@@YGXPAPAUHICON__@@H@Z @ 0x6995F022
 * Callers:
 *     _SHDefExtractIconW@24 @ 0x69920FD0 (_SHDefExtractIconW@24.c)
 *     ?_GetILIndexGivenPXIcon@@YGJPAUPXICONPARAMS@@PAH@Z @ 0x6995EDCF (-_GetILIndexGivenPXIcon@@YGJPAUPXICONPARAMS@@PAH@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall _DestroyIcons(int a1, int a2)
{
  int i; // esi

  for ( i = 0; i < a2; ++i )
  {
    if ( *(_DWORD *)(a1 + 4 * i) )
    {
      DestroyIcon(*(HICON *)(a1 + 4 * i));
      *(_DWORD *)(a1 + 4 * i) = 0;
    }
  }
}
