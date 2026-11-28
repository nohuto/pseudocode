/*
 * XREFs of sub_1803E6DD0 @ 0x1803E6DD0
 * Callers:
 *     sub_18015B030 @ 0x18015B030 (sub_18015B030.c)
 * Callees:
 *     sub_1803E47F8 @ 0x1803E47F8 (sub_1803E47F8.c)
 */

__int64 __fastcall sub_1803E6DD0(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 24));
  if ( !v1 && a1 )
    sub_1803E47F8((__int64 *)a1, 1);
  return v1;
}
