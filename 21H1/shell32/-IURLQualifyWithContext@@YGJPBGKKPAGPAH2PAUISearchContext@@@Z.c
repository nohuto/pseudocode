/*
 * XREFs of ?IURLQualifyWithContext@@YGJPBGKKPAGPAH2PAUISearchContext@@@Z @ 0x69B44923
 * Callers:
 *     ?_ParseURLFromOutsideSource@CShellUrl@@AAEJKW4PURLFOSFLAGS@@PBGPAGPAKPAH@Z @ 0x69B46889 (-_ParseURLFromOutsideSource@CShellUrl@@AAEJKW4PURLFOSFLAGS@@PBGPAGPAKPAH@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?SHGetCurrentDirectory@@YGJPAGK@Z @ 0x69A738A4 (-SHGetCurrentDirectory@@YGJPAGK@Z.c)
 *     ?InitURLSearchHooks@@YGXXZ @ 0x69B44C25 (-InitURLSearchHooks@@YGXXZ.c)
 *     ?TryURLSearchHooks@@YGJPBGPAGIPAUISearchContext@@@Z @ 0x69B45677 (-TryURLSearchHooks@@YGJPBGPAGIPAUISearchContext@@@Z.c)
 *     ?Reset@ShStrW@@QAEXXZ @ 0x69CB2EE4 (-Reset@ShStrW@@QAEXXZ.c)
 *     ?SetSize@ShStrW@@QAEJK@Z @ 0x69CB2F11 (-SetSize@ShStrW@@QAEJK@Z.c)
 *     ?_SetStr@ShStrW@@AAEJPBGK@Z @ 0x69CB30C1 (-_SetStr@ShStrW@@AAEJPBGK@Z.c)
 */

HRESULT __userpurge IURLQualifyWithContext@<eax>(
        DWORD a1@<edx>,
        const WCHAR *a2@<ecx>,
        DWORD cchMax,
        char *a4,
        unsigned int a5,
        unsigned __int16 *a6,
        int *a7,
        int *a8,
        struct ISearchContext *a9)
{
  char v9; // bl
  WCHAR *v10; // edi
  HRESULT v11; // esi
  WCHAR *v12; // eax
  HRESULT v13; // eax
  int v14; // eax
  HRESULT v15; // eax
  HRESULT v16; // eax
  unsigned __int16 *v17; // ecx
  char v18; // al
  const unsigned __int16 *v19; // ebx
  HRESULT v20; // eax
  int v21; // eax
  const WCHAR *v23; // [esp+0h] [ebp-2C4h]
  unsigned __int16 *v24; // [esp+4h] [ebp-2C0h]
  char *pszTranslatedUrl; // [esp+10h] [ebp-2B4h]
  _WORD v26[66]; // [esp+14h] [ebp-2B0h] BYREF
  PWSTR pszPathOut; // [esp+98h] [ebp-22Ch]
  DWORD v28; // [esp+9Ch] [ebp-228h]
  DWORD pcchOut; // [esp+A4h] [ebp-220h] BYREF
  DWORD cchPathOut; // [esp+A8h] [ebp-21Ch] BYREF
  WCHAR cchPathOut_4[266]; // [esp+ACh] [ebp-218h] BYREF
  int v32; // [esp+2C0h] [ebp-4h]

