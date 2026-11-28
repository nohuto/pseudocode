/*
 * XREFs of sub_18045CB30 @ 0x18045CB30
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004682C @ 0x18004682C (sub_18004682C.c)
 */

__int64 __fastcall sub_18045CB30(const WCHAR *a1, __int64 a2, int a3)
{
  __int64 v3; // rbx
  __int64 v5; // rdi

  v3 = -1LL;
  v5 = (__int64)a1;
  if ( *a1 == 46 || *a1 == 123 )
  {
    v5 = (__int64)(a1 + 1);
  }
  else if ( CompareStringOrdinal(a1, -1, L"Directory", -1, 1) == 2 )
  {
    return 0LL;
  }
  do
    ++v3;
  while ( *(_WORD *)(v5 + 2 * v3) );
  return sub_18004682C(v5, 2 * v3) % (unsigned int)(a3 - 1) + 1;
}
