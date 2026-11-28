/*
 * XREFs of ?ShowBorder@DesktopSingleViewShellExperiencePersonality@@UAEJW4Border@CSingleViewShellExperience@@W4ACCENT_STATE@@KPBUtagRECT@@@Z @ 0x1025F9F0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YGPAUHWND__@@PAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1025B9FE (-WindowFromViewWrapper@ExperienceManagerUtils@@YGPAUHWND__@@PAUIViewWrapper@ViewManagerInterop@S.c)
 */

int __thiscall DesktopSingleViewShellExperiencePersonality::ShowBorder(_DWORD *this, char a2, int a3, int a4, int a5)
{
  int v5; // ebx
  int v6; // ecx
  _DWORD v8[3]; // [esp+Ch] [ebp-20h] BYREF
  int v9; // [esp+18h] [ebp-14h] BYREF
  int v10; // [esp+1Ch] [ebp-10h]
  int v11; // [esp+20h] [ebp-Ch]
  int v12; // [esp+24h] [ebp-8h]

  v5 = ExperienceManagerUtils::WindowFromViewWrapper(*(_DWORD ***)(this[1] + 12));
  v12 = 0;
  v9 = a3;
  v6 = 1024;
  v10 = 1024;
  v11 = a4;
  if ( a5 )
  {
    v6 = 3584;
    v10 = 3584;
  }
  if ( (a2 & 1) != 0 )
  {
    v6 |= 0x20u;
    v10 = v6;
  }
  if ( (a2 & 2) != 0 )
  {
    v6 |= 0x40u;
    v10 = v6;
  }
  if ( (a2 & 4) != 0 )
  {
    v6 |= 0x80u;
    v10 = v6;
  }
  if ( (a2 & 8) != 0 )
    v10 = v6 | 0x100;
  v8[0] = 19;
  v8[1] = &v9;
  v8[2] = 16;
  SetWindowCompositionAttribute(v5, v8);
  if ( a5 )
    DwmpUpdateAccentBlurRect(v5, a5);
  return 0;
}