  v9 = a1;
  cchPathOut = a1;
  v10 = (WCHAR *)a2;
  pszTranslatedUrl = a4;
  v11 = 1;
  v28 = 65;
  v26[0] = 0;
  pszPathOut = v26;
  v32 = 0;
  if ( !PathIsURLW(a2) )
  {
    if ( (v9 & 4) == 0 )
    {
      v14 = v10[1];
      if ( v14 == 58 || v14 == 124 || *v10 == 92 )
      {
        v11 = ShStrW::SetSize((ShStrW *)v26, 0x104u);
        if ( v11 < 0 )
          goto LABEL_42;
        cchPathOut = v28;
        if ( SHGetCurrentDirectory(cchPathOut_4) < 0 )
        {
          ShStrW::Reset((ShStrW *)v26);
          v15 = ShStrW::_SetStr((ShStrW *)v26, v10, 0xFFFFFFFF);
        }
        else
        {
          v15 = PathCchCombine(pszPathOut, __PAIR64__(cchPathOut_4, cchPathOut), v10, v23);
        }
        v11 = v15;
        if ( v15 < 0 )
          goto LABEL_42;
        v11 = UrlCreateFromPathW(pszPathOut, pszPathOut, &cchPathOut, 0);
        if ( v11 != -2147467261 )
          goto LABEL_40;
        v11 = ShStrW::SetSize((ShStrW *)v26, cchPathOut);
        if ( v11 < 0 )
          goto LABEL_42;
        cchPathOut = v28;
        v16 = UrlCreateFromPathW(pszPathOut, pszPathOut, &cchPathOut, 0);
        goto LABEL_39;
      }
    }
    v11 = ShStrW::SetSize((ShStrW *)v26, cchMax);
    if ( v11 < 0 )
      goto LABEL_42;
    v18 = cchPathOut;
    v19 = (const unsigned __int16 *)v28;
    pcchOut = v28;
    if ( (cchPathOut & 1) != 0 )
    {
      v20 = UrlApplySchemeW(v10, pszPathOut, &pcchOut, 2u);
      v19 = (const unsigned __int16 *)v28;
      v11 = v20;
      v18 = cchPathOut;
    }
    if ( v11 != 1 )
    {
LABEL_37:
      if ( (cchPathOut & 8) == 0 )
        goto LABEL_40;
      cchPathOut = (DWORD)v19;
      v16 = UrlCanonicalizeW(pszPathOut, pszPathOut, &cchPathOut, 0);
LABEL_39:
      v11 = v16;
LABEL_40:
      if ( v11 >= 0 )
        StringCchCopyW(cchMax, pszTranslatedUrl, pszPathOut, (unsigned int)v23, v24);
      goto LABEL_42;
    }
    if ( (v18 & 0x10) != 0 )
    {
      v11 = UrlFixupW(v10, pszPathOut, (DWORD)v19);
      if ( v11 != 1 )
      {
LABEL_36:
        v19 = (const unsigned __int16 *)v28;
        goto LABEL_37;
      }
      v19 = (const unsigned __int16 *)v28;
      v18 = cchPathOut;
    }
    if ( (v18 & 2) == 0 )
      goto LABEL_43;
    if ( !g_hdpaHooks )
      InitURLSearchHooks();
    v21 = TryURLSearchHooks(v19, v17, (unsigned int)v23, (struct ISearchContext *)v24);
    v11 = v21;
    if ( v21 < 0 || v21 == 1 )
    {
      pcchOut = v28;
      v11 = UrlApplySchemeW(v10, pszPathOut, &pcchOut, 1u);
      if ( v11 == 1 )
      {
LABEL_43:
        v11 = -2147217407;
        goto LABEL_42;
      }
    }
    goto LABEL_36;
  }
  if ( (v9 & 0x10) != 0 )
  {
    v11 = UrlFixupW(v10, (PWSTR)pszTranslatedUrl, cchMax);
    v12 = (WCHAR *)pszTranslatedUrl;
    if ( !v11 )
      v10 = (WCHAR *)pszTranslatedUrl;
  }
  else
  {
    v12 = (WCHAR *)pszTranslatedUrl;
  }
  if ( (v9 & 8) != 0 )
  {
    v13 = UrlCanonicalizeW(v10, v12, &cchMax, 0);
  }
  else
  {
    if ( v12 == v10 )
      goto LABEL_42;
    v13 = StringCchCopyW(cchMax, (char *)v12, v10, (unsigned int)v23, v24);
  }
  v11 = v13;
LABEL_42:
  v32 = 1;
  ShStrW::Reset((ShStrW *)v26);
  v32 = -1;
  return v11;
}
