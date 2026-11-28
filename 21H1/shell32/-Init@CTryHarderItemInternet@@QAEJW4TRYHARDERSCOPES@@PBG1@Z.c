/*
 * XREFs of ?Init@CTryHarderItemInternet@@QAEJW4TRYHARDERSCOPES@@PBG1@Z @ 0x69A87095
 * Callers:
 *     _CreateTryHarderItemInternet@20 @ 0x69A8D040 (_CreateTryHarderItemInternet@20.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x69906057 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetDefaultBrowserTooltipAndIconIndex@CTryHarderItemInternet@@AAEJPAPAGPAH@Z @ 0x69A8C7F0 (-_GetDefaultBrowserTooltipAndIconIndex@CTryHarderItemInternet@@AAEJPAPAGPAH@Z.c)
 *     ?Init@CTryHarderItem@@QAEJW4TRYHARDERSCOPES@@IPBG11PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69CB476F (-Init@CTryHarderItem@@QAEJW4TRYHARDERSCOPES@@IPBG11PBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

signed int __thiscall CTryHarderItemInternet::Init(_DWORD *this, int a2, unsigned __int16 *a3, WCHAR *a4)
{
  WCHAR *v5; // esi
  unsigned __int16 *v6; // ecx
  __int16 v7; // ax
  signed int DefaultBrowserTooltipAndIconIndex; // edi
  CTryHarderItemInternet *v9; // ecx
  WCHAR *v10; // eax
  int v12; // [esp+Ch] [ebp-41Ch] BYREF
  LPVOID pv; // [esp+10h] [ebp-418h] BYREF
  WCHAR v14[260]; // [esp+14h] [ebp-414h] BYREF
  WCHAR Buffer[260]; // [esp+21Ch] [ebp-20Ch] BYREF

  pv = 0;
  v5 = a4;
  if ( !a3 )
    goto LABEL_12;
  v6 = a3;
  do
    v7 = *v6++;
  while ( v7 != (_WORD)pv );
  DefaultBrowserTooltipAndIconIndex = _AllocStringWorker<CTLocalAllocPolicy>(a3, v6 - (a3 + 1), 1, this + 10);
  if ( DefaultBrowserTooltipAndIconIndex >= 0 )
  {
LABEL_12:
    LoadStringW(g_hinst, 0x5B3Bu, Buffer, 260);
    DefaultBrowserTooltipAndIconIndex = CTryHarderItemInternet::_GetDefaultBrowserTooltipAndIconIndex(
                                          v9,
                                          (unsigned __int16 **)&pv,
                                          &v12);
    if ( DefaultBrowserTooltipAndIconIndex >= 0 )
    {
      LoadStringW(g_hinst, 0x5B3Cu, v14, 260);
      v10 = a4;
      if ( !a4 )
      {
        v10 = Buffer;
        v5 = Buffer;
      }
      DefaultBrowserTooltipAndIconIndex = CTryHarderItem::Init(this, a2, v12, v5, v10, pv, 0);
      CoTaskMemFree(pv);
    }
  }
  return DefaultBrowserTooltipAndIconIndex;
}
