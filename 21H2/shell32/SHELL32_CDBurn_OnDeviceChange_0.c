/*
 * XREFs of SHELL32_CDBurn_OnDeviceChange_0 @ 0x1801EC4EC
 * Callers:
 *     SHELL32_CDBurn_OnDeviceChange @ 0x1802CBBE0 (SHELL32_CDBurn_OnDeviceChange.c)
 *     sub_180477058 @ 0x180477058 (sub_180477058.c)
 *     sub_180477398 @ 0x180477398 (sub_180477398.c)
 *     sub_1804776D8 @ 0x1804776D8 (sub_1804776D8.c)
 * Callees:
 *     sub_180082A40 @ 0x180082A40 (sub_180082A40.c)
 *     sub_180089268 @ 0x180089268 (sub_180089268.c)
 *     sub_1800D9FE8 @ 0x1800D9FE8 (sub_1800D9FE8.c)
 *     SHELL32_CDBurn_OnMediaChange_0 @ 0x1800FE804 (SHELL32_CDBurn_OnMediaChange_0.c)
 *     sub_1801EC270 @ 0x1801EC270 (sub_1801EC270.c)
 *     sub_1801F77FC @ 0x1801F77FC (sub_1801F77FC.c)
 */

__int64 __fastcall SHELL32_CDBurn_OnDeviceChange_0(__int64 a1, const WCHAR *a2)
{
  _DWORD *v3; // rcx
  __int64 v4; // r9
  _DWORD *v5; // rcx
  __int64 v6; // r9
  __int64 v8[3]; // [rsp+30h] [rbp-18h] BYREF

  if ( (_DWORD)a1 )
  {
    v3 = (_DWORD *)sub_180089268(a1, sub_18006A9A0)[1];
    if ( *v3 > 5u )
    {
      v8[0] = (__int64)a2;
      sub_180082A40((int)v3, (int)&dword_18063A21B, 0, v4, (const WCHAR **)v8);
    }
    sub_1801EC270(0);
    SHELL32_CDBurn_OnMediaChange_0(1, a2);
  }
  else
  {
    v5 = (_DWORD *)sub_180089268(a1, sub_18006A9A0)[1];
    if ( *v5 > 5u )
    {
      v8[0] = (__int64)a2;
      sub_180082A40((int)v5, (int)&dword_18063A23A, 0, v6, (const WCHAR **)v8);
    }
    sub_1800D9FE8();
    if ( !(unsigned int)sub_1801F77FC() )
      sub_1801EC270(1u);
  }
  return 0LL;
}
