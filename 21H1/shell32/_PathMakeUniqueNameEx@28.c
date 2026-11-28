/*
 * XREFs of _PathMakeUniqueNameEx@28 @ 0x69A7DC41
 * Callers:
 *     _PathMakeUniqueName@20 @ 0x69A7DC20 (_PathMakeUniqueName@20.c)
 *     _TryMakeUniqueName@24 @ 0x69A7E18A (_TryMakeUniqueName@24.c)
 * Callees:
 *     ?StringCchCopyNW@@YGJPAGIPBGI@Z @ 0x6991C466 (-StringCchCopyNW@@YGJPAGIPBGI@Z.c)
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x6992F410 (-StringCchCatW@@YGJPAGIPBG@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _PathFileExistsForUniqueName@4 @ 0x69A7D740 (_PathFileExistsForUniqueName@4.c)
 */

int __fastcall PathMakeUniqueNameEx(
        WCHAR *a1,
        int a2,
        WCHAR *a3,
        PCWSTR pszStart,
        unsigned __int16 *a5,
        int a6,
        int *a7)
{
  const WCHAR *v7; // ebx
  HRESULT v8; // esi
  unsigned __int16 *v9; // edi
  int v11; // edi
  PWSTR v12; // ebx
  const WCHAR *v13; // ecx
  WCHAR *v14; // edi
  WCHAR v15; // dx
  WCHAR v16; // cx
  LPWSTR ExtensionW; // ebx
  unsigned __int16 v18; // cx
  WCHAR *p_Buffer; // ecx
  int v20; // esi
  WCHAR v21; // ax
  unsigned int v22; // edx
  WCHAR *v23; // ecx
  int v24; // esi
  WCHAR v25; // ax
  WCHAR *v26; // ecx
  __int16 v27; // ax
  unsigned int v28; // ecx
  int v29; // esi
  int v30; // eax
  int v31; // edi
  int i; // ecx
  const unsigned __int16 *v34; // [esp+0h] [ebp-280h]
  size_t *v35; // [esp+0h] [ebp-280h]
  unsigned int v36; // [esp+0h] [ebp-280h]
  unsigned int v37; // [esp+0h] [ebp-280h]
  const unsigned __int16 *v38; // [esp+4h] [ebp-27Ch]
  const unsigned __int16 *v39; // [esp+4h] [ebp-27Ch]
  const unsigned __int16 *v40; // [esp+4h] [ebp-27Ch]
  WCHAR *v42; // [esp+14h] [ebp-26Ch]
  unsigned int v43; // [esp+18h] [ebp-268h]
  size_t cchPath; // [esp+1Ch] [ebp-264h]
  WCHAR *v45; // [esp+2Ch] [ebp-254h] BYREF
  WCHAR Buffer; // [esp+30h] [ebp-250h] BYREF
  __int16 v47; // [esp+32h] [ebp-24Eh] BYREF
  unsigned __int16 v48[262]; // [esp+70h] [ebp-210h] BYREF
  unsigned __int16 *v49; // [esp+290h] [ebp+10h]

  v7 = pszStart;
  cchPath = (unsigned int)a2;
  v42 = (WCHAR *)pszStart;
  if ( a7 )
    *a7 = 0;
  v8 = 0;
  if ( !a2 || !a1 )
    return 0;
  *a1 = 0;
  if ( !pszStart )
  {
    v7 = a3;
    v42 = a3;
  }
  v9 = a5;
  if ( !a5 )
  {
    v45 = a1;
    v11 = 0;
LABEL_13:
    v49 = (unsigned __int16 *)v11;
    v12 = StrChrW(v7, 0x28u);
    if ( !v12 )
      goto LABEL_34;
    do
    {
      v13 = v12 + 1;
      v14 = v12 + 1;
      v15 = v12[1];
      if ( v15 )
      {
        v16 = v12[1];
        do
        {
          v15 = v16;
          if ( v16 < 0x30u )
            break;
          v15 = v16;
          if ( v16 > 0x39u )
            break;
          v16 = *++v14;
          v15 = *v14;
        }
        while ( *v14 );
        v13 = v12 + 1;
      }
      if ( v15 == 41 )
        break;
      v12 = StrChrW(v13, 0x28u);
    }
    while ( v12 );
    v11 = (int)v49;
    if ( v12 )
    {
      ExtensionW = v12 + 1;
      v43 = ExtensionW - v42;
      if ( *ExtensionW )
      {
        v18 = *ExtensionW;
        do
        {
          if ( (unsigned __int16)(v18 - 48) > 9u )
            break;
          v18 = *++ExtensionW;
        }
        while ( *ExtensionW );
      }
      p_Buffer = &Buffer;
      v20 = 32;
      do
      {
        if ( v20 == -2147483614 )
          break;
        v21 = *(WCHAR *)((char *)p_Buffer + (char *)L"%d" - (char *)&Buffer);
        if ( !v21 )
          break;
        *p_Buffer++ = v21;
        --v20;
      }
      while ( v20 );
      v22 = v43;
      if ( !v20 )
        --p_Buffer;
      *p_Buffer = 0;
      v8 = v20 != 0 ? 0 : -2147024774;
    }
    else
    {
LABEL_34:
      ExtensionW = PathFindExtensionW(v42);
      v43 = ExtensionW - v42;
      if ( !LoadStringW(g_hinst, 0x10E1u, &Buffer, 32) )
      {
        v23 = &Buffer;
        v24 = 32;
        do
        {
          if ( v24 == -2147483614 )
            break;
          v25 = *(WCHAR *)((char *)v23 + (char *)L" (%d)" - (char *)&Buffer);
          if ( !v25 )
            break;
          *v23++ = v25;
          --v24;
        }
        while ( v24 );
        if ( !v24 )
          --v23;
        *v23 = 0;
        v8 = v24 != 0 ? 0 : -2147024774;
      }
      v22 = ExtensionW - v42;
    }
    if ( v8 >= 0 )
    {
      v26 = &Buffer;
      do
        v27 = *v26++;
      while ( v27 != WORD2(cchPath) );
      v28 = ((char *)v26 - (char *)&v47) >> 1;
      if ( v28 >= 2 )
      {
        v29 = a6;
        v30 = cchPath - v28 - v22 - v11 + 2;
        if ( (_DWORD)cchPath - v28 - v22 - v11 == -2 )
        {
          v31 = a6;
        }
        else
        {
          v31 = a6 + 10000;
          if ( a6 >= 2147473647 )
            v31 = 0x7FFFFFFF;
          for ( i = 1; i < 214748364; i *= 10 )
          {
            if ( !v30 )
              break;
            --v30;
          }
          if ( v31 >= i )
            v31 = i;
        }
        if ( StringCchCopyNW(v42, v22, v34, (unsigned int)v38) >= 0 )
        {
          HIDWORD(cchPath) = &v45[v43];
          while ( v29 < v31
               && StringCchPrintfW((va_list)v31, v48, 260, &Buffer, v29) >= 0
               && StringCchCatW(260, v48, ExtensionW, v36, v39) >= 0
               && StringCchCopyW(
                    (int)((int)a1 + 2 * cchPath - HIDWORD(cchPath)) >> 1,
                    (char *)HIDWORD(cchPath),
                    v48,
                    v37,
                    v40) >= 0 )
          {
            if ( !PathFileExistsForUniqueName(a1) )
            {
              if ( a7 )
                *a7 = v29;
              return 1;
            }
            ++v29;
          }
        }
      }
    }
    goto LABEL_64;
  }
  if ( StringCchCopyW(a2, (char *)a1, a5, (unsigned int)v34, v38) >= 0 )
  {
    v8 = PathCchAddBackslashEx(a1, __PAIR64__(&v45, cchPath), 0, v35);
    if ( v8 >= 0 )
    {
      while ( *v9++ )
        ;
      v11 = v9 - (a5 + 1);
      goto LABEL_13;
    }
  }
LABEL_64:
  *a1 = 0;
  return 0;
}
