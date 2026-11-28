/*
 * XREFs of sub_18054EA90 @ 0x18054EA90
 * Callers:
 *     sub_18054E110 @ 0x18054E110 (sub_18054E110.c)
 *     sub_18054E84C @ 0x18054E84C (sub_18054E84C.c)
 * Callees:
 *     sub_18054E828 @ 0x18054E828 (sub_18054E828.c)
 */

__int64 __fastcall sub_18054EA90(__int64 a1, _DWORD *a2)
{
  __int64 v2; // r8
  unsigned int v3; // ebx

  v2 = *(_QWORD *)(a1 + 88);
  v3 = -2147467259;
  if ( v2 )
  {
    v3 = *(_DWORD *)(v2 + 24) != 0 ? 0x80070005 : 0;
    if ( !*(_DWORD *)(v2 + 24) )
      *a2 = sub_18054E828(a1);
  }
  return v3;
}
