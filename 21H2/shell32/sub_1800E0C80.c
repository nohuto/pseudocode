/*
 * XREFs of sub_1800E0C80 @ 0x1800E0C80
 * Callers:
 *     sub_1800E0C54 @ 0x1800E0C54 (sub_1800E0C54.c)
 * Callees:
 *     sub_1800E0CB0 @ 0x1800E0CB0 (sub_1800E0CB0.c)
 */

__int64 __fastcall sub_1800E0C80(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 2);
  if ( !v1 && a1 )
    sub_1800E0CB0((LPVOID)a1);
  return v1;
}
