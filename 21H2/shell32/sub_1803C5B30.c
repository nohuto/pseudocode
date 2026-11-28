/*
 * XREFs of sub_1803C5B30 @ 0x1803C5B30
 * Callers:
 *     sub_1803C506C @ 0x1803C506C (sub_1803C506C.c)
 * Callees:
 *     sub_1803C4FD0 @ 0x1803C4FD0 (sub_1803C4FD0.c)
 */

__int64 __fastcall sub_1803C5B30(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
  if ( !v1 && a1 )
    sub_1803C4FD0((_QWORD *)a1);
  return v1;
}
