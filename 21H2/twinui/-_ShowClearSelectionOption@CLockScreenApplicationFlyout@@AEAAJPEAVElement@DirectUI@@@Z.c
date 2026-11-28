/*
 * XREFs of ?_ShowClearSelectionOption@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@@Z @ 0x180295558
 * Callers:
 *     ?_SetupAppList@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1802953BC (-_SetupAppList@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?DUI_SetElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBGPEAUHINSTANCE__@@@Z @ 0x18000D444 (-DUI_SetElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBGPEAUHINSTANCE__@@@Z.c)
 *     SHFormatResMessageArgAlloc @ 0x18000D5F0 (SHFormatResMessageArgAlloc.c)
 *     ?GetAppDisplayNameFromAppId@@YAJPEBGPEAPEAG@Z @ 0x18041B9BC (-GetAppDisplayNameFromAppId@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CLockScreenApplicationFlyout::_ShowClearSelectionOption(
        CLockScreenApplicationFlyout *this,
        struct DirectUI::Element *a2)
{
  int AppDisplayNameFromAppId; // edi
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // rbp
  int v7; // eax
  int v8; // eax
  unsigned int v9; // ebx
  LPVOID pv; // [rsp+50h] [rbp+18h] BYREF
  unsigned __int16 *v12; // [rsp+58h] [rbp+20h] BYREF

  AppDisplayNameFromAppId = 0;
  v5 = StrToID(L"LockScreenRemoveApp");
  Descendent = DirectUI::Element::FindDescendent(a2, v5);
  if ( Descendent )
  {
    pv = 0LL;
    if ( *((_DWORD *)this + 5) == 1 )
    {
      v8 = *((_DWORD *)this + 153);
      if ( v8 == 1 )
      {
        v9 = 10452;
      }
      else
      {
        v9 = 10461;
        if ( v8 != 16 )
          v9 = 10453;
      }
      CoTaskMemFree(0LL);
      v7 = SHFormatResMessageArgAlloc((__int64)&_ImageBase, v9, (__int64)&pv);
    }
    else
    {
      if ( *((_DWORD *)this + 5) != 2 )
      {
        AppDisplayNameFromAppId = -2147418113;
LABEL_15:
        DirectUI::Element::SetLayoutPos(Descendent, 1);
        DirectUI::Element::SetVisible(Descendent, 1);
        CoTaskMemFree(pv);
        return (unsigned int)AppDisplayNameFromAppId;
      }
      CoTaskMemFree(0LL);
      AppDisplayNameFromAppId = GetAppDisplayNameFromAppId(*((PCWSTR *)this + 10), &v12);
      if ( AppDisplayNameFromAppId < 0 )
      {
LABEL_13:
        if ( AppDisplayNameFromAppId >= 0 )
          DUI_SetElementTextAndAccName(Descendent, (const unsigned __int16 *)pv, 0LL);
        goto LABEL_15;
      }
      v7 = SHFormatResMessageArgAlloc((__int64)&_ImageBase, 10458LL, (__int64)&pv, v12);
    }
    AppDisplayNameFromAppId = v7;
    goto LABEL_13;
  }
  return (unsigned int)AppDisplayNameFromAppId;
}
