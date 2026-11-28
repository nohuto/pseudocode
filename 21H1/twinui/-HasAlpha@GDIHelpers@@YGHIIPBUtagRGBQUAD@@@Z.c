/*
 * XREFs of ?HasAlpha@GDIHelpers@@YGHIIPBUtagRGBQUAD@@@Z @ 0x103D22BB
 * Callers:
 *     ?PremultiplyAlphaChannel@GDIHelpers@@YGPAUHBITMAP__@@PAU2@_N@Z @ 0x103D2A1A (-PremultiplyAlphaChannel@GDIHelpers@@YGPAUHBITMAP__@@PAU2@_N@Z.c)
 * Callees:
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x100A7ACD (-ULongLongToULong@@YGJ_KPAK@Z.c)
 */

BOOL __userpurge GDIHelpers::HasAlpha@<eax>(
        unsigned int a1@<edx>,
        unsigned int a2@<ecx>,
        GDIHelpers *this,
        unsigned int a4,
        unsigned int a5,
        const struct tagRGBQUAD *a6)
{
  BOOL v6; // esi
  unsigned int v7; // ecx
  _BYTE *v8; // eax
  unsigned int *v10; // [esp+0h] [ebp-8h]
  unsigned int v11; // [esp+4h] [ebp-4h] BYREF

  v6 = 0;
  if ( ULongLongToULong((int *)&v11, a1 * (unsigned __int64)a2, v10) >= 0 )
  {
    v7 = 0;
    if ( v11 )
    {
      v8 = (char *)this + 3;
      do
      {
        if ( v6 )
          break;
        v6 = *v8 != 0;
        ++v7;
        v8 += 4;
      }
      while ( v7 < v11 );
    }
  }
  return v6;
}
