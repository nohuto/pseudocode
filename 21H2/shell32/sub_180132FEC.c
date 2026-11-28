/*
 * XREFs of sub_180132FEC @ 0x180132FEC
 * Callers:
 *     sub_18013301C @ 0x18013301C (sub_18013301C.c)
 *     sub_180446190 @ 0x180446190 (sub_180446190.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_180132FEC(__int64 a1)
{
  BOOL result; // eax

  if ( *(_BYTE *)(a1 + 16) )
  {
    if ( ++*(_DWORD *)(a1 + 20) == 1 )
      return ResetEvent(*(HANDLE *)(a1 + 24));
  }
  return result;
}
