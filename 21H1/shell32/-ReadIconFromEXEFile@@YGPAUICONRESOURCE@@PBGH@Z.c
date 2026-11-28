/*
 * XREFs of ?ReadIconFromEXEFile@@YGPAUICONRESOURCE@@PBGH@Z @ 0x69CF67AE
 * Callers:
 *     ?WriteIconToICOFile@@YG_NPBGH0@Z @ 0x69CF7044 (-WriteIconToICOFile@@YG_NPBGH0@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69963E10 (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _FindResourceW@12 @ 0x6997CF8D (_FindResourceW@12.c)
 *     _LoadResource@8 @ 0x6997CF93 (_LoadResource@8.c)
 *     _LockResource@4 @ 0x6997CF99 (_LockResource@4.c)
 *     _EnumResourceNamesExW@24 @ 0x6997CFC8 (_EnumResourceNamesExW@24.c)
 *     _FreeLibrary@4 @ 0x6997CFCE (_FreeLibrary@4.c)
 *     _LoadLibraryExW@12 @ 0x6997D27C (_LoadLibraryExW@12.c)
 *     _SizeofResource@8 @ 0x6997D72B (_SizeofResource@8.c)
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 *     ?AdjustIconImagePointers@@YG_NPAUICONIMAGE@@@Z @ 0x69CF6506 (-AdjustIconImagePointers@@YG_NPAUICONIMAGE@@@Z.c)
 *     ?DWORDFromBigEndianStr@@YGKPBE@Z @ 0x69CF65FE (-DWORDFromBigEndianStr@@YGKPBE@Z.c)
 *     ?FreeIconResource@@YGXPAPAUICONRESOURCE@@@Z @ 0x69CF661D (-FreeIconResource@@YGXPAPAUICONRESOURCE@@@Z.c)
 *     ?IsPNGImage@@YG_NPBE@Z @ 0x69CF6693 (-IsPNGImage@@YG_NPBE@Z.c)
 *     ?IsValidPNGImage@@YG_NPBE@Z @ 0x69CF66C0 (-IsValidPNGImage@@YG_NPBE@Z.c)
 */

struct tagBITMAPINFO *__fastcall ReadIconFromEXEFile(const WCHAR *a1, int a2)
{
  char v2; // bl
  struct tagBITMAPINFO *v3; // edi
  HMODULE Library; // eax
  const WCHAR *v6; // ecx
  int v7; // esi
  HRSRC ResourceW; // eax
  HGLOBAL Resource; // eax
  unsigned __int16 *v10; // eax
  int v11; // eax
  int v12; // eax
  char *v13; // ecx
  LONG *p_biWidth; // ecx
  __int16 v15; // ax
  LONG *p_biHeight; // esi
  unsigned __int16 *v17; // eax
  HRSRC v18; // eax
  HGLOBAL v19; // eax
  _BYTE *v20; // eax
  unsigned __int8 *v21; // esi
  void *v22; // eax
  LONG *v23; // ecx
  void *v25; // eax
  LONG_PTR v26; // [esp-Ch] [ebp-468h]
  size_t v27; // [esp-4h] [ebp-460h]
  size_t v28; // [esp-4h] [ebp-460h]
  unsigned int v29; // [esp+0h] [ebp-45Ch]
  unsigned int v30; // [esp+0h] [ebp-45Ch]
  unsigned int v31; // [esp+0h] [ebp-45Ch]
  void **v32; // [esp+4h] [ebp-458h]
  const unsigned __int16 *v33; // [esp+4h] [ebp-458h]
  void **v34; // [esp+4h] [ebp-458h]
  _DWORD lParam[4]; // [esp+Ch] [ebp-450h] BYREF
  DWORD biClrUsed; // [esp+1Ch] [ebp-440h]
  int v37; // [esp+20h] [ebp-43Ch]
  char *v38; // [esp+24h] [ebp-438h]
  DWORD v39; // [esp+28h] [ebp-434h]
  HRSRC hResInfo; // [esp+2Ch] [ebp-430h]
  int v41; // [esp+30h] [ebp-42Ch]
  LONG *v42; // [esp+34h] [ebp-428h]
  const WCHAR *v43; // [esp+38h] [ebp-424h] BYREF
  unsigned int v44; // [esp+3Ch] [ebp-420h] BYREF
  void *Src; // [esp+40h] [ebp-41Ch]
  HMODULE hModule; // [esp+44h] [ebp-418h]
  __int16 v47; // [esp+48h] [ebp-414h] BYREF
  WCHAR Dest[260]; // [esp+250h] [ebp-20Ch] BYREF

