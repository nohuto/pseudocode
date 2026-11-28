/*
 * XREFs of sub_1803FDFE8 @ 0x1803FDFE8
 * Callers:
 *     sub_1803FCE38 @ 0x1803FCE38 (sub_1803FCE38.c)
 *     sub_1803FCF10 @ 0x1803FCF10 (sub_1803FCF10.c)
 *     sub_1803FCFF8 @ 0x1803FCFF8 (sub_1803FCFF8.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803FDFE8(__int64 a1)
{
  *(_QWORD *)(a1 + 32) = 1LL;
  *(_QWORD *)a1 = off_1805E6140;
  *(_QWORD *)(a1 + 8) = off_1805E61B8;
  *(_QWORD *)(a1 + 16) = off_1805E61D8;
  if ( qword_180701B38 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180701B38 + 8LL))(qword_180701B38);
  *(_BYTE *)(a1 + 64) = 0;
  *(_QWORD *)a1 = off_1805E7040;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_DWORD *)(a1 + 68) = 0;
  *(_QWORD *)(a1 + 8) = off_1805E70B8;
  *(_QWORD *)(a1 + 16) = off_1805E70D8;
  return a1;
}
