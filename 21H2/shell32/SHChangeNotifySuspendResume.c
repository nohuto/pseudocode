/*
 * XREFs of SHChangeNotifySuspendResume @ 0x1802A3BB0
 * Callers:
 *     sub_180241964 @ 0x180241964 (sub_180241964.c)
 *     sub_180372B40 @ 0x180372B40 (sub_180372B40.c)
 *     sub_18038CCE0 @ 0x18038CCE0 (sub_18038CCE0.c)
 *     sub_180399B3C @ 0x180399B3C (sub_180399B3C.c)
 *     sub_1803D1760 @ 0x1803D1760 (sub_1803D1760.c)
 *     sub_180425330 @ 0x180425330 (sub_180425330.c)
 *     sub_1804268E0 @ 0x1804268E0 (sub_1804268E0.c)
 *     sub_18052008C @ 0x18052008C (sub_18052008C.c)
 * Callees:
 *     sub_18009A584 @ 0x18009A584 (sub_18009A584.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802A2BA4 @ 0x1802A2BA4 (sub_1802A2BA4.c)
 *     sub_1802A2D30 @ 0x1802A2D30 (sub_1802A2D30.c)
 */

__int64 __fastcall SHChangeNotifySuspendResume(int a1, const ITEMIDLIST *a2, int a3)
{
  unsigned int v6; // ebx
  HWND v7; // rbp
  BOOL v8; // eax
  int v9; // esi
  DWORD dwProcessId; // [rsp+20h] [rbp-28h] BYREF

  v6 = 0;
  v7 = (HWND)sub_18009A584(0);
  if ( v7 )
  {
    v8 = a1 != 0;
    v9 = v8 | 2;
    if ( !a3 )
      v9 = v8;
    GetWindowThreadProcessId(v7, &dwProcessId);
    if ( a2 && a2->mkid.cb )
      return (unsigned int)sub_1802A2D30(v7, dwProcessId, a2, v9);
    else
      return (unsigned int)sub_1802A2BA4(v7, dwProcessId, a2);
  }
  return v6;
}
