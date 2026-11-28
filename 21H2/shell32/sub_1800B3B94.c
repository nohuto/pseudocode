/*
 * XREFs of sub_1800B3B94 @ 0x1800B3B94
 * Callers:
 *     sub_18005B5B0 @ 0x18005B5B0 (sub_18005B5B0.c)
 *     sub_18050F750 @ 0x18050F750 (sub_18050F750.c)
 *     sub_18050F910 @ 0x18050F910 (sub_18050F910.c)
 *     sub_18050FA20 @ 0x18050FA20 (sub_18050FA20.c)
 * Callees:
 *     sub_1800B0FC4 @ 0x1800B0FC4 (sub_1800B0FC4.c)
 *     sub_1800B3C34 @ 0x1800B3C34 (sub_1800B3C34.c)
 *     sub_1800B40C4 @ 0x1800B40C4 (sub_1800B40C4.c)
 */

__int64 __fastcall sub_1800B3B94(__int64 a1, const WCHAR *a2, OLECHAR *a3, __int64 a4, __int64 *a5)
{
  __int64 v8; // rax
  __int64 v9; // rax

  if ( dword_1807027B4 || (unsigned int)SHCORE_190(&unk_180625610) )
  {
    *a5 = 0LL;
  }
  else
  {
    v8 = sub_1800B40C4(a1, a2);
    v9 = sub_1800B3C34(v8);
    *a5 = v9;
    if ( v9 )
    {
      sub_1800B0FC4(a3, 2084LL, (__int64)&unk_180700A80, 4u, a2);
      return 1LL;
    }
  }
  return 0LL;
}
