/*
 * XREFs of sub_1804C95F0 @ 0x1804C95F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804C821C @ 0x1804C821C (sub_1804C821C.c)
 */

__int64 __fastcall sub_1804C95F0(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 1624));
  if ( !v1 && a1 )
    sub_1804C821C((_QWORD *)a1, 1);
  return v1;
}
