/*
 * XREFs of DaxLookasideGetCurrentUserSid @ 0x18012E5CC
 * Callers:
 *     DaxLookasideOpenImpl @ 0x18012E6C0 (DaxLookasideOpenImpl.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall DaxLookasideGetCurrentUserSid(PUNICODE_STRING UnicodeString)
{
  NTSTATUS result; // eax
  PSID *Heap; // rdi
  NTSTATUS InformationToken; // ebx
  SIZE_T Size; // [rsp+48h] [rbp+10h] BYREF

  LODWORD(Size) = 0;
  result = NtQueryInformationToken((HANDLE)0xFFFFFFFFFFFFFFFALL, TokenUser, 0LL, 0, (PULONG)&Size);
  if ( result == -1073741789 )
  {
    Heap = (PSID *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)Size);
    if ( Heap )
    {
      InformationToken = NtQueryInformationToken((HANDLE)0xFFFFFFFFFFFFFFFALL, TokenUser, Heap, Size, (PULONG)&Size);
      if ( InformationToken >= 0 )
        InformationToken = RtlConvertSidToUnicodeString(UnicodeString, *Heap, 1u);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
      return InformationToken;
    }
    else
    {
      return -1073741670;
    }
  }
  return result;
}
