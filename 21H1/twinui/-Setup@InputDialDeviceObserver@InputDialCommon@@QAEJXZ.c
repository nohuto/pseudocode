/*
 * XREFs of ?Setup@InputDialDeviceObserver@InputDialCommon@@QAEJXZ @ 0x101186C7
 * Callers:
 *     ?RuntimeClassInitialize@CInputDialExperienceManager@@QAEJPAUIServiceProvider@@@Z @ 0x101182EB (-RuntimeClassInitialize@CInputDialExperienceManager@@QAEJPAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ @ 0x100BD1B0 (-Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int __thiscall InputDialCommon::InputDialDeviceObserver::Setup(InputDialCommon::InputDialDeviceObserver *this)
{
  int ObjectQuery; // ebx
  int v3; // [esp+4h] [ebp-B8h] BYREF
  _DWORD v4[12]; // [esp+8h] [ebp-B4h] BYREF
  _BYTE v5[20]; // [esp+38h] [ebp-84h] BYREF
  int v6; // [esp+4Ch] [ebp-70h]
  int v7; // [esp+50h] [ebp-6Ch]
  int v8; // [esp+54h] [ebp-68h]
  int v9; // [esp+58h] [ebp-64h]
  const wchar_t *v10; // [esp+5Ch] [ebp-60h]
  int v11; // [esp+60h] [ebp-5Ch]
  _BYTE v12[20]; // [esp+64h] [ebp-58h] BYREF
  int v13; // [esp+78h] [ebp-44h]
  int v14; // [esp+7Ch] [ebp-40h]
  int v15; // [esp+80h] [ebp-3Ch]
  int v16; // [esp+84h] [ebp-38h]
  int *v17; // [esp+88h] [ebp-34h]
  int v18; // [esp+8Ch] [ebp-30h]
  _BYTE v19[40]; // [esp+90h] [ebp-2Ch] BYREF

  ObjectQuery = 0;
  if ( !*((_DWORD *)this + 1) )
  {
    v4[0] = 0x100000;
    v3 = 1;
    memset(&v4[1], 0, 0x28u);
    v4[11] = 4096;
    qmemcpy(v5, &DEVPKEY_Device_HardwareIds, sizeof(v5));
    v6 = 0;
    v7 = 0;
    v8 = 18;
    v9 = 52;
    v10 = L"HID_DEVICE_UP:0001_U:000E";
    v11 = 2;
    qmemcpy(v12, DEVPKEY_InteractiveControl_DeviceType, sizeof(v12));
    v17 = &v3;
    v13 = 0;
    v14 = 0;
    v15 = 7;
    v16 = 4;
    v18 = 0x200000;
    memset(v19, 0, sizeof(v19));
    ObjectQuery = DevCreateObjectQuery(
                    3,
                    1,
                    0,
                    0,
                    4,
                    v4,
                    InputDialCommon::InputDialDeviceObserver::s_DevQueryCallback,
                    this,
                    (char *)this + 4);
  }
  InputDial::InputDialTraceProvider::Info(
    "internal\\shellcommondesktopbase\\inc\\inputdial\\InputDialCommon.h",
    "na",
    133,
    "InputDialDeviceObserver::Setup: hr=0x%08x",
    ObjectQuery);
  return ObjectQuery;
}
