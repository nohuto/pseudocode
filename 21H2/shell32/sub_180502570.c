/*
 * XREFs of sub_180502570 @ 0x180502570
 * Callers:
 *     sub_180500ACC @ 0x180500ACC (sub_180500ACC.c)
 * Callees:
 *     sub_1800C41E4 @ 0x1800C41E4 (sub_1800C41E4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

char __fastcall sub_180502570(__int64 a1, int a2)
{
  int v2; // eax
  char v3; // bl
  int v7; // [rsp+20h] [rbp-18h] BYREF

  v2 = dword_18070743C;
  v3 = 0;
  if ( !dword_18070743C )
  {
    if ( sub_1800C41E4(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"MonitorStarvationMax", &v7) < 0 || (v2 = v7) == 0 )
      v2 = 4;
    dword_18070743C = v2;
  }
  if ( *(_DWORD *)(a1 + 1488) >= a2 + v2 - 1 && *(_QWORD *)(a1 + 1480) )
    return 1;
  return v3;
}
