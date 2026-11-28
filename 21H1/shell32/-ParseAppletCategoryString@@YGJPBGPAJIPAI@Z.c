/*
 * XREFs of ?ParseAppletCategoryString@@YGJPBGPAJIPAI@Z @ 0x698AED49
 * Callers:
 *     ?ExtractAppletCategories@@YGJABUtagVARIANT@@PAJIPAI@Z @ 0x698AEC9B (-ExtractAppletCategories@@YGJABUtagVARIANT@@PAJIPAI@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _swscanf_s @ 0x6997CE9D (_swscanf_s.c)
 */

int __userpurge ParseAppletCategoryString@<eax>(
        _DWORD *a1@<edx>,
        const WCHAR *a2@<ecx>,
        const unsigned __int16 *a3,
        int *a4,
        unsigned int a5,
        unsigned int *a6)
{
  int v6; // ebx
  PWSTR v7; // eax
  unsigned int v8; // esi
  const wchar_t *i; // eax
  const wchar_t *v10; // edi
  int v11; // ecx
  char v12; // ah
  unsigned int v13; // edx
  int v15; // [esp-Ch] [ebp-34h]
  PWSTR hMem; // [esp+8h] [ebp-20h]
  int v18; // [esp+10h] [ebp-18h] BYREF
  int v19; // [esp+14h] [ebp-14h] BYREF
  _DWORD v20[2]; // [esp+18h] [ebp-10h] BYREF
  wchar_t v21; // [esp+20h] [ebp-8h]

  v6 = 0;
  v7 = StrDupW(a2);
  hMem = v7;
  if ( !v7 )
    return -2147024882;
  v18 = 0;
  v20[0] = *(_DWORD *)L",;\t ";
  v20[1] = *(_DWORD *)L"\t ";
  v21 = asc_698583E8[4];
  v8 = 0;
  for ( i = (const wchar_t *)__o_wcstok_s(v7, v20, &v18); ; i = (const wchar_t *)__o_wcstok_s(0, v20, &v18) )
  {
    v10 = i;
    if ( !i || v8 >= 0xC )
      break;
    if ( swscanf_s(i, L"0x%x", &v19) <= 0 && swscanf_s(v10, L"0X%x", &v19) <= 0 && swscanf_s(v10, L"%d", &v19) <= 0 )
      continue;
    v11 = v19;
    v12 = 1;
    if ( v19 >= 12 )
      continue;
    switch ( v19 )
    {
      case 4:
        v15 = 2;
        break;
      case 10:
        v15 = 5;
        break;
      case 11:
      case -2:
        continue;
      case -1:
        v8 = 0;
        goto LABEL_17;
      default:
        goto LABEL_14;
    }
    v11 = v15;
    v19 = v15;
LABEL_14:
    v13 = 0;
    if ( v8 )
    {
      while ( v12 )
      {
        v12 = a1[v13++] == v11 ? 0 : v12;
        if ( v13 >= v8 )
        {
          if ( v12 )
            goto LABEL_15;
          break;
        }
      }
    }
    else
    {
LABEL_15:
      a1[v8++] = v11;
    }
  }
LABEL_17:
  LocalFree(hMem);
  if ( !v8 )
  {
    v8 = 1;
    *a1 = 0;
  }
  *a4 = v8;
  return v6;
}
