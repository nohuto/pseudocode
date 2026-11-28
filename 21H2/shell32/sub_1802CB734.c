/*
 * XREFs of sub_1802CB734 @ 0x1802CB734
 * Callers:
 *     sub_1802CB610 @ 0x1802CB610 (sub_1802CB610.c)
 *     sub_1802CB788 @ 0x1802CB788 (sub_1802CB788.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_1802CB734(__int64 a1)
{
  __int64 v1; // rax
  char v2; // bl

  v1 = *(_QWORD *)a1 - 0x4ECD9D3B5F41FFEDLL;
  if ( *(_QWORD *)a1 == 0x4ECD9D3B5F41FFEDLL )
    v1 = *(_QWORD *)(a1 + 8) - 0xC59A9B8E152EE86LL;
  v2 = 0;
  if ( !v1 )
    return StrCmpNICW((LPCWSTR)(a1 + 16), &xmmword_180658800, 22) == 0;
  return v2;
}
