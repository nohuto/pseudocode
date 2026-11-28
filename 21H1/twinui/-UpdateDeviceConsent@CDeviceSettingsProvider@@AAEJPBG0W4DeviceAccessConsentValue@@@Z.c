/*
 * XREFs of ?UpdateDeviceConsent@CDeviceSettingsProvider@@AAEJPBG0W4DeviceAccessConsentValue@@@Z @ 0x1035B467
 * Callers:
 *     ?ChangedSetting@CDeviceSettingsProvider@@UAGJPAUISetting@@@Z @ 0x1035A7D0 (-ChangedSetting@CDeviceSettingsProvider@@UAGJPAUISetting@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall CDeviceSettingsProvider::UpdateDeviceConsent(int this, int a2, int a3, int a4)
{
  int v4; // eax
  int *v5; // esi
  int v6; // edi
  PCWSTR StringRawBuffer; // eax
  int v9; // [esp+0h] [ebp-14h] BYREF
  int v10; // [esp+4h] [ebp-10h]
  int v11; // [esp+Ch] [ebp-8h]

  v4 = a2;
  if ( a2 )
  {
    v10 = 0;
  }
  else
  {
    v4 = a3;
    v10 = 1;
  }
  v5 = *(int **)(this + 24);
  v9 = v4;
  v11 = a4;
  v6 = *v5;
  StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(this + 16), 0);
  return (*(int (__thiscall **)(_DWORD, int *, PCWSTR, int *, int))(v6 + 32))(
           *(_DWORD *)(v6 + 32),
           v5,
           StringRawBuffer,
           &v9,
           1);
}
