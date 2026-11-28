/*
 * XREFs of sub_1800E8DF0 @ 0x1800E8DF0
 * Callers:
 *     sub_1800E6ACC @ 0x1800E6ACC (sub_1800E6ACC.c)
 *     sub_180156C20 @ 0x180156C20 (sub_180156C20.c)
 * Callees:
 *     sub_1800E8E30 @ 0x1800E8E30 (sub_1800E8E30.c)
 */

__int64 __fastcall sub_1800E8DF0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 22);
  if ( !v1 && a1 )
    sub_1800E8E30((LPVOID)a1);
  return v1;
}
