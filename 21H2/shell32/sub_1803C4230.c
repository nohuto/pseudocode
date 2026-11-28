/*
 * XREFs of sub_1803C4230 @ 0x1803C4230
 * Callers:
 *     sub_18015A5B0 @ 0x18015A5B0 (sub_18015A5B0.c)
 *     sub_18015A5C0 @ 0x18015A5C0 (sub_18015A5C0.c)
 *     sub_1803C4C20 @ 0x1803C4C20 (sub_1803C4C20.c)
 * Callees:
 *     sub_1803C1C14 @ 0x1803C1C14 (sub_1803C1C14.c)
 */

__int64 __fastcall sub_1803C4230(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 6);
  if ( !v1 && a1 )
    sub_1803C1C14((LPVOID)a1);
  return v1;
}
