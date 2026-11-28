/*
 * XREFs of sub_1803B66A0 @ 0x1803B66A0
 * Callers:
 *     sub_1803B26BC @ 0x1803B26BC (sub_1803B26BC.c)
 * Callees:
 *     sub_1803B2044 @ 0x1803B2044 (sub_1803B2044.c)
 */

__int64 __fastcall sub_1803B66A0(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
  if ( !v1 && a1 )
    sub_1803B2044((_QWORD *)a1);
  return v1;
}
