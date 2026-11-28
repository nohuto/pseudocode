/*
 * XREFs of sub_18013306C @ 0x18013306C
 * Callers:
 *     sub_180133038 @ 0x180133038 (sub_180133038.c)
 *     sub_180446190 @ 0x180446190 (sub_180446190.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_18013306C(__int64 a1)
{
  BOOL result; // eax

  if ( *(_BYTE *)(a1 + 16) )
  {
    if ( (*(_DWORD *)(a1 + 20))-- == 1 )
      return SetEvent(*(HANDLE *)(a1 + 24));
  }
  return result;
}
