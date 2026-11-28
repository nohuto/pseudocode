/*
 * XREFs of sub_180549018 @ 0x180549018
 * Callers:
 *     sub_1805498F0 @ 0x1805498F0 (sub_1805498F0.c)
 * Callees:
 *     sub_180085A34 @ 0x180085A34 (sub_180085A34.c)
 *     sub_180088C28 @ 0x180088C28 (sub_180088C28.c)
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180153BD0 (_alloca_probe.c)
 *     sub_180548D7C @ 0x180548D7C (sub_180548D7C.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall sub_180549018(__int64 a1)
{
  __int64 v2; // rcx
  __int64 *v3; // rax
  _DWORD *v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // r9
  DWORD pcbData[2]; // [rsp+40h] [rbp-C0h] BYREF
  HKEY hkey; // [rsp+48h] [rbp-B8h] BYREF
  DWORD pdwType[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v11; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v12[2]; // [rsp+60h] [rbp-A0h] BYREF
  _WORD v13[40]; // [rsp+70h] [rbp-90h] BYREF
  _WORD v14[120]; // [rsp+C0h] [rbp-40h] BYREF
  _WORD v15[120]; // [rsp+1B0h] [rbp+B0h] BYREF
  _WORD pvData[2088]; // [rsp+2A0h] [rbp+1A0h] BYREF

  v12[1] = -2LL;
  hkey = 0LL;
  pvData[0] = 0;
  v15[0] = 0;
  v14[0] = 0;
  v13[0] = 0;
  sub_180088C28(&hkey, 0LL);
  if ( !RegOpenKeyExW(
          HKEY_CLASSES_ROOT,
          L"Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppContainer\\Storage\\microsoft.microsoftedge_8"
           "wekyb3d8bbwe\\MicrosoftEdge\\ServiceUI",
          0,
          0x20019u,
          &hkey) )
  {
    pdwType[0] = 0;
    pcbData[0] = 4170;
    RegGetValueW(hkey, 0LL, L"NewTabPageFlightId", 0x20000002u, pdwType, pvData, pcbData);
    pcbData[0] = 234;
    RegGetValueW(hkey, 0LL, L"NewTabPageFlightMUID", 0x20000002u, pdwType, v15, pcbData);
    pcbData[0] = 234;
    RegGetValueW(hkey, 0LL, L"NewTabPageFlightWebIG", 0x20000002u, pdwType, v14, pcbData);
    pcbData[0] = 66;
    RegGetValueW(hkey, 0LL, L"NewTabPageFlightUrlKind", 0x20000002u, pdwType, v13, pcbData);
  }
  v3 = sub_180085A34(v2, (void (*)(void))sub_18006BDE0);
  v4 = (_DWORD *)v3[1];
  if ( *v4 > 5u )
  {
    LOBYTE(v3) = sub_180088F14((__int64)v4, 0x800000000000LL);
    if ( (_BYTE)v3 )
    {
      *(_QWORD *)pdwType = v13;
      *(_QWORD *)pcbData = v14;
      v11 = (__int64)v15;
      v12[0] = (__int64)pvData;
      LOBYTE(v3) = sub_180548D7C(
                     v5,
                     (unsigned __int8 *)dword_18064702A,
                     (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
                     v6,
                     (const WCHAR **)v12,
                     (const WCHAR **)&v11,
                     (const WCHAR **)pcbData,
                     (const WCHAR **)pdwType);
    }
  }
  if ( hkey )
    LOBYTE(v3) = RegCloseKey(hkey);
  return (char)v3;
}
