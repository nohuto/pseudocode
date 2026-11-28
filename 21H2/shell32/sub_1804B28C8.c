/*
 * XREFs of sub_1804B28C8 @ 0x1804B28C8
 * Callers:
 *     sub_1804B5694 @ 0x1804B5694 (sub_1804B5694.c)
 * Callees:
 *     sub_1804B41F0 @ 0x1804B41F0 (sub_1804B41F0.c)
 */

__int64 *__fastcall sub_1804B28C8(PCWSTR a1, __int64 a2)
{
  __int64 *v2; // rbx
  __int64 v4; // rdi

  v2 = *(__int64 **)(a2 + 32);
  v4 = 0LL;
  while ( v2 )
  {
    if ( *((_DWORD *)v2 + 2) == 3 && (unsigned int)sub_1804B41F0((PCWSTR)v2[2], a1)
      || *((_DWORD *)v2 + 2) == 1 && (unsigned int)sub_1804B41F0((PCWSTR)v2[2], a1) )
    {
      return v2;
    }
    v2 = (__int64 *)*v2;
  }
  return (__int64 *)v4;
}
