/*
 * XREFs of ?PremultiplyAlphaChannel@GDIHelpers@@YGPAUHBITMAP__@@PAU2@_N@Z @ 0x103D2A1A
 * Callers:
 *     ?CreateIconBitmap@ImmersiveIcons@@YGJUtagSIZE@@00K_NABUIconData2@1@1PAPAUHBITMAP__@@@Z @ 0x103D0EF6 (-CreateIconBitmap@ImmersiveIcons@@YGJUtagSIZE@@00K_NABUIconData2@1@1PAPAUHBITMAP__@@@Z.c)
 * Callees:
 *     ?HasAlpha@GDIHelpers@@YGHIIPBUtagRGBQUAD@@@Z @ 0x103D22BB (-HasAlpha@GDIHelpers@@YGHIIPBUtagRGBQUAD@@@Z.c)
 *     ?PreProcessDIB@GDIHelpers@@YGXHHPAUtagRGBQUAD@@H@Z @ 0x103D29A2 (-PreProcessDIB@GDIHelpers@@YGXHHPAUtagRGBQUAD@@H@Z.c)
 */

HANDLE __thiscall GDIHelpers::PremultiplyAlphaChannel(void *ecx0)
{
  HANDLE v1; // esi
  int v2; // ecx
  unsigned int v4; // [esp+0h] [ebp-20h]
  int v5; // [esp+0h] [ebp-20h]
  unsigned int v6; // [esp+4h] [ebp-1Ch]
  struct tagRGBQUAD *v7; // [esp+4h] [ebp-1Ch]
  const struct tagRGBQUAD *pv; // [esp+8h] [ebp-18h] BYREF
  unsigned int v9; // [esp+Ch] [ebp-14h]
  unsigned int v10; // [esp+10h] [ebp-10h]
  __int16 v11; // [esp+1Ah] [ebp-6h]
  GDIHelpers *v12; // [esp+1Ch] [ebp-4h]

  v1 = CopyImage(ecx0, 0, 0, 0, 0x2000u);
  if ( v1 && GetObjectW(v1, 24, &pv) && v12 && v11 == 32 && GDIHelpers::HasAlpha(v10, v9, v12, v4, v6, pv) )
    GDIHelpers::PreProcessDIB(v10, v9, v12, v2, v5, v7, (int)pv);
  return v1;
}
