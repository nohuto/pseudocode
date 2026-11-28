/*
 * XREFs of ?CPL_ParseToSeparator@@YGPBGPAGPBGIH@Z @ 0x69C0E1BD
 * Callers:
 *     _CPL_ParseCommandLine@32 @ 0x69C0E342 (_CPL_ParseCommandLine@32.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?StringCchCopyExW@@YGJPAGIPBGPAPAGPAIK@Z @ 0x6997680E (-StringCchCopyExW@@YGJPAGIPBGPAPAGPAIK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

unsigned __int16 *__userpurge CPL_ParseToSeparator@<eax>(
        unsigned __int16 *a1@<edx>,
        const wchar_t *a2@<ecx>,
        unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned int a5,
        int a6)
{
  unsigned __int16 *v6; // ebx
  WCHAR v8; // cx
  WCHAR *v9; // eax
  const WCHAR *v10; // esi
  _WORD *v11; // ecx
  WCHAR v12; // ax
  WCHAR v13; // dx
  WCHAR v14; // si
  int v15; // eax
  PWSTR v16; // esi
  unsigned int v18; // [esp+0h] [ebp-430h]
  unsigned int *v19; // [esp+0h] [ebp-430h]
  const unsigned __int16 *v20; // [esp+4h] [ebp-42Ch]
  unsigned int v21; // [esp+4h] [ebp-42Ch]
  WCHAR *v22; // [esp+Ch] [ebp-424h]
  WCHAR *v24; // [esp+14h] [ebp-41Ch]
  WCHAR pszStr[520]; // [esp+1Ch] [ebp-414h] BYREF

  v6 = a1;
  if ( a1 && StringCchCopyW(520, (char *)pszStr, a1, v18, v20) >= 0 )
  {
    v8 = pszStr[0];
    v9 = pszStr;
    v24 = pszStr;
    if ( pszStr[0] == 32 )
    {
      do
        v8 = *++v9;
      while ( *v9 == 32 );
      v24 = v9;
    }
    v10 = v9;
    v22 = v9;
    if ( v8 == 34 )
    {
      v11 = v9 + 1;
      v24 = v9 + 1;
      v12 = v9[1];
      v13 = v12;
      if ( v12 )
      {
        v14 = v12;
        do
        {
          v13 = v14;
          if ( v14 == 34 )
            break;
          v14 = *++v11;
          v13 = *v11;
        }
        while ( *v11 );
        v6 = a1;
        v10 = v22;
      }
      if ( v13 )
      {
        v10 = v11 + 1;
        *v11 = 0;
      }
    }
    if ( a4 )
    {
      v15 = StrCSpnW(v10, L", ");
      v16 = v10[v15] != 0 ? (PWSTR)&v10[v15] : 0;
    }
    else
    {
      v16 = StrChrW(v10, 0x2Cu);
    }
    if ( v16 )
      *v16 = 0;
    if ( a2 )
      StringCchCopyExW((int)a3, a2, v24, 0, 0, (size_t *)0x800, v19, v21);
    if ( v16 )
    {
      *v16 = 44;
      v6 += ((char *)v16 - (char *)pszStr + 2) >> 1;
    }
    else
    {
      return 0;
    }
  }
  else if ( a2 )
  {
    *a2 = 0;
  }
  return v6;
}
