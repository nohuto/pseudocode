/*
 * XREFs of ?RecordLastLogoffEndTime@@YAXXZ @ 0x14002F8A0
 * Callers:
 *     WinMain @ 0x14000FC80 (WinMain.c)
 * Callees:
 *     __security_check_cookie @ 0x140038A60 (__security_check_cookie.c)
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x1400678BC (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     WPP_SF_ @ 0x14006A89C (WPP_SF_.c)
 *     WPP_SF_SD @ 0x14006D170 (WPP_SF_SD.c)
 *     WPP_SF_SSD @ 0x14008B7D8 (WPP_SF_SSD.c)
 */

void RecordLastLogoffEndTime(void)
{
  LSTATUS v0; // eax
  LSTATUS v1; // eax
  CMachine *v2; // rcx
  int v3; // edx
  const WCHAR *v4; // r9
  DWORD cbData[2]; // [rsp+28h] [rbp-58h]
  HKEY hKey; // [rsp+30h] [rbp-50h] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+38h] [rbp-48h] BYREF
  __int64 v8; // [rsp+40h] [rbp-40h] BYREF
  _BYTE v9[32]; // [rsp+48h] [rbp-38h] BYREF
  __int64 *v10; // [rsp+68h] [rbp-18h]
  int v11; // [rsp+70h] [rbp-10h]
  int v12; // [rsp+74h] [rbp-Ch]

  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 58LL, &WPP_f408bd16c75d38667ca3821272b9bc30_Traceguids);
  }
  v0 = RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
         0,
         0x20006u,
         &hKey);
  if ( !v0 )
  {
    if ( QueryPerformanceCounter(&PerformanceCount) )
    {
      v1 = RegSetValueExW(hKey, L"LastLogOffEndTimePerfCounter", 0, 0xBu, (const BYTE *)&PerformanceCount, 8u);
      if ( v1 )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          cbData[0] = v1;
          WPP_SF_SSD(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            61,
            (unsigned int)&WPP_f408bd16c75d38667ca3821272b9bc30_Traceguids,
            (unsigned int)L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
            (__int64)L"LastLogOffEndTimePerfCounter",
            *(_QWORD *)cbData);
        }
      }
      else if ( (unsigned int)dword_1400CB788 > 5
             && (qword_1400CB798 & 0x400000000000LL) != 0
             && (qword_1400CB7A0 & 0x400000000000LL) == qword_1400CB7A0 )
      {
        v12 = 0;
        v10 = &v8;
        v8 = 0x1000000LL;
        v11 = 8;
        tlgWriteTransfer_EtwEventWriteTransfer(
          (int)&dword_1400CB788,
          (int)&dword_1400B3A12,
          0,
          0,
          3u,
          (PEVENT_DATA_DESCRIPTOR)v9);
      }
      goto LABEL_8;
    }
    LOBYTE(v0) = GetLastError();
    v2 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
LABEL_8:
      if ( hKey )
        RegCloseKey(hKey);
      return;
    }
    v3 = 60;
    v4 = L"LastLogOffEndTimePerfCounter";
LABEL_17:
    WPP_SF_SD(*((_QWORD *)v2 + 2), v3, (unsigned int)&WPP_f408bd16c75d38667ca3821272b9bc30_Traceguids, (_DWORD)v4, v0);
    goto LABEL_8;
  }
  hKey = 0LL;
  v2 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v3 = 59;
    v4 = L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon";
    goto LABEL_17;
  }
}
