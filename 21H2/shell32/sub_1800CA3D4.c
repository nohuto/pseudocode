/*
 * XREFs of sub_1800CA3D4 @ 0x1800CA3D4
 * Callers:
 *     sub_1800C8CA0 @ 0x1800C8CA0 (sub_1800C8CA0.c)
 *     sub_1800CA27C @ 0x1800CA27C (sub_1800CA27C.c)
 *     sub_1801DEC04 @ 0x1801DEC04 (sub_1801DEC04.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

void __fastcall sub_1800CA3D4(_TP_TIMER **a1, _BYTE *a2, __int64 a3)
{
  _TP_TIMER *v3; // rcx
  _FILETIME pftDueTime; // [rsp+20h] [rbp-18h] BYREF

  v3 = *a1;
  if ( v3 )
  {
    pftDueTime = (_FILETIME)(-10000 * a3);
    SetThreadpoolTimer(v3, &pftDueTime, 0, (unsigned int)a3 >> 2);
    *a2 = 1;
  }
}
