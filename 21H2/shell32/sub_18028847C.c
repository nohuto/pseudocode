/*
 * XREFs of sub_18028847C @ 0x18028847C
 * Callers:
 *     sub_180280650 @ 0x180280650 (sub_180280650.c)
 *     sub_1802850EC @ 0x1802850EC (sub_1802850EC.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18020E100 @ 0x18020E100 (sub_18020E100.c)
 */

bool __fastcall sub_18028847C(__int64 a1, _DWORD *a2)
{
  int v2; // eax
  bool v4; // sf
  bool v5; // cl
  int v7; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  v7 = 0;
  v5 = 0;
  if ( a1 )
  {
    v4 = (int)sub_18020E100(a1, (__int64)&v7) < 0;
    v2 = v7;
    if ( !v4 )
    {
      if ( v7 )
        v5 = 1;
    }
  }
  if ( a2 )
    *a2 = v2;
  return v5;
}
