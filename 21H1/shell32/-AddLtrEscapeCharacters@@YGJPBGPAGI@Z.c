/*
 * XREFs of ?AddLtrEscapeCharacters@@YGJPBGPAGI@Z @ 0x69B3F0E2
 * Callers:
 *     ?v_DrawContent@CPathPropertyControl@@EAEJPAUHDC__@@PAUtagRECT@@HH@Z @ 0x69B3F250 (-v_DrawContent@CPathPropertyControl@@EAEJPAUHDC__@@PAUtagRECT@@HH@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?StringCchCatNW@@YGJPAGIPBGI@Z @ 0x6996E597 (-StringCchCatNW@@YGJPAGIPBGI@Z.c)
 */

void *__userpurge AddLtrEscapeCharacters@<eax>(
        _WORD *a1@<edx>,
        const WCHAR *a2@<ecx>,
        const unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned int a5)
{
  _WORD *v5; // ebx
  const WCHAR *v6; // edi
  WCHAR v7; // ax
  void *v8; // eax
  void *v9; // esi
  int v11; // ecx
  _WORD *v12; // eax
  int v13; // edx
  char *v14; // eax
  int v15; // ecx
  int v16; // edx
  int v17; // ebx
  __int16 v18; // si
  size_t v19; // [esp-8h] [ebp-18h]
  const unsigned __int16 *v20; // [esp+0h] [ebp-10h]
  const char *v21; // [esp+4h] [ebp-Ch]
  int v22; // [esp+8h] [ebp-8h]

  v5 = a1;
  v6 = a2;
  *a1 = 0;
  v7 = *a2;
  if ( !*a2 )
    return 0;
  while ( v7 != 92 )
  {
    HIDWORD(v19) = CharNextW(v6) - v6;
    LODWORD(v19) = v6;
    v8 = (void *)StringCchCatNW(260, v19, v20, (unsigned int)v21);
    v9 = v8;
    if ( (int)v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\pathcontrol.cpp",
        v8,
        (unsigned int)v20,
        v21,
        v22);
      return v9;
    }
LABEL_18:
    v6 = CharNextW(v6);
    v7 = *v6;
    if ( !*v6 )
      return 0;
  }
  v11 = 260;
  v12 = v5;
  do
  {
    if ( !*v12 )
      break;
    ++v12;
    --v11;
  }
  while ( v11 );
  v13 = v11 != 0 ? 260 - v11 : 0;
  v9 = v11 != 0 ? 0 : (void *)-2147024809;
  if ( v11 )
  {
    v14 = (char *)&v5[v13];
    v15 = 260 - v13;
    if ( v13 == 260 )
      goto LABEL_16;
    v16 = 2147483646;
    v17 = (char *)dword_69886F68 - v14;
    do
    {
      if ( !v16 )
        break;
      v18 = *(_WORD *)&v14[v17];
      if ( !v18 )
        break;
      *(_WORD *)v14 = v18;
      v14 += 2;
      --v16;
      --v15;
    }
    while ( v15 );
    v5 = a1;
    if ( !v15 )
LABEL_16:
      v14 -= 2;
    *(_WORD *)v14 = 0;
    v9 = v15 != 0 ? 0 : (void *)-2147024774;
    if ( v15 )
      goto LABEL_18;
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\pathcontrol.cpp",
    v9,
    (unsigned int)v20,
    v21,
    v22);
  return v9;
}
