/*
 * XREFs of sub_1801FFC48 @ 0x1801FFC48
 * Callers:
 *     sub_1801237B0 @ 0x1801237B0 (sub_1801237B0.c)
 *     sub_180123928 @ 0x180123928 (sub_180123928.c)
 *     sub_180123AAC @ 0x180123AAC (sub_180123AAC.c)
 *     sub_180129690 @ 0x180129690 (sub_180129690.c)
 *     sub_18013D56C @ 0x18013D56C (sub_18013D56C.c)
 *     sub_18013D6E4 @ 0x18013D6E4 (sub_18013D6E4.c)
 *     sub_18014929C @ 0x18014929C (sub_18014929C.c)
 *     sub_180149414 @ 0x180149414 (sub_180149414.c)
 *     sub_18014958C @ 0x18014958C (sub_18014958C.c)
 *     sub_180149710 @ 0x180149710 (sub_180149710.c)
 *     sub_180149894 @ 0x180149894 (sub_180149894.c)
 *     sub_1801499F4 @ 0x1801499F4 (sub_1801499F4.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall sub_1801FFC48(void (__fastcall ****a1)(_QWORD, __int64 *, __int64 *), _QWORD *a2)
{
  void (__fastcall ***v2)(_QWORD, __int64 *, __int64 *); // rcx
  void (__fastcall **v4)(_QWORD, __int64 *, __int64 *); // rdx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  v2 = *a1;
  if ( v2 )
  {
    v4 = *v2;
    v6 = 0LL;
    (*v4)(v2, &qword_18064EE00, &v6);
    *a2 = v6;
  }
  else
  {
    *a2 = 0LL;
  }
  return a2;
}
