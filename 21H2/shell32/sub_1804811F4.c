/*
 * XREFs of sub_1804811F4 @ 0x1804811F4
 * Callers:
 *     sub_180481248 @ 0x180481248 (sub_180481248.c)
 *     sub_1804814D0 @ 0x1804814D0 (sub_1804814D0.c)
 *     sub_1804833F8 @ 0x1804833F8 (sub_1804833F8.c)
 *     sub_1804838A0 @ 0x1804838A0 (sub_1804838A0.c)
 * Callees:
 *     sub_18002BEB4 @ 0x18002BEB4 (sub_18002BEB4.c)
 *     sub_1800616FC @ 0x1800616FC (sub_1800616FC.c)
 */

__int64 __fastcall sub_1804811F4(__int64 a1, const void *a2)
{
  __int64 *v2; // rbx
  __int64 v4; // rcx
  __int64 result; // rax

  v2 = (__int64 *)(a1 + 176);
  v4 = *(_QWORD *)(a1 + 176);
  if ( !v4 )
  {
    sub_18002BEB4(v2);
    v4 = *v2;
  }
  result = 2147942414LL;
  if ( v4 )
    return sub_1800616FC(v2, a2);
  return result;
}
