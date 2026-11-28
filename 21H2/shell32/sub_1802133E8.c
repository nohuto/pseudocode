/*
 * XREFs of sub_1802133E8 @ 0x1802133E8
 * Callers:
 *     sub_18020EEB0 @ 0x18020EEB0 (sub_18020EEB0.c)
 *     sub_18027A400 @ 0x18027A400 (sub_18027A400.c)
 * Callees:
 *     sub_1800AF960 @ 0x1800AF960 (sub_1800AF960.c)
 *     sub_180105504 @ 0x180105504 (sub_180105504.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1802133E8(__int64 a1)
{
  signed int v2; // ebx
  LSTATUS v3; // eax
  unsigned __int64 v4; // rcx
  DWORD v5; // eax
  _WORD *v6; // rsi
  LSTATUS ValueW; // eax
  __int64 v9; // [rsp+40h] [rbp-88h] BYREF
  PVOID pvData; // [rsp+48h] [rbp-80h] BYREF
  HKEY hkey; // [rsp+50h] [rbp-78h] BYREF
  DWORD pcbData; // [rsp+58h] [rbp-70h] BYREF
  _WORD v13[40]; // [rsp+60h] [rbp-68h] BYREF

  v2 = sub_180105504(v13, 0x27uLL, L"{", &pvData, (unsigned __int64 *)&v9, 0);
  if ( v2 >= 0 )
  {
    v3 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\Cryptography", 0, 0x101u, &hkey);
    v2 = v3;
    if ( v3 > 0 )
      v2 = (unsigned __int16)v3 | 0x80070000;
    if ( v2 >= 0 )
    {
      v4 = 2LL * (unsigned int)v9;
      v5 = -1;
      if ( v4 <= 0xFFFFFFFF )
        v5 = 2 * v9;
      pcbData = v5;
      v2 = v4 > 0xFFFFFFFF ? 0x80070216 : 0;
      if ( v4 <= 0xFFFFFFFF )
      {
        v6 = pvData;
        ValueW = RegGetValueW(hkey, 0LL, L"MachineGuid", 2u, 0LL, pvData, &pcbData);
        v2 = ValueW;
        if ( ValueW > 0 )
          v2 = (unsigned __int16)ValueW | 0x80070000;
        if ( v2 >= 0 )
          v2 = sub_1800AF960(v6, v9, (__int64)L"}");
      }
      RegCloseKey(hkey);
      if ( v2 >= 0 && a1 )
        return (unsigned int)SHCORE_200(v13, a1) == 0 ? 0x80004005 : 0;
    }
  }
  return (unsigned int)v2;
}
