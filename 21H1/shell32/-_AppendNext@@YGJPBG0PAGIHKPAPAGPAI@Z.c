/*
 * XREFs of ?_AppendNext@@YGJPBG0PAGIHKPAPAGPAI@Z @ 0x69A49186
 * Callers:
 *     ?SHDisplayNameFromScopeAndSubQueries@@YGJPAUIScope@@PAUIShellItemArray@@KKW4_SIGDN@@PAPAG@Z @ 0x69A446E7 (-SHDisplayNameFromScopeAndSubQueries@@YGJPAUIScope@@PAUIShellItemArray@@KKW4_SIGDN@@PAPAG@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SizeTSub@@YGJIIPAI@Z @ 0x69A45CD5 (-SizeTSub@@YGJIIPAI@Z.c)
 *     ?StringCchCatExW@@YGJPAGIPBGPAPAGPAIK@Z @ 0x69A46BCE (-StringCchCatExW@@YGJPAGIPBGPAPAGPAIK@Z.c)
 */

HRESULT __userpurge _AppendNext@<eax>(
        const WCHAR *a1@<ecx>,
        const unsigned __int16 *a2,
        UINT cchMax,
        unsigned __int16 *a4,
        unsigned int a5,
        _DWORD *a6,
        unsigned __int16 *a7,
        unsigned __int16 **a8,
        unsigned int *a9)
{
  bool v9; // zf
  _DWORD *v11; // eax
  unsigned __int16 *v12; // ecx
  UINT v13; // esi
  HRESULT v14; // ebx
  const wchar_t *v15; // edi
  UINT v16; // eax
  signed int v17; // eax
  bool v18; // cf
  unsigned int *v20; // [esp+0h] [ebp-22Ch]
  unsigned int *v21; // [esp+4h] [ebp-228h]
  _DWORD *v22; // [esp+Ch] [ebp-220h]
  unsigned __int16 *v23; // [esp+10h] [ebp-21Ch]
  const WCHAR *v24; // [esp+14h] [ebp-218h]
  unsigned int v25; // [esp+18h] [ebp-214h] BYREF
  unsigned int v26; // [esp+1Ch] [ebp-210h] BYREF
  WCHAR pszOut[260]; // [esp+20h] [ebp-20Ch] BYREF

  v9 = a4 == 0;
  v11 = a6;
  v12 = a7;
  v13 = cchMax;
  v14 = -2147024774;
  v15 = a2;
  *a6 = a2;
  v22 = v11;
  v16 = v13;
  v24 = a1;
  v26 = (unsigned int)a2;
  v23 = v12;
  *(_DWORD *)v12 = v13;
  v25 = v13;
  if ( !v9 )
  {
    v17 = SizeTSub(2u, v13, (int *)&v25, (unsigned int)v20, v21);
    a1 = v24;
    if ( v17 >= 0 )
      v16 = v25;
    else
      v16 = 0;
  }
  if ( v16 )
  {
    v18 = v16 < 0x104;
    if ( v16 > 0x104 )
    {
      v16 = 260;
      v18 = 0;
    }
    if ( !v18 )
      v16 = 260;
    if ( PathCompactPathExW(pszOut, a1, v16, 0) )
    {
      if ( !a4 )
        return StringCchCatExW(v13, v15, pszOut, v22, v23, 0, v20, (unsigned int)v21);
      v14 = StringCchCatExW(v13, a2, L"; ", &v26, (const unsigned __int16 *)&cchMax, 0, v20, (unsigned int)v21);
      if ( v14 >= 0 )
      {
        v13 = cchMax;
        v15 = (const wchar_t *)v26;
        return StringCchCatExW(v13, v15, pszOut, v22, v23, 0, v20, (unsigned int)v21);
      }
    }
  }
  return v14;
}
