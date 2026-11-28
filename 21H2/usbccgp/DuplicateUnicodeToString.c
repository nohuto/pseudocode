/*
 * XREFs of DuplicateUnicodeToString @ 0x1C002E020
 * Callers:
 *     BuildIds @ 0x1C002D0A4 (BuildIds.c)
 * Callees:
 *     memmove @ 0x1C0010000 (memmove.c)
 */

__int64 __fastcall DuplicateUnicodeToString(PUNICODE_STRING DestinationString, void *Src, unsigned __int16 a3)
{
  size_t v4; // rsi
  wchar_t *Buffer; // rcx
  unsigned int v6; // ebx
  wchar_t *Pool2; // rax

  v4 = a3;
  Buffer = DestinationString->Buffer;
  v6 = 0;
  if ( Buffer )
  {
    ExFreePoolWithTag(Buffer, 0);
    RtlInitUnicodeString(DestinationString, 0LL);
  }
  Pool2 = (wchar_t *)ExAllocatePool2(64LL, v4, 1130525525LL);
  DestinationString->Buffer = Pool2;
  if ( Pool2 )
  {
    memmove(Pool2, Src, v4);
    DestinationString->MaximumLength = v4;
    DestinationString->Length = v4 - 2;
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v6;
}
