/*
 * XREFs of ?PreProcessDIB@GDIHelpers@@YGXHHPAUtagRGBQUAD@@H@Z @ 0x103D29A2
 * Callers:
 *     ?PremultiplyAlphaChannel@GDIHelpers@@YGPAUHBITMAP__@@PAU2@_N@Z @ 0x103D2A1A (-PremultiplyAlphaChannel@GDIHelpers@@YGPAUHBITMAP__@@PAU2@_N@Z.c)
 * Callees:
 *     <none>
 */

void __userpurge GDIHelpers::PreProcessDIB(
        int a1@<edx>,
        int a2@<ecx>,
        GDIHelpers *this,
        int a4,
        int a5,
        struct tagRGBQUAD *a6,
        int a7)
{
  int v7; // edi
  _BYTE *v8; // esi
  unsigned __int8 v9; // al

  v7 = a1 * a2;
  if ( a1 * a2 > 0 )
  {
    v8 = (char *)this + 2;
    do
    {
      v9 = v8[1];
      if ( v9 )
      {
        *v8 = (v9 * (unsigned int)(unsigned __int8)*v8 + 128) / 0xFF;
        *(v8 - 1) = (v9 * (unsigned int)(unsigned __int8)*(v8 - 1) + 128) / 0xFF;
        *(v8 - 2) = (v9 * (unsigned int)(unsigned __int8)*(v8 - 2) + 128) / 0xFF;
      }
      else
      {
        *(_DWORD *)(v8 - 2) = 0;
      }
      v8 += 4;
      --v7;
    }
    while ( v7 );
  }
}
