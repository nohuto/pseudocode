/*
 * XREFs of DuplicateUnicodeToString @ 0x1C002CC18
 * Callers:
 *     BuildIds @ 0x1C002BC80 (BuildIds.c)
 * Callees:
 *     memmove @ 0x1C000F1C0 (memmove.c)
 */

__int64 __fastcall DuplicateUnicodeToString(PUNICODE_STRING DestinationString, void *Src, unsigned __int16 a3)
{
  SIZE_T v4; // rsi
  wchar_t *Buffer; // rcx
  unsigned int v6; // ebx
  wchar_t *PoolWithTag; // rax

  v4 = a3;
  Buffer = DestinationString->Buffer;
  v6 = 0;
  if ( Buffer )
  {
    ExFreePoolWithTag(Buffer, 0);
    RtlInitUnicodeString(DestinationString, 0LL);
  }
  PoolWithTag = (wchar_t *)ExAllocatePoolWithTag((POOL_TYPE)WPP_MAIN_CB.Dpc.DeferredContext, v4, 0x43627355u);
  DestinationString->Buffer = PoolWithTag;
  if ( PoolWithTag )
  {
    memmove(PoolWithTag, Src, v4);
    DestinationString->MaximumLength = v4;
    DestinationString->Length = v4 - 2;
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v6;
}
