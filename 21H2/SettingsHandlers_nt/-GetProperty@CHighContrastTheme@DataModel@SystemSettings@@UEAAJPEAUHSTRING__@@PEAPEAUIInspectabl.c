/*
 * XREFs of ?GetProperty@CHighContrastTheme@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18005C430
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180015CA0 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180018800 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     ?CreateInstance@CHighContrastThemeAction@DataModel@SystemSettings@@SAJPEBGW4EThemeAction@23@PEAPEAV123@@Z @ 0x18005BD8C (-CreateInstance@CHighContrastThemeAction@DataModel@SystemSettings@@SAJPEBGW4EThemeAction@23@PEAP.c)
 *     ?_MakeSureThemeLoaded@CHighContrastTheme@DataModel@SystemSettings@@AEAAJXZ @ 0x18005D37C (-_MakeSureThemeLoaded@CHighContrastTheme@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_GetHCColorIndex@CHighContrastTheme@DataModel@SystemSettings@@AEAAHPEBG@Z @ 0x18005D53C (-_GetHCColorIndex@CHighContrastTheme@DataModel@SystemSettings@@AEAAHPEBG@Z.c)
 *     ?_IsModified@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ @ 0x18005D5B4 (-_IsModified@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ.c)
 *     ?_IsCustomTheme@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ @ 0x18005D648 (-_IsCustomTheme@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::DataModel::CHighContrastTheme::GetProperty(
        SystemSettings::DataModel::CHighContrastTheme *this,
        HSTRING string,
        struct IInspectable **a3)
{
  const WCHAR *StringRawBuffer; // rbp
  const WCHAR *v6; // rcx
  int PVStatics; // edi
  bool IsCustomTheme; // bl
  __int64 v9; // rdx
  bool IsModified; // bl
  __int64 v11; // rdx
  bool v12; // bl
  __int64 v13; // rdx
  RTL_SRWLOCK *v14; // rbx
  SystemSettings::DataModel::CHighContrastTheme *v15; // rcx
  int HCColorIndex; // eax
  unsigned int v17; // ebx
  RTL_SRWLOCK *v19; // [rsp+60h] [rbp+18h] BYREF

  *a3 = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"HighContrastName", -1, 1) == 2 )
  {
    v6 = (const WCHAR *)*((_QWORD *)this + 33);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v6, a3);
  }
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"HighContrastId", -1, 1) == 2 )
  {
    v6 = (const WCHAR *)*((_QWORD *)this + 32);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v6, a3);
  }
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"IsCustomTheme", -1, 1) == 2 )
  {
    IsCustomTheme = SystemSettings::DataModel::CHighContrastTheme::_IsCustomTheme(this);
    PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( PVStatics < 0
      || (v9 = *(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics,
          LOBYTE(v9) = IsCustomTheme,
          PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                        SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                        v9,
                        a3),
          PVStatics < 0) )
    {
      *a3 = 0LL;
    }
    return (unsigned int)PVStatics;
  }
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"IsModified", -1, 1) == 2 )
  {
    IsModified = SystemSettings::DataModel::CHighContrastTheme::_IsModified(this);
    PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( PVStatics < 0
      || (v11 = *(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics,
          LOBYTE(v11) = IsModified,
          PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                        SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                        v11,
                        a3),
          PVStatics < 0) )
    {
      *a3 = 0LL;
    }
    return (unsigned int)PVStatics;
  }
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"CanApply", -1, 1) == 2 )
  {
    v12 = SystemSettings::DataModel::CHighContrastTheme::_IsModified(this);
    PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( PVStatics < 0
      || (v13 = *(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics,
          LOBYTE(v13) = v12,
          PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                        SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                        v13,
                        a3),
          PVStatics < 0) )
    {
      *a3 = 0LL;
    }
    return (unsigned int)PVStatics;
  }
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"ApplyAction", -1, 1) == 2 )
  {
    v19 = 0LL;
    PVStatics = SystemSettings::DataModel::CHighContrastThemeAction::CreateInstance(*((IMalloc **)this + 32), 0, &v19);
    v14 = v19;
    if ( PVStatics >= 0 )
      PVStatics = (*(__int64 (__fastcall **)(RTL_SRWLOCK *, GUID *, struct IInspectable **))v19->Ptr)(
                    v19,
                    &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                    a3);
LABEL_32:
    if ( v14 )
      (*((void (__fastcall **)(RTL_SRWLOCK *))v14->Ptr + 2))(v14);
    return (unsigned int)PVStatics;
  }
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"CancelAction", -1, 1) == 2 )
  {
    v19 = 0LL;
    PVStatics = SystemSettings::DataModel::CHighContrastThemeAction::CreateInstance(*((IMalloc **)this + 32), 1, &v19);
    v14 = v19;
    if ( PVStatics >= 0 )
      PVStatics = (*(__int64 (__fastcall **)(RTL_SRWLOCK *, GUID *, struct IInspectable **))v19->Ptr)(
                    v19,
                    &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                    a3);
    goto LABEL_32;
  }
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"DeleteAction", -1, 1) == 2 )
  {
    v19 = 0LL;
    PVStatics = SystemSettings::DataModel::CHighContrastThemeAction::CreateInstance(*((IMalloc **)this + 32), 2, &v19);
    v14 = v19;
    if ( PVStatics >= 0 )
      PVStatics = (*(__int64 (__fastcall **)(RTL_SRWLOCK *, GUID *, struct IInspectable **))v19->Ptr)(
                    v19,
                    &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                    a3);
    goto LABEL_32;
  }
  PVStatics = SystemSettings::DataModel::CHighContrastTheme::_MakeSureThemeLoaded(this);
  if ( PVStatics >= 0 )
  {
    PVStatics = -2147024809;
    HCColorIndex = SystemSettings::DataModel::CHighContrastTheme::_GetHCColorIndex(
                     v15,
                     (const unsigned __int16 *)StringRawBuffer);
    if ( HCColorIndex < 0 )
    {
      v17 = (unsigned int)v19;
    }
    else
    {
      PVStatics = 0;
      v17 = *((_DWORD *)this + 2 * HCColorIndex + 70);
    }
    if ( PVStatics >= 0 )
    {
      PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
      if ( PVStatics < 0
        || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 88LL))(
                          SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                          v17,
                          a3),
            PVStatics < 0) )
      {
        *a3 = 0LL;
      }
    }
  }
  return (unsigned int)PVStatics;
}
