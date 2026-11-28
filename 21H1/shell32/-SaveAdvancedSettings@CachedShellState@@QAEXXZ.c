/*
 * XREFs of ?SaveAdvancedSettings@CachedShellState@@QAEXXZ @ 0x69ADDC3E
 * Callers:
 *     ?GetSetSettings@CachedShellState@@QAEXPAUSHELLSTATEW@@KHH@Z @ 0x69911669 (-GetSetSettings@CachedShellState@@QAEXPAUSHELLSTATEW@@KHH@Z.c)
 *     ?Install_AdvancedShellSettings@@YGXXZ @ 0x69ADDC12 (-Install_AdvancedShellSettings@@YGXXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CachedShellState::SaveAdvancedSettings(CachedShellState *this)
{
  HKEY v2; // edi
  BYTE Data[4]; // [esp+4h] [ebp-8h] BYREF

  if ( this != (CachedShellState *)&CachedShellState::s_cssDefault )
  {
    v2 = (HKEY)SHGetShellKeyEx(1, L"Advanced", 1, 2);
    if ( v2 )
    {
      *(_DWORD *)Data = ((*(_BYTE *)(*((_DWORD *)this + 1) + 4) & 1) == 0) + 1;
      RegSetValueExW(v2, L"Hidden", 0, 4u, Data, 4u);
      *(_DWORD *)Data = (*(_DWORD *)(*((_DWORD *)this + 1) + 4) & 0x10u) >> 4;
      RegSetValueExW(v2, L"ShowCompColor", 0, 4u, Data, 4u);
      *(_DWORD *)Data = (unsigned __int8)(~(unsigned __int8)*(_DWORD *)(*((_DWORD *)this + 1) + 4) & 2) >> 1;
      RegSetValueExW(v2, L"HideFileExt", 0, 4u, Data, 4u);
      *(_DWORD *)Data = (*(_DWORD *)(*((_DWORD *)this + 1) + 4) & 0x100u) >> 8;
      RegSetValueExW(v2, L"DontPrettyPath", 0, 4u, Data, 4u);
      *(_DWORD *)Data = (*(_DWORD *)(*((_DWORD *)this + 1) + 4) & 0x800u) >> 11;
      RegSetValueExW(v2, L"ShowInfoTip", 0, 4u, Data, 4u);
      *(_DWORD *)Data = (*(_DWORD *)(*((_DWORD *)this + 1) + 4) & 0x1000u) >> 12;
      RegSetValueExW(v2, L"HideIcons", 0, 4u, Data, 4u);
      *(_DWORD *)Data = (*(_DWORD *)(*((_DWORD *)this + 1) + 4) & 0x400u) >> 10;
      RegSetValueExW(v2, L"MapNetDrvBtn", 0, 4u, Data, 4u);
      *(_DWORD *)Data = (*(_DWORD *)(*((_DWORD *)this + 1) + 4) & 0x2000u) >> 13;
      RegSetValueExW(v2, L"WebView", 0, 4u, Data, 4u);
      *(_DWORD *)Data = (*(_DWORD *)(*((_DWORD *)this + 1) + 4) & 0x4000u) >> 14;
      RegSetValueExW(v2, L"Filter", 0, 4u, Data, 4u);
      *(_DWORD *)Data = (*(_DWORD *)(*((_DWORD *)this + 1) + 4) & 0x8000u) >> 15;
      RegSetValueExW(v2, L"ShowSuperHidden", 0, 4u, Data, 4u);
      *(_DWORD *)Data = *(_DWORD *)(*((_DWORD *)this + 1) + 32) & 1;
      RegSetValueExW(v2, L"SeparateProcess", 0, 4u, Data, 4u);
      *(_DWORD *)Data = (*(_DWORD *)(*((_DWORD *)this + 1) + 32) & 8u) >> 3;
      RegSetValueExW(v2, L"AutoCheckSelect", 0, 4u, Data, 4u);
      *(_DWORD *)Data = (*(_DWORD *)(*((_DWORD *)this + 1) + 32) & 0x10u) >> 4;
      RegSetValueExW(v2, L"IconsOnly", 0, 4u, Data, 4u);
      *(_DWORD *)Data = (*(_DWORD *)(*((_DWORD *)this + 1) + 32) & 0x20u) >> 5;
      RegSetValueExW(v2, L"ShowTypeOverlay", 0, 4u, Data, 4u);
      *(_DWORD *)Data = (*(_DWORD *)(*((_DWORD *)this + 1) + 32) & 0x40u) >> 6;
      RegSetValueExW(v2, L"ShowStatusBar", 0, 4u, Data, 4u);
      RegCloseKey(v2);
    }
  }
}
