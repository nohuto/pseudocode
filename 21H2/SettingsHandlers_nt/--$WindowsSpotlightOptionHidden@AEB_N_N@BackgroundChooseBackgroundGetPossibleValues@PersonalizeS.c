/*
 * XREFs of ??$WindowsSpotlightOptionHidden@AEB_N_N@BackgroundChooseBackgroundGetPossibleValues@PersonalizeSettingsTelemetry@@QEAAXAEB_N$$QEA_N@Z @ 0x1800FEC24
 * Callers:
 *     ?GetPossibleValues@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1800F7DB0 (-GetPossibleValues@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAPEAUIInspe.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18000192C (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?Provider@PersonalizeSettingsLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x1800F2AE8 (-Provider@PersonalizeSettingsLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 */

int __fastcall PersonalizeSettingsTelemetry::BackgroundChooseBackgroundGetPossibleValues::WindowsSpotlightOptionHidden<bool const &,bool>(
        __int64 a1,
        char *a2,
        char *a3)
{
  const struct _tlgProvider_t *v6; // rax
  __int64 v7; // r10
  char v8; // al
  __int64 v9; // r8
  char v11; // [rsp+30h] [rbp-68h] BYREF
  char v12; // [rsp+31h] [rbp-67h] BYREF
  _BYTE v13[32]; // [rsp+40h] [rbp-58h] BYREF
  char *v14; // [rsp+60h] [rbp-38h]
  int v15; // [rsp+68h] [rbp-30h]
  int v16; // [rsp+6Ch] [rbp-2Ch]
  char *v17; // [rsp+70h] [rbp-28h]
  int v18; // [rsp+78h] [rbp-20h]
  int v19; // [rsp+7Ch] [rbp-1Ch]

  v6 = PersonalizeSettingsLogging::Provider();
  v7 = (__int64)v6;
  if ( *(_DWORD *)v6 > 5u )
  {
    LODWORD(v6) = 0;
    if ( (*(_QWORD *)(v7 + 16) & 0x200000000000LL) != 0
      && (*(_QWORD *)(v7 + 24) & 0x200000000000LL) == *(_QWORD *)(v7 + 24) )
    {
      v8 = *a3;
      v9 = *(_QWORD *)(a1 + 48);
      v19 = 0;
      v16 = 0;
      v11 = v8;
      v12 = *a2;
      v17 = &v11;
      v14 = &v12;
      v18 = 1;
      v15 = 1;
      LODWORD(v6) = tlgWriteTransfer_EventWriteTransfer(
                      v7,
                      (unsigned __int8 *)dword_1802F39EC,
                      (const GUID *)(v9 + 8),
                      0LL,
                      4u,
                      (PEVENT_DATA_DESCRIPTOR)v13);
    }
  }
  return (int)v6;
}
