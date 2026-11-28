/*
 * XREFs of sub_18005356C @ 0x18005356C
 * Callers:
 *     Callback @ 0x1800534B0 (Callback.c)
 *     sub_1800534F0 @ 0x1800534F0 (sub_1800534F0.c)
 *     sub_18005E8D0 @ 0x18005E8D0 (sub_18005E8D0.c)
 * Callees:
 *     sub_180053598 @ 0x180053598 (sub_180053598.c)
 */

__int64 __fastcall sub_18005356C(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1);
  if ( !v1 && a1 )
    sub_180053598((LPVOID)a1);
  return v1;
}