  v2 = 0;
  v3 = 0;
  v44 = 0;
  if ( !ExpandEnvironmentStringsForUserW(0, a1, Dest, 0x104u) )
    goto LABEL_34;
  Library = LoadLibraryExW(Dest, 0, 2u);
  hModule = Library;
  if ( !Library )
    goto LABEL_34;
  v43 = (const WCHAR *)&v47;
  if ( a2 >= 0 )
  {
    lParam[2] = a2;
    v47 = 0;
    v7 = 260;
    lParam[1] = 260;
    HIDWORD(v26) = 3;
    lParam[0] = &v43;
    LODWORD(v26) = lParam;
    lParam[3] = 0;
    EnumResourceNamesExW(Library, (LPCWSTR)0xE, (ENUMRESNAMEPROCW)CIconResourceEnumHelper::MyEnumProcedure, v26, 0, v29);
    v6 = v43;
    Library = hModule;
  }
  else
  {
    v6 = (const WCHAR *)(unsigned __int16)-(__int16)a2;
    v7 = 260;
    v43 = v6;
  }
  ResourceW = FindResourceW(Library, v6, (LPCWSTR)0xE);
  if ( ResourceW )
  {
    Resource = LoadResource(hModule, ResourceW);
    if ( Resource )
    {
      v10 = (unsigned __int16 *)LockResource(Resource);
      Src = v10;
      if ( v10 )
      {
        v11 = v10[2];
        if ( (unsigned __int16)v11 <= 0x3E8u )
        {
          v12 = CTLocalAllocPolicy::Alloc(64, (void *)(36 * v11 + 1084), &v44, v29, v32);
          v3 = (struct tagBITMAPINFO *)v44;
          if ( v12 >= 0 )
          {
            v13 = (char *)(v44 + 524);
            *(_DWORD *)(v44 + 1044) = *((unsigned __int16 *)Src + 2);
            StringCchCopyW(260, v13, Dest, v30, v33);
            p_biWidth = &v3->bmiHeader.biWidth;
            do
            {
              if ( v7 == -2147483386 )
                break;
              v15 = *(_WORD *)((char *)p_biWidth + (char *)&pszSubIdList - (char *)&v3->bmiHeader.biWidth);
              if ( !v15 )
                break;
              *(_WORD *)p_biWidth = v15;
              p_biWidth = (LONG *)((char *)p_biWidth + 2);
              --v7;
            }
            while ( v7 );
            if ( !v7 )
              p_biWidth = (LONG *)((char *)p_biWidth - 2);
            v39 = 0;
            *(_WORD *)p_biWidth = 0;
            biClrUsed = v3[23].bmiHeader.biClrUsed;
            if ( biClrUsed )
            {
              p_biHeight = &v3[24].bmiHeader.biHeight;
              v17 = (unsigned __int16 *)((char *)Src + 18);
              v42 = &v3[24].bmiHeader.biHeight;
              v38 = (char *)Src + 18;
              while ( 1 )
              {
                v18 = FindResourceW(hModule, (LPCWSTR)*v17, (LPCWSTR)3);
                hResInfo = v18;
                if ( !v18 )
                  break;
                v19 = LoadResource(hModule, v18);
                if ( !v19 )
                  break;
                v20 = LockResource(v19);
                Src = v20;
                if ( !v20 )
                  break;
                if ( IsPNGImage(v20) )
                {
                  v21 = (unsigned __int8 *)Src;
                  if ( !IsValidPNGImage(Src) )
                    break;
                  v41 = DWORDFromBigEndianStr(v21 + 16);
                  v37 = DWORDFromBigEndianStr(v21 + 20);
                  if ( (unsigned int)(v37 - 1) <= 0xFF && (unsigned int)(v41 - 1) <= 0xFF )
                  {
                    v22 = (void *)SizeofResource(hModule, hResInfo);
                    p_biHeight = v42;
                    v23 = v42 - 1;
                    *v42 = (LONG)v22;
                    if ( CTLocalAllocPolicy::Alloc(64, v22, v23, v31, v34) < 0 )
                      break;
                    LODWORD(v27) = *p_biHeight;
                    memcpy((void *)*(p_biHeight - 1), Src, v27);
                    *(p_biHeight - 4) = v41;
                    *(p_biHeight - 3) = v37;
                    p_biHeight[2] = *(p_biHeight - 1) + 16;
LABEL_40:
                    p_biHeight += 9;
                    v42 = p_biHeight;
                    goto LABEL_30;
                  }
                  p_biHeight = v42;
                }
                else if ( (unsigned int)(*((_DWORD *)Src + 2) - 2) <= 0x1FE
                       && (unsigned int)(*((_DWORD *)Src + 1) - 1) <= 0xFF )
                {
                  v25 = (void *)SizeofResource(hModule, hResInfo);
                  *p_biHeight = (LONG)v25;
                  if ( CTLocalAllocPolicy::Alloc(64, v25, p_biHeight - 1, v31, v34) < 0 )
                    break;
                  LODWORD(v28) = *p_biHeight;
                  memcpy((void *)*(p_biHeight - 1), Src, v28);
                  if ( !AdjustIconImagePointers(p_biHeight - 4, v3) )
                    break;
                  goto LABEL_40;
                }
                --v3[23].bmiHeader.biClrUsed;
LABEL_30:
                v17 = (unsigned __int16 *)(v38 + 14);
                ++v39;
                v38 += 14;
                if ( v39 >= biClrUsed )
                {
                  if ( v3[23].bmiHeader.biClrUsed )
                    v2 = 1;
                  break;
                }
              }
            }
          }
        }
      }
    }
  }
  FreeLibrary(hModule);
  if ( !v2 )
  {
LABEL_34:
    FreeIconResource(&v44);
    return (struct tagBITMAPINFO *)v44;
  }
  return v3;
}
