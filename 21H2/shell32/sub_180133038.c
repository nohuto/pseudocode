/*
 * XREFs of sub_180133038 @ 0x180133038
 * Callers:
 *     sub_180446190 @ 0x180446190 (sub_180446190.c)
 * Callees:
 *     sub_18013306C @ 0x18013306C (sub_18013306C.c)
 */

__int64 __fastcall sub_180133038(__int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    SetEvent(*(HANDLE *)(a1 + 32));
    return sub_18013306C(a1);
  }
  return result;
}
