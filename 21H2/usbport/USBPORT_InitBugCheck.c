/*
 * XREFs of USBPORT_InitBugCheck @ 0x1C00212E8
 * Callers:
 *     USBPORT_Initialize @ 0x1C00210BC (USBPORT_Initialize.c)
 * Callees:
 *     <none>
 */

struct _KBUGCHECK_REASON_CALLBACK_RECORD *__fastcall USBPORT_InitBugCheck(
        PKBUGCHECK_REASON_CALLBACK_ROUTINE CallbackRoutine)
{
  struct _KBUGCHECK_REASON_CALLBACK_RECORD *v2; // rdi
  struct _KBUGCHECK_REASON_CALLBACK_RECORD *PoolWithTag; // rax
  struct _KBUGCHECK_REASON_CALLBACK_RECORD *v4; // rbx

  v2 = 0LL;
  PoolWithTag = (struct _KBUGCHECK_REASON_CALLBACK_RECORD *)ExAllocatePoolWithTag(NonPagedPoolNx, 0x30uLL, 0x70627375u);
  v4 = PoolWithTag;
  if ( PoolWithTag )
  {
    PoolWithTag->Entry = 0LL;
    *(_OWORD *)&PoolWithTag->CallbackRoutine = 0LL;
    v2 = PoolWithTag;
    *(_OWORD *)&PoolWithTag->Checksum = 0LL;
    if ( !KeRegisterBugCheckReasonCallback(PoolWithTag, CallbackRoutine, KbCallbackSecondaryDumpData, (PUCHAR)"USBPORT") )
    {
      ExFreePoolWithTag(v4, 0);
      return 0LL;
    }
  }
  return v2;
}
