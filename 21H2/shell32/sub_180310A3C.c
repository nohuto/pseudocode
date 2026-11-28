/*
 * XREFs of sub_180310A3C @ 0x180310A3C
 * Callers:
 *     sub_1801633E2 @ 0x1801633E2 (sub_1801633E2.c)
 *     sub_1803E3C8A @ 0x1803E3C8A (sub_1803E3C8A.c)
 * Callees:
 *     sub_18002AC30 @ 0x18002AC30 (sub_18002AC30.c)
 */

__int64 (__fastcall *__fastcall sub_180310A3C(__int64 *a1))(__int64)
{
  __int64 v1; // rcx
  __int64 (__fastcall *result)(__int64); // rax

  v1 = *a1;
  if ( v1 )
    return sub_18002AC30(v1);
  return result;
}
