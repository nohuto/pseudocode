/*
 * XREFs of sub_1800387A4 @ 0x1800387A4
 * Callers:
 *     sub_18003868C @ 0x18003868C (sub_18003868C.c)
 *     sub_1800A6FE0 @ 0x1800A6FE0 (sub_1800A6FE0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800387A4(__int64 a1)
{
  HMONITOR *v2; // rsi
  HMONITOR v3; // rdi
  unsigned int SystemMetrics; // ecx
  __int64 result; // rax
  LPARAM dwData[2]; // [rsp+20h] [rbp-28h] BYREF

  dwData[0] = 0LL;
  v2 = (HMONITOR *)(a1 + 296);
  dwData[1] = a1 + 296;
  v3 = MonitorFromPoint(0LL, 1u);
  EnumDisplayMonitors(0LL, 0LL, fnEnum, (LPARAM)dwData);
  SystemMetrics = GetSystemMetrics(80);
  *(_DWORD *)(a1 + 292) = SystemMetrics;
  result = 16LL;
  if ( SystemMetrics > 0x10 )
  {
    *(_DWORD *)(a1 + 292) = 16;
    SystemMetrics = 16;
  }
  if ( *v2 != v3 )
  {
    result = 1LL;
    if ( SystemMetrics > 1 )
    {
      while ( *(HMONITOR *)(a1 + 8LL * (unsigned int)result + 296) != v3 )
      {
        result = (unsigned int)(result + 1);
        if ( (unsigned int)result >= *(_DWORD *)(a1 + 292) )
          return result;
      }
      *(_QWORD *)(a1 + 8LL * (unsigned int)result + 296) = *v2;
      *v2 = v3;
    }
  }
  return result;
}
