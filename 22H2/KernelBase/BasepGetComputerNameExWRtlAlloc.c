/*
 * XREFs of BasepGetComputerNameExWRtlAlloc @ 0x18012D6C8
 * Callers:
 *     BasepGetLatestName @ 0x18012D774 (BasepGetLatestName.c)
 *     BasepGetNameNonVolatile @ 0x18012D7C0 (BasepGetNameNonVolatile.c)
 * Callees:
 *     GetComputerNameExW @ 0x180030BD0 (GetComputerNameExW.c)
 */

WCHAR *__fastcall BasepGetComputerNameExWRtlAlloc(COMPUTER_NAME_FORMAT NameType)
{
  WCHAR *v1; // rbx
  WCHAR *Heap; // rax
  DWORD nSize; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0LL;
  nSize = 0;
  if ( !GetComputerNameExW(NameType, 0LL, &nSize) && NtCurrentTeb()->LastErrorValue == 234 )
  {
    Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 2LL * nSize);
    v1 = Heap;
    if ( Heap )
    {
      if ( !GetComputerNameExW(NameType, Heap, &nSize) )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v1);
        return 0LL;
      }
    }
  }
  return v1;
}
