/*
 * XREFs of sub_180326370 @ 0x180326370
 * Callers:
 *     sub_180338348 @ 0x180338348 (sub_180338348.c)
 * Callees:
 *     sub_180326410 @ 0x180326410 (sub_180326410.c)
 *     sub_180331AC8 @ 0x180331AC8 (sub_180331AC8.c)
 *     sub_1803322B4 @ 0x1803322B4 (sub_1803322B4.c)
 *     sub_180336C54 @ 0x180336C54 (sub_180336C54.c)
 *     sub_18033969C @ 0x18033969C (sub_18033969C.c)
 *     sub_18033980C @ 0x18033980C (sub_18033980C.c)
 *     sub_1803399BC @ 0x1803399BC (sub_1803399BC.c)
 */

__int64 __fastcall sub_180326370(__int64 a1)
{
  unsigned int v1; // edi

  v1 = 0;
  if ( *(_BYTE *)(a1 + 2021) )
  {
    return (unsigned int)-2147418113;
  }
  else
  {
    *(_QWORD *)(a1 + 2040) = 0LL;
    *(_QWORD *)(a1 + 2032) = 0xBFF0000000000000uLL;
    *(_DWORD *)(a1 + 2048) = sub_180331AC8();
    sub_1803322B4(a1);
    *(_WORD *)(a1 + 2020) = 257;
    if ( (unsigned __int8)sub_18033980C(a1) )
      sub_180336C54(a1, 2LL);
    if ( (unsigned __int8)sub_1803399BC(a1) )
      sub_18033969C(a1);
    sub_180326410(a1 + 880);
  }
  return v1;
}
