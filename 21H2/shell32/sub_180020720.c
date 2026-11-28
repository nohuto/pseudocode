/*
 * XREFs of sub_180020720 @ 0x180020720
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18020E100 @ 0x18020E100 (sub_18020E100.c)
 */

__int64 __fastcall sub_180020720(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  __int64 result; // rax
  int v6; // [rsp+20h] [rbp-18h] BYREF

  result = 0LL;
  *a4 = 1;
  if ( a2 )
  {
    result = sub_18020E100(a2, &v6);
    if ( (int)result >= 0 )
    {
      if ( v6 )
        *a4 = 0;
    }
  }
  return result;
}
