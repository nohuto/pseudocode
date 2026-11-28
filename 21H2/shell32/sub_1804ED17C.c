/*
 * XREFs of sub_1804ED17C @ 0x1804ED17C
 * Callers:
 *     sub_1804EBE7C @ 0x1804EBE7C (sub_1804EBE7C.c)
 *     sub_1804ED234 @ 0x1804ED234 (sub_1804ED234.c)
 * Callees:
 *     sub_1804EBB4C @ 0x1804EBB4C (sub_1804EBB4C.c)
 */

__int64 __fastcall sub_1804ED17C(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ebx

  v1 = *(_DWORD *)(a1 + 124);
  v2 = 0;
  if ( !v1 )
  {
    sub_1804EBB4C(a1);
    v1 = *(_DWORD *)(a1 + 124);
  }
  LOBYTE(v2) = v1 == 1;
  return v2;
}
