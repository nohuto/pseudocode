/*
 * XREFs of ?_GetDefaultBrowserTooltipAndIconIndex@CTryHarderItemInternet@@AAEJPAPAGPAH@Z @ 0x69A8C7F0
 * Callers:
 *     ?Init@CTryHarderItemInternet@@QAEJW4TRYHARDERSCOPES@@PBG1@Z @ 0x69A87095 (-Init@CTryHarderItemInternet@@QAEJW4TRYHARDERSCOPES@@PBG1@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     _Shell_GetCachedImageIndexW@12 @ 0x6991FB00 (_Shell_GetCachedImageIndexW@12.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _GetDefaultBrowserNameAndIconIndex@8 @ 0x69CB826E (_GetDefaultBrowserNameAndIconIndex@8.c)
 */

int __thiscall CTryHarderItemInternet::_GetDefaultBrowserTooltipAndIconIndex(
        CTryHarderItemInternet *this,
        unsigned __int16 **a2,
        int *a3)
{
  int v3; // esi
  unsigned int v4; // kr00_4
  unsigned int v5; // kr04_4
  LPVOID pv; // [esp+Ch] [ebp-620h] BYREF
  WCHAR Buffer[260]; // [esp+10h] [ebp-61Ch] BYREF
  WCHAR v9[260]; // [esp+218h] [ebp-414h] BYREF
  unsigned __int16 v10[260]; // [esp+420h] [ebp-20Ch] BYREF

  *a2 = 0;
  *a3 = -1;
  if ( GetDefaultBrowserNameAndIconIndex(&pv, a3) < 0 )
    goto LABEL_5;
  LoadStringW(g_hinst, 0x5B3Cu, Buffer, 260);
  v3 = StringCchPrintfW((va_list)a3, v10, 260, Buffer, pv);
  if ( v3 >= 0 )
  {
    v4 = wcslen(v10);
    v3 = _AllocStringWorker<CTCoAllocPolicy>(v10, v4, v4, (char **)a2);
  }
  CoTaskMemFree(pv);
  if ( v3 < 0 )
  {
LABEL_5:
    LoadStringW(g_hinst, 0x5B4Cu, v9, 260);
    v5 = wcslen(v9);
    v3 = _AllocStringWorker<CTCoAllocPolicy>(v9, v5, v5, (char **)a2);
    if ( v3 >= 0 )
      *a3 = Shell_GetCachedImageIndexW(L"shell32.dll", -14, 0);
  }
  return v3;
}
