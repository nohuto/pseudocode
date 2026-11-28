/*
 * XREFs of ?_ConvertTimeZone@@YAJPEAU_SYSTEMTIME@@W4SHTIME_FLAGS@@1@Z @ 0x1801BDF8C
 * Callers:
 *     ?GetDateString@CLockScreenTimeDateHelper@@SAJPEAG_K@Z @ 0x1801BE4C4 (-GetDateString@CLockScreenTimeDateHelper@@SAJPEAG_K@Z.c)
 * Callees:
 *     ?GetTZIForYear@CTimeZoneInformationCache_InitOnDemand@@QEAAQEAU_TIME_ZONE_INFORMATION@@GPEAU2@@Z @ 0x1801BDDA8 (-GetTZIForYear@CTimeZoneInformationCache_InitOnDemand@@QEAAQEAU_TIME_ZONE_INFORMATION@@GPEAU2@@Z.c)
 *     ??3@YAXPEAX@Z @ 0x180227184 (--3@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 *     memset_0 @ 0x180228194 (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18022AB6C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall _ConvertTimeZone(_SYSTEMTIME *a1, __int16 a2, unsigned __int16 a3)
{
  unsigned int v3; // ebx
  int v4; // edx
  struct _TIME_ZONE_INFORMATION *v5; // r8
  WORD wYear; // bp
  _QWORD *v8; // rax
  _QWORD *v9; // rdi
  struct _TIME_ZONE_INFORMATION *TZIForYear; // rax
  BOOL v11; // eax
  WORD v12; // bp
  _QWORD *v13; // rax
  _QWORD *v14; // rdi
  struct _TIME_ZONE_INFORMATION *v15; // rax
  signed int LastError; // eax
  signed int v17; // ecx
  SYSTEMTIME UniversalTime; // [rsp+20h] [rbp-E8h] BYREF
  SYSTEMTIME LocalTime; // [rsp+30h] [rbp-D8h] BYREF
  struct _TIME_ZONE_INFORMATION v21; // [rsp+40h] [rbp-C8h] BYREF

  v3 = 0;
  v4 = a2 & 0xFF00;
  v5 = (struct _TIME_ZONE_INFORMATION *)(a3 & 0xFF00);
  if ( v4 == 256 )
  {
    if ( (_DWORD)v5 != 512 )
      return v3;
    wYear = a1->wYear;
    UniversalTime = *a1;
    if ( g_tziCache )
      goto LABEL_11;
    v8 = operator new(0xC18uLL, (const struct std::nothrow_t *)&std::nothrow);
    v9 = v8;
    if ( v8 )
    {
      memset_0(v8, 0, 0xC08uLL);
      v9[385] = 0LL;
      v9[386] = 0LL;
    }
    else
    {
      v9 = 0LL;
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&g_tziCache, (signed __int64)v9, 0LL) )
      operator delete(v9);
    if ( g_tziCache )
LABEL_11:
      TZIForYear = CTimeZoneInformationCache_InitOnDemand::GetTZIForYear(
                     (CTimeZoneInformationCache_InitOnDemand *)wYear,
                     &v21,
                     v5);
    else
      TZIForYear = 0LL;
    v11 = SystemTimeToTzSpecificLocalTime(TZIForYear, &UniversalTime, a1);
  }
  else
  {
    if ( v4 != 512 || (_DWORD)v5 != 256 )
      return v3;
    v12 = a1->wYear;
    LocalTime = *a1;
    if ( g_tziCache )
      goto LABEL_23;
    v13 = operator new(0xC18uLL, (const struct std::nothrow_t *)&std::nothrow);
    v14 = v13;
    if ( v13 )
    {
      memset_0(v13, 0, 0xC08uLL);
      v14[385] = 0LL;
      v14[386] = 0LL;
    }
    else
    {
      v14 = 0LL;
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&g_tziCache, (signed __int64)v14, 0LL) )
      operator delete(v14);
    if ( g_tziCache )
LABEL_23:
      v15 = CTimeZoneInformationCache_InitOnDemand::GetTZIForYear(
              (CTimeZoneInformationCache_InitOnDemand *)v12,
              &v21,
              v5);
    else
      v15 = 0LL;
    v11 = TzSpecificLocalTimeToSystemTime(v15, &LocalTime, a1);
  }
  if ( !v11 )
  {
    LastError = GetLastError();
    v17 = (unsigned __int16)LastError | 0x80070000;
    if ( LastError <= 0 )
      v17 = LastError;
    if ( v17 >= 0 )
      return (unsigned int)-2147467259;
    return (unsigned int)v17;
  }
  return v3;
}
