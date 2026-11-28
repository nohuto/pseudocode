/*
 * XREFs of sub_1801EEEE0 @ 0x1801EEEE0
 * Callers:
 *     sub_1801F3DF8 @ 0x1801F3DF8 (sub_1801F3DF8.c)
 * Callees:
 *     sub_1801EB380 @ 0x1801EB380 (sub_1801EB380.c)
 */

__int64 __fastcall sub_1801EEEE0(__int64 a1)
{
  unsigned __int32 v1; // ebx
  void *v2; // rcx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
  if ( !v1 )
  {
    v2 = (void *)(a1 - 40);
    if ( v2 )
      sub_1801EB380(v2, 1);
  }
  return v1;
}
