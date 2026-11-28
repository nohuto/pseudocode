/*
 * XREFs of sub_18005F288 @ 0x18005F288
 * Callers:
 *     sub_18005F1E0 @ 0x18005F1E0 (sub_18005F1E0.c)
 * Callees:
 *     sub_180088EB0 @ 0x180088EB0 (sub_180088EB0.c)
 */

__int64 __fastcall sub_18005F288(void **a1, void *a2)
{
  void *v4; // rcx
  __int64 result; // rax

  v4 = *a1;
  if ( v4 )
    result = sub_180088EB0(v4);
  *a1 = a2;
  return result;
}
