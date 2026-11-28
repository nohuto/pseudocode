/*
 * XREFs of ?WerpValidatePebHeader@@YAJPEAU_WER_PEB_HEADER_BLOCK@@@Z @ 0x180025F28
 * Callers:
 *     ?WerpAddMetadataToPEB@@YAJPEAU_WER_METADATA@@@Z @ 0x1800036C8 (-WerpAddMetadataToPEB@@YAJPEAU_WER_METADATA@@@Z.c)
 *     WerpUnregisterMetadata @ 0x1800037AC (WerpUnregisterMetadata.c)
 *     ?_FindMetadataByKey@@YAJPEBGPEAPEAU_WER_METADATA@@1@Z @ 0x180003890 (-_FindMetadataByKey@@YAJPEBGPEAPEAU_WER_METADATA@@1@Z.c)
 *     ?WerpAddGatherToPEB@@YAJPEAU_WER_GATHER@@@Z @ 0x1800258C4 (-WerpAddGatherToPEB@@YAJPEAU_WER_GATHER@@@Z.c)
 *     WerpUnregisterMemoryBlock @ 0x180025998 (WerpUnregisterMemoryBlock.c)
 *     ?_FindMemBlockByAddress@@YAJPEAXPEAPEAU_WER_GATHER@@1H@Z @ 0x180025A80 (-_FindMemBlockByAddress@@YAJPEAXPEAPEAU_WER_GATHER@@1H@Z.c)
 *     ?WerpGetHeapHandle@@YAPEAU_WER_HEAP_MAIN_HEADER@@XZ @ 0x180025CBC (-WerpGetHeapHandle@@YAPEAU_WER_HEAP_MAIN_HEADER@@XZ.c)
 *     ?WerpCheckOkToRegister@@YAHXZ @ 0x180025DD4 (-WerpCheckOkToRegister@@YAHXZ.c)
 *     ?WerpAddRuntimeDllToPEB@@YAJPEAU_WER_RUNTIME_DLL@@PEAH@Z @ 0x18003CBE4 (-WerpAddRuntimeDllToPEB@@YAJPEAU_WER_RUNTIME_DLL@@PEAH@Z.c)
 *     WerpUnregisterFile @ 0x18003CFFC (WerpUnregisterFile.c)
 *     ?_FindFileByPath@@YAJPEBGPEAPEAU_WER_GATHER@@1@Z @ 0x18003D0E0 (-_FindFileByPath@@YAJPEBGPEAPEAU_WER_GATHER@@1@Z.c)
 *     WerpSetFlags @ 0x18007E98C (WerpSetFlags.c)
 *     WerpUnregisterRuntimeExceptionModule @ 0x180080CBC (WerpUnregisterRuntimeExceptionModule.c)
 *     WerpRegisterRestart @ 0x18008100C (WerpRegisterRestart.c)
 *     ?WerpGetHeaderFromProcess@@YAJPEAXPEAU_WER_PEB_HEADER_BLOCK@@@Z @ 0x180087948 (-WerpGetHeaderFromProcess@@YAJPEAXPEAU_WER_PEB_HEADER_BLOCK@@@Z.c)
 *     WerpSetMaxProcessHoldMilliseconds @ 0x18008C65C (WerpSetMaxProcessHoldMilliseconds.c)
 *     ?WerpAddDumpCollectionToPEB@@YAJPEAU_WER_DUMP_COLLECTION@@@Z @ 0x18011AD74 (-WerpAddDumpCollectionToPEB@@YAJPEAU_WER_DUMP_COLLECTION@@@Z.c)
 *     ?_FindDumpCollectionByPid@@YAJKPEAPEAU_WER_DUMP_COLLECTION@@0@Z @ 0x18011B264 (-_FindDumpCollectionByPid@@YAJKPEAPEAU_WER_DUMP_COLLECTION@@0@Z.c)
 *     WerpRegisterAppLocalDumpSubpath @ 0x18011C484 (WerpRegisterAppLocalDumpSubpath.c)
 *     WerpUnregisterDumpCollection @ 0x18011C85C (WerpUnregisterDumpCollection.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WerpValidatePebHeader(const wchar_t *a1)
{
  if ( a1 )
    return wcsncmp(a1 + 2, L"PEB_SIGNATURE", 0xEuLL) != 0 ? 0x80004005 : 0;
  DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid args\n", 500);
  return 2147942487LL;
}
