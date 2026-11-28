/*
 * XREFs of sub_1801EEEB0 @ 0x1801EEEB0
 * Callers:
 *     sub_1801F0C24 @ 0x1801F0C24 (sub_1801F0C24.c)
 * Callees:
 *     sub_1801EB310 @ 0x1801EB310 (sub_1801EB310.c)
 */

__int64 __fastcall sub_1801EEEB0(__int64 a1)
{
  unsigned __int32 v1; // ebx
  void *v2; // rcx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
  if ( !v1 )
  {
    v2 = (void *)(a1 - 40);
    if ( v2 )
      sub_1801EB310(v2, 1);
  }
  return v1;
}
