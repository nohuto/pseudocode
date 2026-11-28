/*
 * XREFs of ?_MakeUniqueNameFormat@@YGJPBGPAGH@Z @ 0x69AEDF82
 * Callers:
 *     ?_StgMakeUniqueNameWithCount@@YGJPAUIStorage@@PBGHKABU_GUID@@PAPAX@Z @ 0x69AEE0C2 (-_StgMakeUniqueNameWithCount@@YGJPAUIStorage@@PBGHKABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?StringCchCopyNW@@YGJPAGIPBGI@Z @ 0x6991C466 (-StringCchCopyNW@@YGJPAGIPBGI@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 */

int __userpurge _MakeUniqueNameFormat@<eax>(
        const WCHAR *a1@<edx>,
        WCHAR *a2@<ecx>,
        const unsigned __int16 *a3,
        unsigned __int16 *a4,
        int a5)
{
  char *v6; // ebx
  const WCHAR *v7; // esi
  LPWSTR v8; // ebx
  WCHAR v9; // dx
  WCHAR v10; // cx
  const WCHAR *v11; // eax
  __int16 *v12; // esi
  int result; // eax
  __int16 v14; // cx
  va_list v15; // edi
  int v16; // eax
  LPWSTR ExtensionW; // eax
  const WCHAR *v18; // esi
  va_list v19; // edi
  int v20; // eax
  const unsigned __int16 *v21; // [esp+0h] [ebp-10h]
  const unsigned __int16 *v22; // [esp+4h] [ebp-Ch]

  v6 = (char *)a1;
  v7 = StrChrW(a2, 0x28u);
  if ( !v7 )
    goto LABEL_16;
  do
  {
    v8 = CharNextW(v7);
    v9 = *v8;
    if ( *v8 )
    {
      v10 = *v8;
      do
      {
        v9 = v10;
        if ( v10 < 0x30u )
          break;
        v9 = v10;
        if ( v10 > 0x39u )
          break;
        v10 = *++v8;
        v9 = *v8;
      }
      while ( *v8 );
    }
    if ( v9 == 41 )
      break;
    v11 = CharNextW(v7);
    v7 = StrChrW(v11, 0x28u);
  }
  while ( v7 );
  v6 = (char *)a1;
  if ( v7 )
  {
    v12 = (__int16 *)(v7 + 1);
    result = StringCchCopyNW(a2, ((char *)v12 - (char *)a2) >> 1, v21, (unsigned int)v22);
    if ( result >= 0 )
    {
      if ( *v12 )
      {
        v14 = *v12;
        do
        {
          if ( (unsigned __int16)(v14 - 48) > 9u )
            break;
          v14 = *++v12;
        }
        while ( *v12 );
      }
      v15 = (va_list)(260 - lstrlenW(a1));
      v16 = lstrlenW(a1);
      return StringCchPrintfW(v15, (unsigned __int16 *)&a1[v16], (signed int)v15, L"%%d%s", v12);
    }
  }
  else
  {
LABEL_16:
    ExtensionW = PathFindExtensionW(a2);
    v18 = ExtensionW;
    if ( ExtensionW )
      result = StringCchCopyNW(a2, ExtensionW - a2, v21, (unsigned int)v22);
    else
      result = StringCchCopyW(260, v6, a2, (unsigned int)v21, v22);
    if ( result >= 0 )
    {
      if ( !v18 )
        v18 = &pszSubIdList;
      v19 = (va_list)(260 - lstrlenW((LPCWSTR)v6));
      v20 = lstrlenW((LPCWSTR)v6);
      return StringCchPrintfW(v19, (unsigned __int16 *)&v6[2 * v20], (signed int)v19, L" (%%d)%s", v18);
    }
  }
  return result;
}
