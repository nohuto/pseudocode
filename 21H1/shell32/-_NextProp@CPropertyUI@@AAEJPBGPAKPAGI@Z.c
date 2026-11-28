/*
 * XREFs of ?_NextProp@CPropertyUI@@AAEJPBGPAKPAGI@Z @ 0x69BB6D8F
 * Callers:
 *     ?ParsePropertyName@CPropertyUI@@UAGJPBGPAU_GUID@@PAK2@Z @ 0x69BB6C90 (-ParsePropertyName@CPropertyUI@@UAGJPBGPAU_GUID@@PAK2@Z.c)
 * Callees:
 *     ?StringCchCopyNW@@YGJPAGIPBGI@Z @ 0x6991C466 (-StringCchCopyNW@@YGJPAGIPBGI@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 */

int __userpurge CPropertyUI::_NextProp@<eax>(
        const unsigned __int16 *a1@<edi>,
        const unsigned __int16 *a2@<esi>,
        const unsigned __int16 *lpString,
        unsigned int *a4,
        unsigned __int16 *a5,
        unsigned int a6)
{
  WCHAR *v7; // edi
  PWSTR v8; // eax
  PWSTR v9; // esi
  int result; // eax
  int v11; // esi
  unsigned int v14; // [esp+4h] [ebp-4h]

  v14 = lstrlenW(lpString);
  *a5 = 0;
  if ( *a4 >= v14 )
    return 1;
  v7 = (WCHAR *)&lpString[*a4];
  v8 = StrChrW(v7, 0x3Bu);
  v9 = v8;
  if ( v8 )
  {
    if ( v8 <= v7 )
    {
      v9 = 0;
      result = -2147024809;
    }
    else
    {
      result = StringCchCopyNW(v7, v8 - v7, a1, (unsigned int)a2);
      if ( !v9[1] )
        v9 = 0;
    }
  }
  else
  {
    result = StringCchCopyW(260, (char *)a5, v7, (unsigned int)a1, a2);
  }
  if ( v9 )
    v11 = v9 - lpString + 1;
  else
    v11 = v14;
  *a4 = v11;
  return result;
}
