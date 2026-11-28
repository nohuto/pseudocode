/*
 * XREFs of ?GetPsmKeyFromProcessId@CallerIdentity@@YAJKPEAPEAG@Z @ 0x180415E88
 * Callers:
 *     ?GetCachedCallbackForItem@CAppInstanceView@@UEAAJPEFBU_ITEMID_CHILD@@PEAPEAXPEAPEAUIStreamedFileDataRequestedCallback@@@Z @ 0x1802FCE60 (-GetCachedCallbackForItem@CAppInstanceView@@UEAAJPEFBU_ITEMID_CHILD@@PEAPEAXPEAPEAUIStreamedFile.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18002AD38 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?GetPsmKeyFromProcessHandle@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x180415E04 (-GetPsmKeyFromProcessHandle@CallerIdentity@@YAJPEAXPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CallerIdentity::GetPsmKeyFromProcessId(DWORD dwProcessId, _QWORD *a2, unsigned __int16 **a3)
{
  CallerIdentity *v4; // rbx
  unsigned __int16 **v5; // r8
  int PsmKeyFromProcessHandle; // edi

  *a2 = 0LL;
  v4 = (CallerIdentity *)OpenProcess(0x1000u, 0, dwProcessId);
  if ( v4 || (PsmKeyFromProcessHandle = ResultFromKnownLastError(), PsmKeyFromProcessHandle >= 0) )
    PsmKeyFromProcessHandle = CallerIdentity::GetPsmKeyFromProcessHandle(v4, a2, v5);
  if ( (unsigned __int64)v4 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v4);
  return (unsigned int)PsmKeyFromProcessHandle;
}
