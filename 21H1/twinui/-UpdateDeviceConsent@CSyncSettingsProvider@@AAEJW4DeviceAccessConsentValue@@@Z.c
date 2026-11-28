/*
 * XREFs of ?UpdateDeviceConsent@CSyncSettingsProvider@@AAEJW4DeviceAccessConsentValue@@@Z @ 0x1035BD47
 * Callers:
 *     ?ChangedSetting@CSyncSettingsProvider@@UAGJPAUISetting@@@Z @ 0x1035B6D0 (-ChangedSetting@CSyncSettingsProvider@@UAGJPAUISetting@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall CSyncSettingsProvider::UpdateDeviceConsent(_DWORD *this, int a2)
{
  int *v2; // esi
  int v3; // edi
  PCWSTR StringRawBuffer; // eax
  HSTRING v6; // [esp-10h] [ebp-2Ch]
  _BYTE v7[4]; // [esp+8h] [ebp-14h] BYREF
  int v8; // [esp+Ch] [ebp-10h]
  int v9; // [esp+14h] [ebp-8h]

  v2 = (int *)this[7];
  v9 = a2;
  v6 = (HSTRING)this[4];
  v8 = 3;
  v3 = *v2;
  StringRawBuffer = WindowsGetStringRawBuffer(v6, 0);
  return (*(int (__thiscall **)(_DWORD, int *, PCWSTR, _BYTE *, int))(v3 + 32))(
           *(_DWORD *)(v3 + 32),
           v2,
           StringRawBuffer,
           v7,
           1);
}
