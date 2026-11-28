/*
 * XREFs of sub_1802D22F4 @ 0x1802D22F4
 * Callers:
 *     sub_1802D2560 @ 0x1802D2560 (sub_1802D2560.c)
 * Callees:
 *     sub_180098EA4 @ 0x180098EA4 (sub_180098EA4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
LSTATUS __fastcall sub_1802D22F4(__int64 a1)
{
  LSTATUS result; // eax
  char v3; // bl
  DWORD v4; // edi
  LSTATUS v5; // eax
  HKEY hKey; // [rsp+40h] [rbp-C0h] BYREF
  DWORD Type; // [rsp+48h] [rbp-B8h] BYREF
  DWORD cbData; // [rsp+4Ch] [rbp-B4h] BYREF
  DWORD cchValueName; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID v10; // [rsp+58h] [rbp-A8h] BYREF
  UUID Uuid; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 Data[40]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR ValueName[264]; // [rsp+C0h] [rbp-40h] BYREF

  result = RegOpenKeyExW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\UserPictureChange",
             0,
             0x20019u,
             &hKey);
  if ( !result )
  {
    v3 = 1;
    v4 = 0;
    do
    {
      memset(ValueName, 0, 0x208uLL);
      cchValueName = 260;
      memset(Data, 0, 0x4EuLL);
      cbData = 78;
      Type = 0;
      v5 = RegEnumValueW(hKey, v4, ValueName, &cchValueName, 0LL, &Type, (LPBYTE)Data, &cbData);
      if ( v5 )
      {
        if ( v5 != 234 )
          v3 = 0;
      }
      else if ( Type == 1 )
      {
        Uuid = 0LL;
        if ( !UuidFromStringW(Data, &Uuid) )
        {
          v10 = 0LL;
          if ( (int)sub_180098EA4(&Uuid, 0LL, 5u, 1, 0, (IID *)&stru_180658CC0, &v10) < 0 )
          {
            v3 = 0;
          }
          else
          {
            v3 = 1;
            (*(void (__fastcall **)(LPVOID, __int64))(*(_QWORD *)v10 + 24LL))(v10, a1);
          }
          if ( v10 )
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v10 + 16LL))(v10);
        }
      }
      ++v4;
    }
    while ( v3 );
    return RegCloseKey(hKey);
  }
  return result;
}
