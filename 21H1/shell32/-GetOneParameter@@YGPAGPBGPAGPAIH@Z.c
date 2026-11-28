/*
 * XREFs of ?GetOneParameter@@YGPAGPBGPAGPAIH@Z @ 0x69C6F722
 * Callers:
 *     ?GetDDECommands@@YGPAIPAGPBU_DDECOMMANDINFO@@H@Z @ 0x69C6F40D (-GetDDECommands@@YGPAIPAGPBU_DDECOMMANDINFO@@H@Z.c)
 * Callees:
 *     ?SkipWhite@@YGPBGPBG@Z @ 0x69C6FF71 (-SkipWhite@@YGPBGPBG@Z.c)
 */

LPWSTR __userpurge GetOneParameter@<eax>(
        LPWSTR a1@<edx>,
        int a2@<ecx>,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned int *a5,
        int a6)
{
  _WORD *v6; // esi
  LPWSTR v7; // esi
  const WCHAR *v8; // edx
  WCHAR v9; // ax
  WCHAR v10; // si
  WCHAR v11; // cx
  WCHAR v12; // di
  WCHAR v13; // cx
  WCHAR v14; // ax
  WCHAR i; // dx
  const unsigned __int16 *v17; // [esp+0h] [ebp-Ch]

  if ( *a1 == 34 )
  {
    v7 = a1 + 1;
    if ( a4 )
    {
      *(_DWORD *)a3 = ((int)a1 - a2) >> 1;
      v8 = a1 + 1;
      v9 = *v7;
      v10 = v9;
      if ( v9 )
      {
        v11 = v9;
        do
        {
          v10 = v11;
          if ( v11 == 34 )
            break;
          v8 = CharNextW(v8);
          v11 = *v8;
          v10 = *v8;
        }
        while ( *v8 );
      }
      if ( v10 )
      {
        v6 = v8;
        a1 = (LPWSTR)(v8 + 1);
LABEL_16:
        v12 = *a1;
        if ( *a1 )
        {
          v13 = *a1;
          while ( v13 != 44 )
          {
            v12 = v13;
            if ( v13 == 41 )
              goto LABEL_27;
            if ( v13 == 93 || v13 == 91 || v13 == 40 )
              return 0;
            if ( v13 > 0x20u )
              v6 = a1;
            a1 = CharNextW(a1);
            v13 = *a1;
            if ( !*a1 )
              goto LABEL_29;
          }
        }
        else
        {
LABEL_27:
          if ( v12 != 44 )
          {
LABEL_29:
            v6[1] = 0;
            return a1;
          }
        }
        ++a1;
        goto LABEL_29;
      }
      return 0;
    }
    *(_DWORD *)a3 = ((int)v7 - a2) >> 1;
    v14 = *v7;
    for ( i = *v7; *v7; i = *v7 )
    {
      i = v14;
      if ( v14 == 34 )
        break;
      v7 = CharNextW(v7);
      v14 = *v7;
    }
    if ( !i )
      return 0;
    *v7 = 0;
    a1 = (LPWSTR)SkipWhite(v17);
    if ( *a1 != 44 )
      return a1;
    return ++a1;
  }
  if ( *a1 == 40 )
    return 0;
  if ( *a1 != 41 )
  {
    if ( *a1 != 44 )
    {
      if ( *a1 != 91 && *a1 != 93 )
      {
        v6 = a1;
        *(_DWORD *)a3 = ((int)a1 - a2) >> 1;
        goto LABEL_16;
      }
      return 0;
    }
    *(_DWORD *)a3 = ((int)a1 - a2) >> 1;
    *a1 = 0;
    return ++a1;
  }
  return a1;
}
