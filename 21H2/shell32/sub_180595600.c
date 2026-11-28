/*
 * XREFs of sub_180595600 @ 0x180595600
 * Callers:
 *     sub_1802F49F0 @ 0x1802F49F0 (sub_1802F49F0.c)
 *     sub_1805952BC @ 0x1805952BC (sub_1805952BC.c)
 *     sub_1805953B0 @ 0x1805953B0 (sub_1805953B0.c)
 *     sub_1805956A4 @ 0x1805956A4 (sub_1805956A4.c)
 *     sub_180595808 @ 0x180595808 (sub_180595808.c)
 *     sub_180595914 @ 0x180595914 (sub_180595914.c)
 *     sub_1805959F4 @ 0x1805959F4 (sub_1805959F4.c)
 *     sub_180595B98 @ 0x180595B98 (sub_180595B98.c)
 *     sub_180595FA8 @ 0x180595FA8 (sub_180595FA8.c)
 * Callees:
 *     sub_180051DC0 @ 0x180051DC0 (sub_180051DC0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

void sub_180595600(unsigned int a1, __int64 a2, ...)
{
  _WORD v4[512]; // [rsp+20h] [rbp-428h] BYREF
  va_list va; // [rsp+460h] [rbp+18h] BYREF

  va_start(va, a2);
  if ( qword_1807077E8 )
  {
    memset(v4, 0, sizeof(v4));
    if ( (int)sub_180051DC0(v4, 512LL, a2, (__int64)va) >= 0 )
    {
      if ( qword_1807077E8 )
        qword_1807077E8(a1, v4);
    }
  }
}
