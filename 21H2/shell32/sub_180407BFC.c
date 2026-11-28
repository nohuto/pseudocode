/*
 * XREFs of sub_180407BFC @ 0x180407BFC
 * Callers:
 *     sub_180401170 @ 0x180401170 (sub_180401170.c)
 *     sub_180404150 @ 0x180404150 (sub_180404150.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1803FB7C0 @ 0x1803FB7C0 (sub_1803FB7C0.c)
 */

void __fastcall sub_180407BFC(__int64 a1)
{
  __int64 (__fastcall ****v2)(_QWORD, void *, __int64 *); // rcx
  __int64 v3; // [rsp+20h] [rbp-18h] BYREF

  v2 = (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 48);
  if ( *v2 )
  {
    v3 = 0LL;
    *(_BYTE *)(a1 + 64) = (int)sub_1803FB7C0(v2, &v3) >= 0;
    sub_18001757C(&v3);
  }
  else
  {
    *(_BYTE *)(a1 + 64) = 0;
  }
}
