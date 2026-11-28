/*
 * XREFs of ??$_Maklocstr@G@std@@YAPAGPBDPAGABU_Cvtvec@@@Z @ 0x1024EF67
 * Callers:
 *     ?_Init@?$numpunct@G@std@@IAEXABV_Locinfo@2@_N@Z @ 0x10255727 (-_Init@-$numpunct@G@std@@IAEXABV_Locinfo@2@_N@Z.c)
 * Callees:
 *     __Mbrtowc @ 0x101274E1 (__Mbrtowc.c)
 *     ??_U@YAPAXI@Z @ 0x1012763F (--_U@YAPAXI@Z.c)
 */

wchar_t *__cdecl std::_Maklocstr<unsigned short>(char *a1, int a2, mbstate_t *a3)
{
  const char *v3; // edi
  unsigned int v4; // ecx
  int v5; // esi
  unsigned int v6; // ebx
  int v7; // eax
  int v8; // esi
  wchar_t *result; // eax
  wchar_t *v10; // ebx
  int v11; // eax
  const _Cvtvec *v12; // [esp+0h] [ebp-20h]
  wchar_t *v13; // [esp+Ch] [ebp-14h]
  unsigned int v14; // [esp+10h] [ebp-10h]
  int v15; // [esp+14h] [ebp-Ch] BYREF
  int v16; // [esp+18h] [ebp-8h] BYREF
  wchar_t v17; // [esp+1Ch] [ebp-4h] BYREF

  v16 = 0;
  v3 = a1;
  v4 = strlen(a1);
  v5 = 0;
  v14 = v4 + 1;
  v6 = v4 + 1;
  if ( v4 != -1 )
  {
    do
    {
      v7 = _Mbrtowc(&v17, v3, __PAIR64__(&v16, v6), a3, v12);
      if ( v7 <= 0 )
        break;
      v3 += v7;
      ++v5;
      v6 -= v7;
    }
    while ( v6 );
    v3 = a1;
  }
  v8 = v5 + 1;
  result = (wchar_t *)operator new[](2 * v8);
  v15 = 0;
  v10 = result;
  v13 = result;
  if ( v8 )
  {
    do
    {
      v11 = _Mbrtowc(v10, v3, __PAIR64__(&v15, v14), a3, v12);
      if ( v11 <= 0 )
        break;
      v3 += v11;
      ++v10;
      --v8;
    }
    while ( v8 );
    result = v13;
  }
  *v10 = 0;
  return result;
}
