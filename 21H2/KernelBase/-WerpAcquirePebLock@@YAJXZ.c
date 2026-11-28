/*
 * XREFs of ?WerpAcquirePebLock@@YAJXZ @ 0x180025E74
 * Callers:
 *     ?WerpAddMetadataToPEB@@YAJPEAU_WER_METADATA@@@Z @ 0x1800036C8 (-WerpAddMetadataToPEB@@YAJPEAU_WER_METADATA@@@Z.c)
 *     WerpUnregisterMetadata @ 0x1800037AC (WerpUnregisterMetadata.c)
 *     ?WerpAddGatherToPEB@@YAJPEAU_WER_GATHER@@@Z @ 0x1800258C4 (-WerpAddGatherToPEB@@YAJPEAU_WER_GATHER@@@Z.c)
 *     WerpUnregisterMemoryBlock @ 0x180025998 (WerpUnregisterMemoryBlock.c)
 *     ?WerpInitPEBStore@@YAJXZ @ 0x180025B74 (-WerpInitPEBStore@@YAJXZ.c)
 *     ?WerpGetHeapHandle@@YAPEAU_WER_HEAP_MAIN_HEADER@@XZ @ 0x180025CBC (-WerpGetHeapHandle@@YAPEAU_WER_HEAP_MAIN_HEADER@@XZ.c)
 *     ?WerpCheckOkToRegister@@YAHXZ @ 0x180025DD4 (-WerpCheckOkToRegister@@YAHXZ.c)
 *     ?WerpAddRuntimeDllToPEB@@YAJPEAU_WER_RUNTIME_DLL@@PEAH@Z @ 0x18003CBE4 (-WerpAddRuntimeDllToPEB@@YAJPEAU_WER_RUNTIME_DLL@@PEAH@Z.c)
 *     WerpUnregisterFile @ 0x18003CFFC (WerpUnregisterFile.c)
 *     WerpSetFlags @ 0x18007E98C (WerpSetFlags.c)
 *     WerpUnregisterRuntimeExceptionModule @ 0x180080CBC (WerpUnregisterRuntimeExceptionModule.c)
 *     WerpRegisterRestart @ 0x18008100C (WerpRegisterRestart.c)
 *     WerpSetMaxProcessHoldMilliseconds @ 0x18008C65C (WerpSetMaxProcessHoldMilliseconds.c)
 *     ?WerpAddDumpCollectionToPEB@@YAJPEAU_WER_DUMP_COLLECTION@@@Z @ 0x18011AD74 (-WerpAddDumpCollectionToPEB@@YAJPEAU_WER_DUMP_COLLECTION@@@Z.c)
 *     WerpRegisterAppLocalDumpSubpath @ 0x18011C484 (WerpRegisterAppLocalDumpSubpath.c)
 *     WerpUnregisterDumpCollection @ 0x18011C85C (WerpUnregisterDumpCollection.c)
 * Callees:
 *     SleepEx @ 0x180046240 (SleepEx.c)
 */

__int64 WerpAcquirePebLock(void)
{
  unsigned int v0; // ebx
  int i; // edi

  v0 = -2147467259;
  for ( i = 0; i < 200; ++i )
  {
    if ( RtlTryAcquirePebLock() )
      return 0;
    SleepEx(0xAu, 0);
  }
  return v0;
}
