/*
 * XREFs of sub_18040D7D0 @ 0x18040D7D0
 * Callers:
 *     sub_18015C7C0 @ 0x18015C7C0 (sub_18015C7C0.c)
 *     SHELL32_CreateConfirmationInterrupt_0 @ 0x1804122AC (SHELL32_CreateConfirmationInterrupt_0.c)
 * Callees:
 *     sub_18040B58C @ 0x18040B58C (sub_18040B58C.c)
 */

__int64 __fastcall sub_18040D7D0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 4);
  if ( !v1 && a1 )
    sub_18040B58C((LPVOID)a1);
  return v1;
}
