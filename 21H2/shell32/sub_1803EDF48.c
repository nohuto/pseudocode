/*
 * XREFs of sub_1803EDF48 @ 0x1803EDF48
 * Callers:
 *     sub_1803EAFD0 @ 0x1803EAFD0 (sub_1803EAFD0.c)
 *     sub_1803EB090 @ 0x1803EB090 (sub_1803EB090.c)
 *     sub_1803EB2A0 @ 0x1803EB2A0 (sub_1803EB2A0.c)
 *     sub_1803EB3C0 @ 0x1803EB3C0 (sub_1803EB3C0.c)
 *     sub_1803EB6A0 @ 0x1803EB6A0 (sub_1803EB6A0.c)
 *     sub_1803EBC30 @ 0x1803EBC30 (sub_1803EBC30.c)
 *     sub_1803EBDA0 @ 0x1803EBDA0 (sub_1803EBDA0.c)
 *     sub_1803EC1A0 @ 0x1803EC1A0 (sub_1803EC1A0.c)
 *     sub_1803EC250 @ 0x1803EC250 (sub_1803EC250.c)
 *     sub_1803EC750 @ 0x1803EC750 (sub_1803EC750.c)
 *     sub_1803ECD80 @ 0x1803ECD80 (sub_1803ECD80.c)
 *     sub_1803ED7F0 @ 0x1803ED7F0 (sub_1803ED7F0.c)
 *     sub_1803EDB30 @ 0x1803EDB30 (sub_1803EDB30.c)
 *     sub_1803EDEF0 @ 0x1803EDEF0 (sub_1803EDEF0.c)
 *     sub_1803EE090 @ 0x1803EE090 (sub_1803EE090.c)
 * Callees:
 *     sub_180059218 @ 0x180059218 (sub_180059218.c)
 *     sub_1803EDBD8 @ 0x1803EDBD8 (sub_1803EDBD8.c)
 *     sub_1803EDE50 @ 0x1803EDE50 (sub_1803EDE50.c)
 */

__int64 __fastcall sub_1803EDF48(__int64 a1, unsigned int a2)
{
  __int64 result; // rax
  __int64 v4; // rbx
  __int64 v5; // rdx

  result = 0LL;
  v4 = a1;
  if ( a2 )
  {
    if ( *(_DWORD *)(a1 + 208) )
      return *(_QWORD *)(a1 + 160) == 0LL ? 0x80004005 : 0;
    *(_DWORD *)(a1 + 208) = 1;
    sub_1803EDE50(a1);
    sub_180059218((volatile __int64 *)(v4 + 144), 0LL);
    v5 = a2;
    a1 = v4;
  }
  else
  {
    if ( *(_QWORD *)(a1 + 160) )
      return result;
    v5 = 0LL;
  }
  return sub_1803EDBD8(a1, v5);
}
