/*
 * XREFs of _StartMiracastDisplayDeviceWithActivityId@28 @ 0x103D3EC3
 * Callers:
 *     ?StartConnection@MiracastConnection@@QAEX_N@Z @ 0x103721A6 (-StartConnection@MiracastConnection@@QAEX_N@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _memset @ 0x10127BEE (_memset.c)
 *     ?HolographicStartMiracastDisplayDeviceEx@@YG?AW4D3DKMT_MIRACAST_DEVICE_STATUS@@PAU_D3DKMT_MIRACAST_START@@@Z @ 0x103D3D8B (-HolographicStartMiracastDisplayDeviceEx@@YG-AW4D3DKMT_MIRACAST_DEVICE_STATUS@@PAU_D3DKMT_MIRACA.c)
 */

int __fastcall StartMiracastDisplayDeviceWithActivityId(
        wchar_t *Source,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7)
{
  const wchar_t *v9; // eax
  rsize_t v11; // [esp-Ch] [ebp-244h]
  _BYTE v12[12]; // [esp-4h] [ebp-23Ch]
  DWORD pulDeviceFamily; // [esp+Ch] [ebp-22Ch] BYREF
  int v14; // [esp+10h] [ebp-228h] BYREF
  wchar_t Destination[260]; // [esp+14h] [ebp-224h] BYREF
  int v16; // [esp+21Ch] [ebp-1Ch]
  int v17; // [esp+220h] [ebp-18h]
  int v18; // [esp+224h] [ebp-14h]
  int v19; // [esp+228h] [ebp-10h]
  int v20; // [esp+22Ch] [ebp-Ch]
  int v21; // [esp+230h] [ebp-8h]

  *(_DWORD *)v12 = 520;
  memset(Destination, 0, *(size_t *)v12);
  v17 = 0;
  v16 = a2;
  v14 = 548;
  v18 = a4;
  v19 = a5;
  v20 = a6;
  v21 = a7;
  if ( Source )
  {
    *(_DWORD *)v12 = 260;
    v9 = (const wchar_t *)_wcsnlen(Source, *(size_t *)v12);
  }
  else
  {
    v9 = 0;
  }
  HIDWORD(v11) = Source;
  LODWORD(v11) = 260;
  if ( _wcsncpy_s(Destination, v11, v9, *(rsize_t *)&v12[4]) )
    return -2147483640;
  RtlGetDeviceFamilyInfoEnum(0, &pulDeviceFamily, 0);
  if ( pulDeviceFamily == 10 )
    return HolographicStartMiracastDisplayDeviceEx((int)&v14);
  else
    return D3DKMTNetDispStartMiracastDisplayDeviceEx(&v14);
}
