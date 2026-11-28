/*
 * XREFs of sub_1802BA4D0 @ 0x1802BA4D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     sub_1802B8AF4 @ 0x1802B8AF4 (sub_1802B8AF4.c)
 */

__int64 __fastcall sub_1802BA4D0(__int64 a1)
{
  __int64 result; // rax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  result = sub_1802B8AF4((__int64 *)(a1 + 24), *(void **)(a1 + 32), *(_QWORD **)(a1 + 40));
  if ( (int)result < 0 )
    return sub_180121B74(
             (int)retaddr,
             922,
             (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fsdata.cpp",
             result);
  return result;
}
