/*
 * XREFs of ?LogPenSettingsTelemetry@PenSettingsTelemetry@@SAXPEBGW4PenClickType@@AEAUPenSettingsCache@PenSettings@SystemSettings@@@Z @ 0x180157B9C
 * Callers:
 *     ?SetValue@DevicesPenEnablePenWorkspaceAboveLock@PenSettings@SystemSettings@@UEAAJ_N@Z @ 0x180152F30 (-SetValue@DevicesPenEnablePenWorkspaceAboveLock@PenSettings@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180154210 (-SetValue@DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAAJPEAUIPropertyValue@Fo.c)
 *     ?SetValue@DevicesPenSetActionBase@PenSettings@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180154CA0 (-SetValue@DevicesPenSetActionBase@PenSettings@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation.c)
 *     ?SetPathToDesktopApp@DevicesPenSetDesktopAppBase@PenSettings@SystemSettings@@AEAAJAEAV?$ComPtr@UIStorageFile@Storage@Windows@@@WRL@Microsoft@@@Z @ 0x18015531C (-SetPathToDesktopApp@DevicesPenSetDesktopAppBase@PenSettings@SystemSettings@@AEAAJAEAV-$ComPtr@U.c)
 * Callees:
 *     ?Instance@PenSettingsTelemetry@@KAPEAV1@XZ @ 0x180151464 (-Instance@PenSettingsTelemetry@@KAPEAV1@XZ.c)
 *     ?PenButtonCustomizationSettingChanged_@PenSettingsTelemetry@@QEAAXPEBG0K0K@Z @ 0x180157A20 (-PenButtonCustomizationSettingChanged_@PenSettingsTelemetry@@QEAAXPEBG0K0K@Z.c)
 *     ?LogPenSettingsTelemetryLongPress@PenSettingsTelemetry@@SAXPEBGAEAUPenSettingsCache@PenSettings@SystemSettings@@@Z @ 0x180157CC4 (-LogPenSettingsTelemetryLongPress@PenSettingsTelemetry@@SAXPEBGAEAUPenSettingsCache@PenSettings@.c)
 *     ?FindLastPathSegment@wil@@YAPEBGPEBG@Z @ 0x180157D78 (-FindLastPathSegment@wil@@YAPEBGPEBG@Z.c)
 */

void __fastcall PenSettingsTelemetry::LogPenSettingsTelemetry(const unsigned __int16 *a1, int a2, __int64 a3)
{
  const unsigned __int16 *v5; // rdx
  const unsigned __int16 *v6; // rdx
  const WCHAR *v7; // rsi
  const unsigned __int16 *LastPathSegment; // rax
  const unsigned __int16 *v9; // rbp
  _DWORD *v10; // rcx
  PenSettingsTelemetry *v11; // rcx
  int v12; // r9d
  unsigned int v13; // r14d
  const wchar_t *v14; // rdx
  const WCHAR *v15; // rsi
  const unsigned __int16 *v16; // rax
  _DWORD *v17; // rcx

  v5 = (const unsigned __int16 *)(unsigned int)(a2 - 1);
  if ( (_DWORD)v5 )
  {
    v6 = (const unsigned __int16 *)(unsigned int)((_DWORD)v5 - 1);
    if ( (_DWORD)v6 )
    {
      if ( (_DWORD)v6 == 1 )
        PenSettingsTelemetry::LogPenSettingsTelemetryLongPress(
          a1,
          (struct SystemSettings::PenSettings::PenSettingsCache *)a3);
      return;
    }
    v7 = &pszDefault;
    if ( *(_DWORD *)(a3 + 36) > 1u )
      v7 = *(const WCHAR **)(a3 + 40);
    LastPathSegment = wil::FindLastPathSegment(v7, v6);
    v9 = LastPathSegment;
    if ( !LastPathSegment || !*LastPathSegment )
      v9 = (const unsigned __int16 *)v7;
    v10 = (_DWORD *)*((_QWORD *)PenSettingsTelemetry::Instance() + 1);
    if ( v10 && *v10 )
    {
      PenSettingsTelemetry::Instance();
      v12 = *(_DWORD *)(a3 + 36);
      v13 = 2;
      v14 = L"DoubleClick";
LABEL_23:
      PenSettingsTelemetry::PenButtonCustomizationSettingChanged_(
        v11,
        (const WCHAR *)v14,
        (const WCHAR *)a1,
        v12,
        v9,
        v13);
    }
  }
  else
  {
    v15 = &pszDefault;
    v13 = 2;
    if ( *(_DWORD *)a3 > 1u )
      v15 = *(const WCHAR **)(a3 + 8);
    if ( *(_DWORD *)a3 == 5 )
      v13 = *(_DWORD *)(a3 + 32);
    v16 = wil::FindLastPathSegment(v15, v5);
    v9 = v16;
    if ( !v16 || !*v16 )
      v9 = (const unsigned __int16 *)v15;
    v17 = (_DWORD *)*((_QWORD *)PenSettingsTelemetry::Instance() + 1);
    if ( v17 && *v17 )
    {
      PenSettingsTelemetry::Instance();
      v12 = *(_DWORD *)a3;
      v14 = L"SingleClick";
      goto LABEL_23;
    }
  }
}
