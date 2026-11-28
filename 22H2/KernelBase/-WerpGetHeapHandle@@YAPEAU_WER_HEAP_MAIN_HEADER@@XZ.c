/*
 * XREFs of ?WerpGetHeapHandle@@YAPEAU_WER_HEAP_MAIN_HEADER@@XZ @ 0x180025CBC
 * Callers:
 *     WerpRegisterMetadata @ 0x18000350C (WerpRegisterMetadata.c)
 *     ?_DeleteElement@@YAJPEAU_WER_PEB_HEADER_BLOCK@@PEAU_WER_GATHER@@1@Z @ 0x1800235F0 (-_DeleteElement@@YAJPEAU_WER_PEB_HEADER_BLOCK@@PEAU_WER_GATHER@@1@Z.c)
 *     ?WerpRegisterMemoryBlockInternal@@YAJPEAXKH@Z @ 0x180025734 (-WerpRegisterMemoryBlockInternal@@YAJPEAXKH@Z.c)
 *     WerpRegisterRuntimeExceptionModule @ 0x18003CA2C (WerpRegisterRuntimeExceptionModule.c)
 *     WerpRegisterFile @ 0x18003CD5C (WerpRegisterFile.c)
 *     WerpUnregisterRuntimeExceptionModule @ 0x180080CAC (WerpUnregisterRuntimeExceptionModule.c)
 *     ?_DeleteElement@@YAJPEAU_WER_PEB_HEADER_BLOCK@@PEAU_WER_DUMP_COLLECTION@@1@Z @ 0x18011ABF4 (-_DeleteElement@@YAJPEAU_WER_PEB_HEADER_BLOCK@@PEAU_WER_DUMP_COLLECTION@@1@Z.c)
 *     ?_DeleteElement@@YAJPEAU_WER_PEB_HEADER_BLOCK@@PEAU_WER_METADATA@@1@Z @ 0x18011ACB4 (-_DeleteElement@@YAJPEAU_WER_PEB_HEADER_BLOCK@@PEAU_WER_METADATA@@1@Z.c)
 *     WerpRegisterDumpCollection @ 0x18011C1A4 (WerpRegisterDumpCollection.c)
 * Callees:
 *     ?WerpValidateHeapSignature@@YAJPEAU_WER_HEAP_MAIN_HEADER@@@Z @ 0x180025D78 (-WerpValidateHeapSignature@@YAJPEAU_WER_HEAP_MAIN_HEADER@@@Z.c)
 *     ?WerpAcquirePebLock@@YAJXZ @ 0x180025E74 (-WerpAcquirePebLock@@YAJXZ.c)
 *     ?WerpCurrentPeb@@YAPEAU_PEB@@XZ @ 0x180025ED8 (-WerpCurrentPeb@@YAPEAU_PEB@@XZ.c)
 *     ?WerpValidatePebHeader@@YAJPEAU_WER_PEB_HEADER_BLOCK@@@Z @ 0x180025F28 (-WerpValidatePebHeader@@YAJPEAU_WER_PEB_HEADER_BLOCK@@@Z.c)
 */

struct _WER_HEAP_MAIN_HEADER *WerpGetHeapHandle(void)
{
  char *v0; // rbx
  struct _PEB *v1; // rdi
  char *WerRegistrationData; // rdi

  v0 = 0LL;
  v1 = WerpCurrentPeb();
  if ( !v1 )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the pPeb, WerpCurrentPeb failed\n", 976LL);
    return 0LL;
  }
  if ( (int)WerpAcquirePebLock() < 0 )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the peb lock\n", 982LL);
    return 0LL;
  }
  WerRegistrationData = (char *)v1->WerRegistrationData;
  if ( WerRegistrationData && (int)WerpValidatePebHeader((struct _WER_PEB_HEADER_BLOCK *)WerRegistrationData) >= 0 )
  {
    v0 = WerRegistrationData + 2328;
    if ( (int)WerpValidateHeapSignature((struct _WER_HEAP_MAIN_HEADER *)(WerRegistrationData + 2328)) < 0 )
    {
      DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid Heap\n", 1003);
      v0 = 0LL;
    }
  }
  else
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid PEB entry\n", 992);
  }
  RtlReleasePebLock();
  return (struct _WER_HEAP_MAIN_HEADER *)v0;
}
