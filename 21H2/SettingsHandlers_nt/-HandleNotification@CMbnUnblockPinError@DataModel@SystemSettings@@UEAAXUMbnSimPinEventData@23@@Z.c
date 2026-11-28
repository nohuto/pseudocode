/*
 * XREFs of ?HandleNotification@CMbnUnblockPinError@DataModel@SystemSettings@@UEAAXUMbnSimPinEventData@23@@Z @ 0x1800982F0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180017D24 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     LUAIsUserUACAdmin @ 0x180222D50 (LUAIsUserUACAdmin.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CMbnUnblockPinError::HandleNotification(__int64 a1, __int64 a2)
{
  int v4; // ecx
  int v5; // eax
  const wchar_t *v6; // rax
  __int64 v7; // rcx
  int v8; // [rsp+40h] [rbp+18h] BYREF

  v4 = *(_DWORD *)(a2 + 52);
  if ( v4 )
  {
    v5 = *(_DWORD *)(a2 + 24);
    if ( v5 == 2 && *(_DWORD *)a2 == 4 )
    {
      if ( v4 != -2141945326 )
      {
        v6 = L"SystemSettings_Connections_MobileBroadband_ErrorUnknown";
        goto LABEL_21;
      }
      if ( *(_DWORD *)(a2 + 28) )
      {
        if ( *(_DWORD *)(a2 + 32) == -1 )
        {
          v6 = L"SystemSettings_Connections_MobileBroadband_ErrorPukUnknownAttempts";
        }
        else
        {
          v6 = L"SystemSettings_Connections_MobileBroadband_ErrorPukLastAttempt";
          if ( *(_DWORD *)(a2 + 32) != 1 )
            v6 = L"SystemSettings_Connections_MobileBroadband_ErrorPukMoreAttempts";
        }
        goto LABEL_21;
      }
    }
    else
    {
      if ( v4 != -2141945326 )
        goto LABEL_23;
      if ( v5 )
      {
        if ( v5 != 2 )
          goto LABEL_23;
        v8 = 1;
        LUAIsUserUACAdmin(&v8);
        if ( v8 )
          goto LABEL_23;
        v6 = L"SystemSettings_Connections_MobileBroadband_UnblockSimPin_ErrorAdminDescription";
        goto LABEL_21;
      }
      if ( *(_DWORD *)a2 != 4 )
        goto LABEL_23;
    }
    v6 = L"SystemSettings_Connections_MobileBroadband_ErrorSimBlocked";
LABEL_21:
    *(_QWORD *)(a1 + 256) = v6;
    *(_BYTE *)(a1 + 240) = 1;
    goto LABEL_22;
  }
  *(_BYTE *)(a1 + 240) = 0;
LABEL_22:
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CSettingBase *)(a1 + 32),
    L"Description");
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CSettingBase *)(a1 + 32),
    L"IsApplicable");
LABEL_23:
  v7 = *(_QWORD *)(a2 + 40);
  if ( v7 )
  {
    *(_QWORD *)(a2 + 40) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
}
