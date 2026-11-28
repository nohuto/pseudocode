/*
 * XREFs of _LoadImageRes@0 @ 0x698CCBA9
 * Callers:
 *     ?_GetAdornmentBitmap@CDropShadowAdorner@@MAEPAUHBITMAP__@@K@Z @ 0x698CCB30 (-_GetAdornmentBitmap@CDropShadowAdorner@@MAEPAUHBITMAP__@@K@Z.c)
 *     ?_GetAdornmentBitmap@CSprocketsAdorner@@MAEPAUHBITMAP__@@K@Z @ 0x698CCE00 (-_GetAdornmentBitmap@CSprocketsAdorner@@MAEPAUHBITMAP__@@K@Z.c)
 *     ?_ShowInstallDialog@CExecuteOpenSearchDescription@@AAEJPBGPAUILocationDescription@@@Z @ 0x69C9C3B4 (-_ShowInstallDialog@CExecuteOpenSearchDescription@@AAEJPBGPAUILocationDescription@@@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall LoadImageRes()
{
  int v0; // esi
  HMODULE Library; // eax

  if ( g_hinstImageRes )
    return 1;
  v0 = 0;
  Library = LoadLibraryExW(L"imageres.dll", 0, 2u);
  if ( Library && _InterlockedCompareExchange((volatile signed __int32 *)&g_hinstImageRes, (signed __int32)Library, 0) )
    FreeLibrary(Library);
  if ( g_hinstImageRes )
    return 1;
  return v0;
}
