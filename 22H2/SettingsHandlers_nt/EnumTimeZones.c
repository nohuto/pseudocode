/*
 * XREFs of EnumTimeZones @ 0x1801D0DBC
 * Callers:
 *     ?Initialize@CTimeZoneLogicSingleton@@QEAAJXZ @ 0x1800D793C (-Initialize@CTimeZoneLogicSingleton@@QEAAJXZ.c)
 *     GetCurrentTimeZoneId @ 0x1801D032C (GetCurrentTimeZoneId.c)
 *     SetSystemTimeZone @ 0x1801D0FBC (SetSystemTimeZone.c)
 * Callees:
 *     GetTimeZonesRoot @ 0x1801CFA04 (GetTimeZonesRoot.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall EnumTimeZones(__int64 (__fastcall *a1)(WCHAR *, __int64), __int64 a2)
{
  int TimeZonesRoot; // ebx
  DWORD v5; // edi
  LSTATUS v6; // ecx
  int v7; // eax
  DWORD cchName; // [rsp+40h] [rbp-138h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-130h] BYREF
  WCHAR Name[128]; // [rsp+50h] [rbp-128h] BYREF

  TimeZonesRoot = GetTimeZonesRoot(&hKey);
  if ( TimeZonesRoot >= 0 )
  {
    v5 = 0;
    cchName = 128;
    do
    {
      v6 = RegEnumKeyExW(hKey, v5, Name, &cchName, 0LL, 0LL, 0LL, 0LL);
      if ( v6 )
      {
        v7 = 0;
        if ( v6 == 259 && v5 )
          return (unsigned int)TimeZonesRoot;
        TimeZonesRoot = -2147467259;
      }
      else
      {
        v7 = a1(Name, a2);
        ++v5;
        cchName = 128;
      }
    }
    while ( v7 );
  }
  return (unsigned int)TimeZonesRoot;
}
