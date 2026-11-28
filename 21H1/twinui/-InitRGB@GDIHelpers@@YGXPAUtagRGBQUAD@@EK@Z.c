/*
 * XREFs of ?InitRGB@GDIHelpers@@YGXPAUtagRGBQUAD@@EK@Z @ 0x100E3896
 * Callers:
 *     ?SetFrame@CDCompAbstractThumbnail@@MAGJABUDCompThumbnailFrameInfo@@0@Z @ 0x100DD830 (-SetFrame@CDCompAbstractThumbnail@@MAGJABUDCompThumbnailFrameInfo@@0@Z.c)
 *     ?_CreateColorVisual@CDCompAbstractThumbnail@@IAEJKEPAPAUIDCompositionVisual2@@@Z @ 0x100E3753 (-_CreateColorVisual@CDCompAbstractThumbnail@@IAEJKEPAPAUIDCompositionVisual2@@@Z.c)
 *     ?FillRectARGB@GDIHelpers@@YGXPAUHDC__@@PBUtagRECT@@EK_N@Z @ 0x10238966 (-FillRectARGB@GDIHelpers@@YGXPAUHDC__@@PBUtagRECT@@EK_N@Z.c)
 * Callees:
 *     <none>
 */

void __userpurge GDIHelpers::InitRGB(
        unsigned __int8 a1@<dl>,
        _BYTE *a2@<ecx>,
        GDIHelpers *this,
        struct tagRGBQUAD *a4,
        unsigned __int8 a5,
        unsigned int a6)
{
  a2[3] = a1;
  a2[2] = a1 * (unsigned int)(unsigned __int8)this / 0xFF;
  a2[1] = a1 * ((unsigned __int16)this >> 8) / 0xFFu;
  *a2 = a1 * (unsigned int)BYTE2(this) / 0xFF;
}
