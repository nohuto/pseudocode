/*
 * XREFs of ?GetValue@CVersionPropertyStore@@UAGJABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x69926D20
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?_MapPropName@CVersionPropertyStore@@AAEHABU_tagpropertykey@@PAGIPAH@Z @ 0x69926E51 (-_MapPropName@CVersionPropertyStore@@AAEHABU_tagpropertykey@@PAGIPAH@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     _InitPropVariantFromStringEx@12 @ 0x69967266 (_InitPropVariantFromStringEx@12.c)
 *     ?_VerQueryValue@CVersionPropertyStore@@AAEJPBGHPAPAXPAI@Z @ 0x69967483 (-_VerQueryValue@CVersionPropertyStore@@AAEJPBGHPAPAXPAI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge CVersionPropertyStore::GetValue@<eax>(
        const struct _GUID *a1@<esi>,
        CVersionPropertyStore *this,
        const struct _tagpropertykey *a3,
        struct tagPROPVARIANT *a4)
{
  int result; // eax
  bool v5; // zf
  LPVOID v6; // edi
  CVersionPropertyStore *v7; // ebx
  WCHAR *v8; // eax
  signed int v9; // ecx
  int v10; // ebx
  int v11; // esi
  int v12; // edx
  _WORD *v13; // eax
  int v14; // ecx
  char *v15; // eax
  int v16; // edx
  int v17; // ecx
  int v18; // edi
  __int16 v19; // si
  WCHAR *v20; // edi
  WCHAR *v21; // ecx
  const struct _GUID *v23; // [esp-4h] [ebp-430h]
  const struct _GUID *v24; // [esp+0h] [ebp-42Ch]
  signed int v25; // [esp+14h] [ebp-418h]
  LPVOID lpBuffer; // [esp+18h] [ebp-414h] BYREF
  LPWSTR pszPath; // [esp+1Ch] [ebp-410h] BYREF
  unsigned int v28; // [esp+20h] [ebp-40Ch] BYREF
  unsigned int v29; // [esp+24h] [ebp-408h] BYREF
  unsigned __int16 v30[128]; // [esp+28h] [ebp-404h] BYREF
  _WORD v31[260]; // [esp+128h] [ebp-304h] BYREF
  unsigned __int16 v32[64]; // [esp+330h] [ebp-FCh] BYREF
  WCHAR SubBlock[60]; // [esp+3B0h] [ebp-7Ch] BYREF

  *(_QWORD *)&a4->vt = 0LL;
  a4->hVal.QuadPart = 0LL;
  result = -2147418113;
  if ( *((_DWORD *)this + 4) )
  {
    v23 = a1;
    if ( !CVersionPropertyStore::_MapPropName((CVersionPropertyStore *)a4, a3, v32, (unsigned int)a4, (int *)&lpBuffer) )
      return 0;
    v5 = a3->pid == 4;
    pszPath = 0;
    v6 = lpBuffer;
    if ( v5 && IsEqualGUID(a1, v24) )
    {
      if ( CVersionPropertyStore::_VerQueryValue(
             (CVersionPropertyStore *)((char *)this - 4),
             L"\\",
             (int)v6,
             &lpBuffer,
             &v28) < 0 )
      {
        v8 = pszPath;
      }
      else
      {
        StringCchPrintfW(
          v30,
          0x80u,
          L"%d.%d.%d.%d",
          *((unsigned __int16 *)lpBuffer + 5),
          *((unsigned __int16 *)lpBuffer + 4),
          *((unsigned __int16 *)lpBuffer + 7),
          *((unsigned __int16 *)lpBuffer + 6));
        v8 = v30;
        pszPath = v30;
      }
      if ( v8 )
      {
LABEL_11:
        PathRemoveBlanksW(v8);
        return InitPropVariantFromStringEx(pszPath, 8, a4);
      }
    }
    v7 = (CVersionPropertyStore *)((char *)this - 4);
    if ( CVersionPropertyStore::_VerQueryValue(
           (CVersionPropertyStore *)((char *)this - 4),
           L"\\VarFileInfo\\Translation",
           (int)v6,
           &lpBuffer,
           &v29) >= 0 )
    {
      if ( a3->pid == 28 && IsEqualGUID(v23, v24) )
      {
        v31[0] = 0;
        v8 = v31;
        pszPath = v31;
        v9 = 0;
        v28 = v29 >> 2;
        v10 = 0;
        v25 = 0;
        if ( v29 >> 2 )
        {
          do
          {
            v11 = v10 + 2;
            if ( (unsigned int)(v10 + 2) > 0x104 )
              break;
            if ( v9 )
            {
              v12 = 260;
              v13 = v31;
              do
              {
                if ( !*v13 )
                  break;
                ++v13;
                --v12;
              }
              while ( v12 );
              v14 = v12 != 0 ? 260 - v12 : 0;
              if ( v12 )
              {
                v15 = (char *)&v31[v14];
                v16 = 260 - v14;
                if ( v14 == 260 )
                  goto LABEL_33;
                v17 = 2147483646;
                v18 = (char *)L", " - v15;
                do
                {
                  if ( !v17 )
                    break;
                  v19 = *(_WORD *)&v15[v18];
                  if ( !v19 )
                    break;
                  *(_WORD *)v15 = v19;
                  v15 += 2;
                  --v17;
                  --v16;
                }
                while ( v16 );
                v11 = v10 + 2;
                if ( !v16 )
LABEL_33:
                  v15 -= 2;
                *(_WORD *)v15 = 0;
              }
              v9 = v25;
              v10 = v11;
            }
            v20 = &v31[v10];
            if ( VerLanguageNameW(*((unsigned __int16 *)lpBuffer + 2 * v9), v20, 260 - v10) > 260 - v10 )
              break;
            v21 = v20 + 1;
            while ( *v20++ )
              ;
            v10 += v20 - v21;
            v9 = v25 + 1;
            v25 = v9;
          }
          while ( v9 < (int)v28 );
          v8 = pszPath;
        }
        v31[259] = 0;
LABEL_10:
        if ( !v8 )
          return 0;
        goto LABEL_11;
      }
      StringCchPrintfW(
        SubBlock,
        0x3Cu,
        L"\\StringFileInfo\\%04X%04X\\%s",
        *(unsigned __int16 *)lpBuffer,
        *((unsigned __int16 *)lpBuffer + 1),
        v32);
      if ( CVersionPropertyStore::_VerQueryValue(v7, SubBlock, (int)v6, (LPVOID *)&pszPath, &v29) < 0 )
      {
        StringCchPrintfW(SubBlock, 0x3Cu, L"\\StringFileInfo\\040904B0\\%s", v32);
        if ( CVersionPropertyStore::_VerQueryValue(v7, SubBlock, (int)v6, (LPVOID *)&pszPath, &v29) < 0 )
        {
          StringCchPrintfW(SubBlock, 0x3Cu, L"\\StringFileInfo\\040904E4\\%s", v32);
          if ( CVersionPropertyStore::_VerQueryValue(v7, SubBlock, (int)v6, (LPVOID *)&pszPath, &v29) < 0 )
          {
            StringCchPrintfW(SubBlock, 0x3Cu, L"\\StringFileInfo\\04090000\\%s", v32);
            if ( CVersionPropertyStore::_VerQueryValue(v7, SubBlock, (int)v6, (LPVOID *)&pszPath, &v29) < 0 )
            {
              v8 = 0;
              pszPath = 0;
              goto LABEL_10;
            }
          }
        }
      }
    }
    v8 = pszPath;
    goto LABEL_10;
  }
  return result;
}
