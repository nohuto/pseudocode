/*
 * XREFs of ?_DDE_SaveLink@@YGJPAU_DDECONV@@PBG@Z @ 0x69C7053D
 * Callers:
 *     ?DDE_AddItem@@YGHPBGPBIPAU_DDECONV@@@Z @ 0x69C6E050 (-DDE_AddItem@@YGHPBGPBIPAU_DDECONV@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _PathQualifyDef@16 @ 0x6996001F (_PathQualifyDef@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall _DDE_SaveLink(int a1, const WCHAR *a2)
{
  unsigned int v3; // esi
  int v4; // edx
  WCHAR *v5; // eax
  int v6; // ecx
  WCHAR *v7; // eax
  int v8; // ecx
  char *v9; // edx
  WCHAR v10; // di
  size_t v12; // [esp-Ch] [ebp-228h]
  const WCHAR *v13; // [esp+0h] [ebp-21Ch]
  void *v14; // [esp+Ch] [ebp-210h] BYREF
  WCHAR pszPathOut[260]; // [esp+10h] [ebp-20Ch] BYREF

  v3 = 260;
  HIDWORD(v12) = a1 + 24;
  LODWORD(v12) = 260;
  PathCchCombine(pszPathOut, v12, a2, v13);
  v4 = 260;
  v5 = pszPathOut;
  do
  {
    if ( !*v5 )
      break;
    ++v5;
    --v4;
  }
  while ( v4 );
  v6 = v4 != 0 ? 260 - v4 : 0;
  if ( v4 )
  {
    v7 = &pszPathOut[v6];
    v3 = 260 - v6;
    if ( 260 == v6 )
      goto LABEL_11;
    v8 = 2147483646;
    v9 = (char *)((char *)L".lnk" - (char *)v7);
    do
    {
      if ( !v8 )
        break;
      v10 = *(WCHAR *)((char *)v7 + (_DWORD)v9);
      if ( !v10 )
        break;
      *v7++ = v10;
      --v8;
      --v3;
    }
    while ( v3 );
    if ( !v3 )
LABEL_11:
      --v7;
    *v7 = 0;
  }
  PathQualifyDef((char *)pszPathOut, v3, 0, 0);
  if ( (***(int (__thiscall ****)(_DWORD, _DWORD, GUID *, void **))(a1 + 20))(
         ***(_DWORD ***)(a1 + 20),
         *(_DWORD *)(a1 + 20),
         &_GUID_0000010b_0000_0000_c000_000000000046,
         &v14) >= 0 )
  {
    (*(void (__thiscall **)(_DWORD, void *, WCHAR *, int))(*(_DWORD *)v14 + 24))(
      *(_DWORD *)(*(_DWORD *)v14 + 24),
      v14,
      pszPathOut,
      1);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v14 + 8))(*(_DWORD *)(*(_DWORD *)v14 + 8), v14);
  }
  return 0;
}
