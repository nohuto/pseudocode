/*
 * XREFs of sub_18052C1A0 @ 0x18052C1A0
 * Callers:
 *     sub_18015F840 @ 0x18015F840 (sub_18015F840.c)
 *     sub_18052C3E4 @ 0x18052C3E4 (sub_18052C3E4.c)
 * Callees:
 *     sub_18052BB48 @ 0x18052BB48 (sub_18052BB48.c)
 */

__int64 __fastcall sub_18052C1A0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 4);
  if ( !v1 && a1 )
    sub_18052BB48((LPVOID)a1);
  return v1;
}
