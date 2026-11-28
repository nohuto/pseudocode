/*
 * XREFs of ?IsTextUTF8@@YGHPBDH@Z @ 0x69B2E057
 * Callers:
 *     ?IsStreamUTF8@@YGHPAUIStream@@@Z @ 0x69B2DFAA (-IsStreamUTF8@@YGHPAUIStream@@@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall IsTextUTF8(_BYTE *a1, int a2)
{
  int v2; // eax
  int v3; // esi
  int v5; // edx
  int v6; // ecx
  int v7; // ebx
  char v8; // al
  bool v9; // sf
  int v12; // [esp+Ch] [ebp-4h]

  v2 = a2;
  v3 = 1;
  if ( a2 < 3 || *a1 != 0xEF || a1[1] != 0xBB || a1[2] != 0xBF )
  {
    v5 = 0;
    v6 = 1;
    v7 = 0;
    do
    {
      if ( v7 >= v2 )
        break;
      v8 = a1[v7];
      if ( v8 < 0 )
        v6 = 0;
      if ( v5 )
      {
        v3 = (unsigned __int8)((v8 & 0xC0) + 0x80) == 0 ? v3 : 0;
        --v5;
      }
      else if ( (unsigned __int8)v8 >= 0x80u )
      {
        do
        {
          v12 = v5++;
          v9 = (v8 & 0x40) != 0;
          v8 *= 2;
        }
        while ( v9 );
        v5 = v12;
        if ( !v12 )
          v3 = 0;
      }
      v2 = a2;
      ++v7;
    }
    while ( v3 );
    return v6 == 0 ? v3 : 0;
  }
  return v3;
}
