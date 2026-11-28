/*
 * XREFs of ?PowerChanged@CSlideshow@@QAEXIJ@Z @ 0x699621D8
 * Callers:
 *     ?HandlePowerBroadcastMessage@CDesktopWallpaper@@QAEJIJ@Z @ 0x699621AA (-HandlePowerBroadcastMessage@CDesktopWallpaper@@QAEJIJ@Z.c)
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_LightRefresh@CSlideshow@@AAEJK@Z @ 0x69CF8AE3 (-_LightRefresh@CSlideshow@@AAEJK@Z.c)
 *     ?s_GetInterval@CSlideshowSettings@@SGJPAK@Z @ 0x69CFB033 (-s_GetInterval@CSlideshowSettings@@SGJPAK@Z.c)
 */

void __thiscall CSlideshow::PowerChanged(CSlideshow *this, unsigned int a2, int a3)
{
  unsigned int v4; // edi
  char v5; // bl
  DWORD v6; // eax
  char v7; // al
  char v8; // al
  char v9; // al
  UINT_PTR v10; // [esp-Ch] [ebp-30h]
  struct _GUID *v11; // [esp+0h] [ebp-24h]
  const struct _GUID *v12; // [esp+0h] [ebp-24h]
  void (__cdecl *v13)(HWND, UINT, UINT_PTR, DWORD); // [esp+0h] [ebp-24h]
  const struct _GUID *v14; // [esp+4h] [ebp-20h]
  const struct _GUID *v15; // [esp+4h] [ebp-20h]
  DWORD AcValueIndex; // [esp+Ch] [ebp-18h] BYREF
  GUID *ActivePolicyGuid; // [esp+10h] [ebp-14h] BYREF
  _SYSTEM_POWER_STATUS SystemPowerStatus; // [esp+14h] [ebp-10h] BYREF

  v4 = 0;
  v5 = *((_BYTE *)this + 28);
  if ( a2 == 18 )
  {
    ActivePolicyGuid = (GUID *)300000;
    CSlideshowSettings::s_GetInterval(&v11->Data1);
    HIDWORD(v10) = 300000;
    LODWORD(v10) = *((_DWORD *)this + 4);
    if ( (unsigned int)SetTimer((HWND)*((_DWORD *)this + 3), v10, 0, v13) )
      *((_BYTE *)this + 28) |= 0x10u;
  }
  else
  {
    if ( a2 != 32787 )
      goto LABEL_13;
    if ( IsEqualGUID(v11, v14) )
    {
      if ( GetSystemPowerStatus(&SystemPowerStatus) )
      {
        ActivePolicyGuid = 0;
        if ( !PowerGetActiveScheme(0, &ActivePolicyGuid) )
        {
          if ( SystemPowerStatus.ACLineStatus )
            v6 = PowerReadACValueIndex(
                   0,
                   ActivePolicyGuid,
                   &SubGroupOfPowerSettingsGuid,
                   &PowerSettingGuid,
                   &AcValueIndex);
          else
            v6 = PowerReadDCValueIndex(
                   0,
                   ActivePolicyGuid,
                   &SubGroupOfPowerSettingsGuid,
                   &PowerSettingGuid,
                   &AcValueIndex);
          if ( !v6 )
          {
            v7 = *((_BYTE *)this + 28);
            if ( AcValueIndex )
              v8 = v7 | 4;
            else
              v8 = v7 & 0xFB;
            *((_BYTE *)this + 28) = v8;
          }
          LocalFree(ActivePolicyGuid);
        }
      }
      else
      {
        GetLastError();
      }
    }
    else
    {
      if ( !IsEqualGUID(v12, v15) )
        goto LABEL_13;
      if ( *(_DWORD *)(a3 + 20) )
      {
        if ( (v5 & 0x40) == 0 )
          goto LABEL_13;
        v4 = 60000;
        v9 = v5 & 0xBF;
      }
      else
      {
        v9 = v5 | 0x40;
      }
      *((_BYTE *)this + 28) = v9;
    }
  }
LABEL_13:
  if ( v5 != *((_BYTE *)this + 28) )
    CSlideshow::_LightRefresh(this, v4);
}
