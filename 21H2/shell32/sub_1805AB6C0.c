/*
 * XREFs of sub_1805AB6C0 @ 0x1805AB6C0
 * Callers:
 *     sub_1805AB798 @ 0x1805AB798 (sub_1805AB798.c)
 *     sub_1805AB8CC @ 0x1805AB8CC (sub_1805AB8CC.c)
 * Callees:
 *     SHChangeNotify @ 0x18008B7B0 (SHChangeNotify.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 */

__int64 __fastcall sub_1805AB6C0(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int16 dwItem1; // [rsp+20h] [rbp-238h] BYREF
  int dwItem1_2; // [rsp+22h] [rbp-236h]
  __int16 dwItem1_6; // [rsp+26h] [rbp-232h]
  int v8; // [rsp+28h] [rbp-230h]
  __int16 dwItem2; // [rsp+30h] [rbp-228h] BYREF
  _WORD v10[263]; // [rsp+32h] [rbp-226h] BYREF
  _UNKNOWN *retaddr; // [rsp+258h] [rbp+0h]

  memset(v10, 0, 0x20AuLL);
  dwItem2 = 522;
  if ( a1 && (v2 = sub_180092E30(v10, 260LL, a1), v3 = v2, v2 < 0) )
  {
    sub_1800D1940((int)retaddr, 46, (int)"onecoreuap\\internal\\shell\\inc\\private\\LauncherDataLayerUtil.h", v2);
    return v3;
  }
  else
  {
    dwItem1_6 = 0;
    v8 = 0;
    dwItem1_2 = 25;
    dwItem1 = 10;
    SHChangeNotify(0x4000000, 0x3000u, &dwItem1, &dwItem2);
    return 0LL;
  }
}
