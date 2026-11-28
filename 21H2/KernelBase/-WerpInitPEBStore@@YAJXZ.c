/*
 * XREFs of ?WerpInitPEBStore@@YAJXZ @ 0x180025B74
 * Callers:
 *     WerpRegisterMetadata @ 0x18000350C (WerpRegisterMetadata.c)
 *     ?WerpRegisterMemoryBlockInternal@@YAJPEAXKH@Z @ 0x180025734 (-WerpRegisterMemoryBlockInternal@@YAJPEAXKH@Z.c)
 *     WerpRegisterRuntimeExceptionModule @ 0x18003CA3C (WerpRegisterRuntimeExceptionModule.c)
 *     WerpRegisterFile @ 0x18003CD6C (WerpRegisterFile.c)
 *     WerpSetFlags @ 0x18007E98C (WerpSetFlags.c)
 *     WerpRegisterRestart @ 0x18008100C (WerpRegisterRestart.c)
 *     WerpSetMaxProcessHoldMilliseconds @ 0x18008C65C (WerpSetMaxProcessHoldMilliseconds.c)
 *     WerpRegisterAppLocalDumpSubpath @ 0x18011C484 (WerpRegisterAppLocalDumpSubpath.c)
 *     WerpRegisterDumpCollection @ 0x18011C694 (WerpRegisterDumpCollection.c)
 * Callees:
 *     ?WerpAcquirePebLock@@YAJXZ @ 0x180025E74 (-WerpAcquirePebLock@@YAJXZ.c)
 *     ?WerpCurrentPeb@@YAPEAU_PEB@@XZ @ 0x180025ED8 (-WerpCurrentPeb@@YAPEAU_PEB@@XZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800320D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     VirtualAllocExNuma @ 0x180076980 (VirtualAllocExNuma.c)
 *     ?WerpHeapCreate@@YAJPEAU_WER_HEAP_MAIN_HEADER@@@Z @ 0x18007A5A8 (-WerpHeapCreate@@YAJPEAU_WER_HEAP_MAIN_HEADER@@@Z.c)
 *     VirtualFreeEx @ 0x180080710 (VirtualFreeEx.c)
 */

__int64 WerpInitPEBStore(void)
{
  unsigned int v0; // ebx
  struct _PEB *v1; // rdi
  char *v2; // rax
  unsigned __int16 *v3; // rsi
  PVOID WerRegistrationData; // rdx

  v0 = -2147467259;
  v1 = WerpCurrentPeb();
  if ( !v1 )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the pPeb, WerpCurrentPeb failed\n", 625LL);
    return v0;
  }
  if ( (int)WerpAcquirePebLock() < 0 )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the peb lock\n", 631LL);
    return v0;
  }
  if ( v1->WerRegistrationData )
    goto LABEL_9;
  v2 = (char *)VirtualAllocExNuma((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0LL, 0x968uLL, 0x3000u, 4u, 0xFFFFFFFF);
  v3 = (unsigned __int16 *)v2;
  v1->WerRegistrationData = v2;
  if ( v2 )
  {
    if ( *((_WORD *)v2 + 1164) || (int)WerpHeapCreate((struct _WER_HEAP_MAIN_HEADER *)(v2 + 2328)) >= 0 )
    {
      if ( (int)StringCchCopyW(v3 + 2, 0xEuLL, L"PEB_SIGNATURE") >= 0 )
      {
        *(_DWORD *)v3 = 2408;
LABEL_9:
        v0 = 0;
        goto LABEL_13;
      }
      DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Could not set the peb signature\n", 676LL);
    }
    else
    {
      DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR WerpHeapInitialize failed\n", 667LL);
    }
  }
  else
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR VirtualAlloc failed\n", 649);
    v0 = -2147024882;
  }
LABEL_13:
  if ( (v0 & 0x80000000) != 0 )
  {
    WerRegistrationData = v1->WerRegistrationData;
    if ( WerRegistrationData )
    {
      VirtualFreeEx((HANDLE)0xFFFFFFFFFFFFFFFFLL, WerRegistrationData, 0LL, 0x8000u);
      v1->WerRegistrationData = 0LL;
    }
  }
  RtlReleasePebLock();
  return v0;
}
