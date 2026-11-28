/*
 * XREFs of ?IsDeviceInterfaceEnabled@@YG_NPBG@Z @ 0x1036FD5F
 * Callers:
 *     ?OnDafChallengeComplete@MiracastDeviceChallenge@@AAEXJ@Z @ 0x1037633E (-OnDafChallengeComplete@MiracastDeviceChallenge@@AAEXJ@Z.c)
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100A7765 (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

bool __thiscall IsDeviceInterfaceEnabled(void *this)
{
  bool v1; // bl
  int ObjectProperties; // eax
  int v3; // esi
  const struct _GUID *v5; // [esp+0h] [ebp-34h]
  const struct _GUID *v6; // [esp+4h] [ebp-30h]
  int v7; // [esp+Ch] [ebp-28h] BYREF
  int v8; // [esp+10h] [ebp-24h] BYREF
  _BYTE v9[20]; // [esp+14h] [ebp-20h] BYREF
  int v10; // [esp+28h] [ebp-Ch]
  int v11; // [esp+2Ch] [ebp-8h]

  v1 = 0;
  qmemcpy(v9, &DEVPKEY_DeviceInterface_Enabled, sizeof(v9));
  v8 = 0;
  v10 = 0;
  v11 = 0;
  ObjectProperties = DevGetObjectProperties(1, this, 0, 1, v9, &v7, &v8);
  v3 = v8;
  if ( ObjectProperties >= 0
    && v7 == 1
    && *(_DWORD *)(v8 + 16) == 3
    && IsEqualGUID(v5, v6)
    && *(_DWORD *)(v3 + 28) == 17 )
  {
    v1 = **(_BYTE **)(v3 + 36) == 0xFF;
  }
  if ( v3 )
    DevFreeObjectProperties(v7, v3);
  return v1;
}
