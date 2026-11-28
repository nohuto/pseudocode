/*
 * XREFs of ?v_DrawContent@CPathPropertyControl@@EAEJPAUHDC__@@PAUtagRECT@@HH@Z @ 0x69B3F250
 * Callers:
 *     <none>
 * Callees:
 *     ?v_GetDrawTextFlags@CPropertyControlBase@@MAEIHHPAUHDC__@@@Z @ 0x698BD0C0 (-v_GetDrawTextFlags@CPropertyControlBase@@MAEIHHPAUHDC__@@@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_IsEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ @ 0x6996C891 (-_IsEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?AddLtrEscapeCharacters@@YGJPBGPAGI@Z @ 0x69B3F0E2 (-AddLtrEscapeCharacters@@YGJPBGPAGI@Z.c)
 */

void *__thiscall CPathPropertyControl::v_DrawContent(LPWSTR *this, HDC a2, struct tagRECT *lprc, int a4, int a5)
{
  UINT DrawTextFlags; // eax
  UINT v7; // edi
  void *v8; // eax
  void *v9; // esi
  const unsigned __int16 *v11; // ecx
  void *v12; // eax
  unsigned int v13; // [esp+0h] [ebp-424h]
  unsigned __int16 *v14; // [esp+0h] [ebp-424h]
  unsigned int v15; // [esp+0h] [ebp-424h]
  unsigned int v16; // [esp+0h] [ebp-424h]
  const unsigned __int16 *v17; // [esp+4h] [ebp-420h]
  const char *v18; // [esp+4h] [ebp-420h]
  const unsigned __int16 *v19; // [esp+4h] [ebp-420h]
  const char *v20; // [esp+4h] [ebp-420h]
  int v21; // [esp+8h] [ebp-41Ch]
  WCHAR v22[260]; // [esp+10h] [ebp-414h] BYREF
  WCHAR pszPath[260]; // [esp+218h] [ebp-20Ch] BYREF

  DrawTextFlags = CPropertyControlBase::v_GetDrawTextFlags((CPropertyControlBase *)this, a4, a5, a2);
  v7 = DrawTextFlags;
  if ( a5 )
  {
    DrawTextExW(a2, this[51], -1, lprc, DrawTextFlags, 0);
  }
  else if ( !Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty(this + 51) )
  {
    v8 = (void *)StringCchCopyW(260, (char *)pszPath, this[51], v13, v17);
    v9 = v8;
    if ( (int)v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\pathcontrol.cpp",
        v8,
        (unsigned int)v14,
        v18,
        v21);
      return v9;
    }
    PathCompactPathW(a2, pszPath, lprc->right - lprc->left);
    if ( (v7 & 0x20000) != 0 )
      v7 = v7 & 0xFFFDFFFD | 2;
    if ( (int)AddLtrEscapeCharacters(v22, pszPath, v11, v14, (unsigned int)v18) < 0 )
    {
      v12 = (void *)StringCchCopyW(260, (char *)v22, pszPath, v15, v19);
      v9 = v12;
      if ( (int)v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\shell32\\pathcontrol.cpp",
          v12,
          v16,
          v20,
          v21);
        return v9;
      }
    }
    DrawTextExW(a2, v22, -1, lprc, v7, 0);
  }
  return 0;
}
