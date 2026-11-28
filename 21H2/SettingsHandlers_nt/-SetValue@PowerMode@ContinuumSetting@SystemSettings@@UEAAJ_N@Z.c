/*
 * XREFs of ?SetValue@PowerMode@ContinuumSetting@SystemSettings@@UEAAJ_N@Z @ 0x18017F660
 * Callers:
 *     <none>
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18000192C (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x180056044 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     ?Provider@SettingsHandlersLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x180077978 (-Provider@SettingsHandlersLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 */

__int64 __fastcall SystemSettings::ContinuumSetting::PowerMode::SetValue(
        SystemSettings::ContinuumSetting::PowerMode *this,
        unsigned __int8 a2)
{
  int v2; // edi
  int v4; // eax
  signed int v5; // ebx
  const struct _tlgProvider_t *v6; // r10
  int v7; // eax
  BOOL v9; // [rsp+30h] [rbp-19h] BYREF
  int v10; // [rsp+38h] [rbp-11h] BYREF
  _BYTE v11[32]; // [rsp+40h] [rbp-9h] BYREF
  int *v12; // [rsp+60h] [rbp+17h]
  int v13; // [rsp+68h] [rbp+1Fh]
  int v14; // [rsp+6Ch] [rbp+23h]
  BOOL *v15; // [rsp+70h] [rbp+27h]
  int v16; // [rsp+78h] [rbp+2Fh]
  int v17; // [rsp+7Ch] [rbp+33h]

  v2 = a2;
  v9 = a2 != 0;
  v4 = _RegSetKeyValue(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\MiracastReceiver",
         L"EnabledOnACOnly",
         4u,
         (BYTE *)&v9,
         4u);
  v5 = (unsigned __int16)v4 | 0x80070000;
  if ( v4 <= 0 )
    v5 = v4;
  if ( v5 >= 0 )
  {
    v6 = SettingsHandlersLogging::Provider();
    if ( *(_DWORD *)v6 > 5u
      && (*((_QWORD *)v6 + 2) & 0x400000000000LL) != 0
      && (*((_QWORD *)v6 + 3) & 0x400000000000LL) == *((_QWORD *)v6 + 3) )
    {
      v7 = *((unsigned __int8 *)this + 240);
      v17 = 0;
      v14 = 0;
      v10 = v7;
      v9 = v2;
      v15 = &v9;
      v12 = &v10;
      v16 = 4;
      v13 = 4;
      tlgWriteTransfer_EventWriteTransfer(
        (__int64)v6,
        (unsigned __int8 *)dword_1802FBA65,
        0LL,
        0LL,
        4u,
        (PEVENT_DATA_DESCRIPTOR)v11);
    }
    *((_BYTE *)this + 240) = v2;
  }
  return (unsigned int)v5;
}
