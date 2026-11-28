/*
 * XREFs of ?IndexForSize@@YAKKH@Z @ 0x18000EAEC
 * Callers:
 *     ?ComputeBounds@CSprocketsAdorner@@UEAAJPEAUtagRECT@@0@Z @ 0x18000DE20 (-ComputeBounds@CSprocketsAdorner@@UEAAJPEAUtagRECT@@0@Z.c)
 *     ?_SelectShadowTemplate@CDropShadowAdorner@@IEAAJH@Z @ 0x18000E494 (-_SelectShadowTemplate@CDropShadowAdorner@@IEAAJH@Z.c)
 *     ?Draw@CDropShadowAdorner@@UEAAJPEAUHDC__@@@Z @ 0x18000E6B0 (-Draw@CDropShadowAdorner@@UEAAJPEAUHDC__@@@Z.c)
 *     ?_GetAdornmentBitmap@CSprocketsAdorner@@MEAAPEAUHBITMAP__@@K@Z @ 0x18000EB20 (-_GetAdornmentBitmap@CSprocketsAdorner@@MEAAPEAUHBITMAP__@@K@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IndexForSize(unsigned int a1)
{
  if ( a1 == 16 )
    return 0LL;
  if ( a1 <= 0x20 )
    return 1LL;
  if ( a1 <= 0x30 )
    return 2LL;
  return (unsigned int)(a1 > 0x60) + 3;
}
