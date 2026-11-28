/*
 * XREFs of sub_18042B898 @ 0x18042B898
 * Callers:
 *     sub_18042B650 @ 0x18042B650 (sub_18042B650.c)
 *     sub_18042B6A4 @ 0x18042B6A4 (sub_18042B6A4.c)
 *     sub_18042C50C @ 0x18042C50C (sub_18042C50C.c)
 * Callees:
 *     sub_18030CB54 @ 0x18030CB54 (sub_18030CB54.c)
 */

__int64 __fastcall sub_18042B898(__int64 a1, __int64 a2, __int64 a3)
{
  void **ppv; // rcx
  __int64 result; // rax
  int v5; // [rsp+28h] [rbp-20h]

  ppv = (void **)(a1 + 200);
  result = 0LL;
  if ( !*ppv )
    return sub_18030CB54(256, a2, a3, 7, 1, v5, ppv);
  return result;
}
