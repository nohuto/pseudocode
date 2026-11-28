/*
 * XREFs of __Mbrtowc @ 0x101274E1
 * Callers:
 *     ??$_Maklocchr@G@std@@YAGDPAGABU_Cvtvec@@@Z @ 0x1024EEFF (--$_Maklocchr@G@std@@YAGDPAGABU_Cvtvec@@@Z.c)
 *     ??$_Maklocstr@G@std@@YAPAGPBDPAGABU_Cvtvec@@@Z @ 0x1024EF67 (--$_Maklocstr@G@std@@YAPAGPBDPAGABU_Cvtvec@@@Z.c)
 *     ?_Dowiden@?$ctype@G@std@@IBEGD@Z @ 0x10255028 (-_Dowiden@-$ctype@G@std@@IBEGD@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __Getcvt @ 0x101273FB (__Getcvt.c)
 */

int __cdecl _Mbrtowc(wchar_t *lpWideCharStr, const char *lpMultiByteStr, size_t a3, mbstate_t *a4, const _Cvtvec *a5)
{
  _DWORD *v5; // ecx
  mbstate_t *v6; // esi
  const char *v7; // edi
  _Cvtvec v9; // [esp+Ch] [ebp-70h] BYREF
  const char *v10; // [esp+3Ch] [ebp-40h]
  _DWORD *v11; // [esp+40h] [ebp-3Ch]
  _BYTE v12[48]; // [esp+48h] [ebp-34h] BYREF

  v5 = (_DWORD *)HIDWORD(a3);
  v6 = a4;
  v7 = lpMultiByteStr;
  v10 = lpMultiByteStr;
  v11 = (_DWORD *)HIDWORD(a3);
  if ( !lpMultiByteStr || !(_DWORD)a3 )
    return 0;
  if ( !*lpMultiByteStr )
  {
    if ( lpWideCharStr )
      *lpWideCharStr = 0;
    return 0;
  }
  if ( !a4 )
  {
    qmemcpy(v12, _Getcvt(&v9), sizeof(v12));
    v7 = v10;
    v6 = (mbstate_t *)v12;
    v5 = v11;
  }
  if ( *(_DWORD *)&v6[1]._Byte )
  {
    if ( lpWideCharStr )
      *lpWideCharStr = *(unsigned __int8 *)v7;
    return 1;
  }
  if ( *v5 )
  {
    *((_BYTE *)v5 + 1) = *v7;
    if ( v6[1]._Wchar > 1 )
    {
      if ( MultiByteToWideChar(*(_DWORD *)&v6->_Byte, 9u, (LPCCH)v5, 2, (LPWSTR)lpWideCharStr, lpWideCharStr != 0) )
      {
        *v11 = 0;
        return v6[1]._Wchar;
      }
      v5 = v11;
    }
    *v5 = 0;
    goto LABEL_19;
  }
  if ( ((unsigned __int8)(1 << (*v7 & 7)) & *((_BYTE *)&v6[2]._Wchar + (*(unsigned __int8 *)v7 >> 3))) != 0 )
  {
    if ( (unsigned int)a3 < v6[1]._Wchar )
    {
      *(_BYTE *)v11 = *v7;
      return -2;
    }
    if ( v6[1]._Wchar > 1
      && MultiByteToWideChar(*(_DWORD *)&v6->_Byte, 9u, v7, v6[1]._Wchar, (LPWSTR)lpWideCharStr, lpWideCharStr != 0)
      || v7[1] )
    {
      return v6[1]._Wchar;
    }
    *v11 = 0;
LABEL_19:
    *__errno() = 42;
    return -1;
  }
  if ( !MultiByteToWideChar(*(_DWORD *)&v6->_Byte, 9u, v7, 1, (LPWSTR)lpWideCharStr, lpWideCharStr != 0) )
    goto LABEL_19;
  return 1;
}
