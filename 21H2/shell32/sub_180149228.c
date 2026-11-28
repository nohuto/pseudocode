/*
 * XREFs of sub_180149228 @ 0x180149228
 * Callers:
 *     sub_18014AD24 @ 0x18014AD24 (sub_18014AD24.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801E0358 @ 0x1801E0358 (sub_1801E0358.c)
 */

_QWORD *__fastcall sub_180149228(__int64 (__fastcall ****a1)(_QWORD, void *, _QWORD **), _QWORD *a2)
{
  __int64 (__fastcall ***v3)(_QWORD, void *, _QWORD **); // rcx
  __int64 (__fastcall **v4)(_QWORD, void *, _QWORD **); // rax
  unsigned int v5; // eax
  _QWORD *v7; // [rsp+20h] [rbp-18h] BYREF

  v7 = a2;
  v3 = *a1;
  if ( v3 )
  {
    v4 = *v3;
    v7 = 0LL;
    v5 = (*v4)(v3, &unk_18062DAD0, &v7);
    sub_1801E0358(v5);
    *a2 = v7;
  }
  else
  {
    *a2 = 0LL;
  }
  return a2;
}
