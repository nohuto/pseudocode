/*
 * XREFs of sub_1804039D0 @ 0x1804039D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803FEC30 @ 0x1803FEC30 (sub_1803FEC30.c)
 */

__int64 __fastcall sub_1804039D0(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 40));
  if ( !v1 && a1 )
    sub_1803FEC30((_QWORD *)a1);
  return v1;
}
