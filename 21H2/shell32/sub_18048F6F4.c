/*
 * XREFs of sub_18048F6F4 @ 0x18048F6F4
 * Callers:
 *     sub_180488D9C @ 0x180488D9C (sub_180488D9C.c)
 *     sub_180488EEC @ 0x180488EEC (sub_180488EEC.c)
 *     sub_180489018 @ 0x180489018 (sub_180489018.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18048F6F4(__int64 a1, __int64 *a2)
{
  __int64 inited; // rax
  int v5; // [rsp+20h] [rbp-28h] BYREF
  __int128 v6; // [rsp+24h] [rbp-24h]
  int v7; // [rsp+34h] [rbp-14h]

  v5 = 24;
  v7 = 0;
  v6 = 0x300000002uLL;
  inited = InitGadgets(&v5);
  *a2 = inited;
  return inited == 0 ? 0x80004005 : 0;
}
