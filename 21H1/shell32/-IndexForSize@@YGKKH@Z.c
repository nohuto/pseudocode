/*
 * XREFs of ?IndexForSize@@YGKKH@Z @ 0x698CC779
 * Callers:
 *     ?Draw@CDropShadowAdorner@@UAGJPAUHDC__@@@Z @ 0x698CC4D0 (-Draw@CDropShadowAdorner@@UAGJPAUHDC__@@@Z.c)
 *     ?_SelectShadowTemplate@CDropShadowAdorner@@IAEJH@Z @ 0x698CCA8C (-_SelectShadowTemplate@CDropShadowAdorner@@IAEJH@Z.c)
 *     ?_GetAdornmentBitmap@CSprocketsAdorner@@MAEPAUHBITMAP__@@K@Z @ 0x698CCE00 (-_GetAdornmentBitmap@CSprocketsAdorner@@MAEPAUHBITMAP__@@K@Z.c)
 *     ?ComputeBounds@CSprocketsAdorner@@UAGJPAUtagRECT@@0@Z @ 0x698CD0B0 (-ComputeBounds@CSprocketsAdorner@@UAGJPAUtagRECT@@0@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall IndexForSize(unsigned int a1)
{
  if ( a1 == 16 )
    return 0;
  if ( a1 <= 0x20 )
    return 1;
  if ( a1 <= 0x30 )
    return 2;
  return (a1 > 0x60) + 3;
}
