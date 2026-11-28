/*
 * XREFs of ?_UpdateToMCComplete@CMVPEditControl@@AAEJXZ @ 0x69B3EA80
 * Callers:
 *     ?_OnDetectedChanges@CMVPEditControl@@AAEXXZ @ 0x69B3C967 (-_OnDetectedChanges@CMVPEditControl@@AAEXXZ.c)
 *     ?_UpdateOnSelChange@CMVPEditControl@@AAEXXZ @ 0x69B3E85D (-_UpdateOnSelChange@CMVPEditControl@@AAEXXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_CanShowMCComplete@CMVPEditControl@@AAEJXZ @ 0x69B3A9FB (-_CanShowMCComplete@CMVPEditControl@@AAEJXZ.c)
 *     ?_GetCharacterSelRange@CMVPEditControl@@AAEXPAU_charrange@@@Z @ 0x69B3B91A (-_GetCharacterSelRange@CMVPEditControl@@AAEXPAU_charrange@@@Z.c)
 *     ?_GetCurrentSegment@CMVPEditControl@@AAEJPAPAGPAU_charrange@@@Z @ 0x69B3B960 (-_GetCurrentSegment@CMVPEditControl@@AAEJPAPAGPAU_charrange@@@Z.c)
 *     ?_HideMCComplete@CMVPEditControl@@AAEJXZ @ 0x69B3C02C (-_HideMCComplete@CMVPEditControl@@AAEJXZ.c)
 *     ?_UpdateCurrentText@CMVPEditControl@@AAEJXZ @ 0x69B3E7EE (-_UpdateCurrentText@CMVPEditControl@@AAEJXZ.c)
 */

int __thiscall CMVPEditControl::_UpdateToMCComplete(CMVPEditControl *this)
{
  int CanShowMCComplete; // ebx
  WCHAR *cpMax; // edi
  LONG v4; // eax
  LONG v5; // ecx
  const WCHAR *v6; // ebx
  LCID ThreadLocale; // eax
  LPARAM v9; // [esp+0h] [ebp-28h]
  WPARAM wParam; // [esp+10h] [ebp-18h] BYREF
  int v11; // [esp+18h] [ebp-10h]
  struct _charrange v12; // [esp+1Ch] [ebp-Ch] BYREF

  CanShowMCComplete = CMVPEditControl::_CanShowMCComplete(this);
  v11 = CanShowMCComplete;
  if ( !CanShowMCComplete )
  {
    CMVPEditControl::_UpdateCurrentText(this);
    v12.cpMax = 0;
    if ( CMVPEditControl::_GetCurrentSegment(this, (unsigned __int16 **)&v12.cpMax, (struct _charrange *)&wParam) < 0 )
    {
      CMVPEditControl::_HideMCComplete(this);
    }
    else
    {
      cpMax = (WCHAR *)v12.cpMax;
      if ( lstrlenW((LPCWSTR)v12.cpMax) )
      {
        CMVPEditControl::_GetCharacterSelRange((HWND *)this, &v12);
        v4 = *((_DWORD *)this + 114);
        v5 = *((_DWORD *)this + 113);
        if ( v4 <= v5 || v12.cpMin < v5 || v12.cpMax > v4 )
        {
          v6 = (const WCHAR *)*((_DWORD *)this + 107);
          if ( !v6 || (ThreadLocale = GetThreadLocale(), CompareStringW(ThreadLocale, 1u, cpMax, -1, v6, -1) != 2) )
          {
            CoTaskMemFree(*((LPVOID *)this + 108));
            *((_DWORD *)this + 108) = cpMax;
            cpMax = 0;
            PostMessageW(*((HWND *)this + 53), 0x400u, (unsigned int)wParam, v9);
          }
          CanShowMCComplete = v11;
        }
      }
      CoTaskMemFree(cpMax);
    }
  }
  return CanShowMCComplete;
}
