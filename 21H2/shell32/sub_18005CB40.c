/*
 * XREFs of sub_18005CB40 @ 0x18005CB40
 * Callers:
 *     sub_18005CA70 @ 0x18005CA70 (sub_18005CA70.c)
 *     sub_1801597C0 @ 0x1801597C0 (sub_1801597C0.c)
 *     sub_1801597D0 @ 0x1801597D0 (sub_1801597D0.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall sub_18005CB40(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 6);
  if ( !v1 )
    sub_18011498C((LPVOID)a1);
  return v1;
}
