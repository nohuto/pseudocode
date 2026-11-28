/*
 * XREFs of sub_18000FCCC @ 0x18000FCCC
 * Callers:
 *     sub_18000FC84 @ 0x18000FC84 (sub_18000FC84.c)
 *     sub_18008D2E0 @ 0x18008D2E0 (sub_18008D2E0.c)
 *     sub_180097C9C @ 0x180097C9C (sub_180097C9C.c)
 *     sub_18029D3AC @ 0x18029D3AC (sub_18029D3AC.c)
 * Callees:
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 */

__int64 __fastcall sub_18000FCCC(void **a1)
{
  __int64 result; // rax
  void *v3; // rcx

  result = 1LL;
  v3 = *a1;
  if ( v3 )
  {
    sub_180049370(v3);
    *a1 = 0LL;
    result = sub_180054C10(0LL);
    *a1 = 0LL;
  }
  return result;
}
