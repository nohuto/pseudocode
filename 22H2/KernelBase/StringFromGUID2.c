/*
 * XREFs of StringFromGUID2 @ 0x1800B32CC
 * Callers:
 *     ?CreateLock@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@IU_GUID@@AEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@5@AEAW4TestFlags@@@Z @ 0x1800A6250 (-CreateLock@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA-AV-$unique_.c)
 *     ?Delete@TipRegistryStorage@details@tip@@QEAAXIU_GUID@@@Z @ 0x1800A6388 (-Delete@TipRegistryStorage@details@tip@@QEAAXIU_GUID@@@Z.c)
 *     ?OpenTestKey@TipRegistryStorage@details@tip@@AEAA?AVkey_cache@123@IU_GUID@@W4OpenMode@123@@Z @ 0x1800AA554 (-OpenTestKey@TipRegistryStorage@details@tip@@AEAA-AVkey_cache@123@IU_GUID@@W4OpenMode@123@@Z.c)
 * Callees:
 *     ?IsValidPtrOut@@YAHPEAX_K@Z @ 0x1800B2FD0 (-IsValidPtrOut@@YAHPEAX_K@Z.c)
 *     ?wStringFromUUID@@YAJAEBU_GUID@@PEAG@Z @ 0x1800B3050 (-wStringFromUUID@@YAJAEBU_GUID@@PEAG@Z.c)
 */

int __stdcall StringFromGUID2(const GUID *const rguid, LPOLESTR lpsz, int cchMax)
{
  int v3; // ebx
  int v4; // r8d
  const struct _GUID *v5; // r9
  _WORD *v6; // r10
  __int64 v7; // r10

  v3 = 0;
  if ( rguid && (unsigned int)IsValidPtrOut(lpsz, cchMax) && v4 >= 39 )
  {
    *v6 = 123;
    wStringFromUUID(v5, v6 + 1);
    *(_DWORD *)(v7 + 74) = 125;
    return 39;
  }
  return v3;
}
