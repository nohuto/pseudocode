/*
 * XREFs of _SHDuplicateHandle@8 @ 0x69A11819
 * Callers:
 *     _NotifyLinkTrackingServiceOfMove@16 @ 0x69A116D8 (_NotifyLinkTrackingServiceOfMove@16.c)
 *     ?GetFileHandle@CFSItemResources@@UAGJPAPAX@Z @ 0x69C14180 (-GetFileHandle@CFSItemResources@@UAGJPAPAX@Z.c)
 *     ?InitializeResources@CFSItemResources@@QAEJPBGPAXPAUIShellItem@@@Z @ 0x69C145E9 (-InitializeResources@CFSItemResources@@QAEJPBGPAXPAUIShellItem@@@Z.c)
 *     ?_HandleFirstCopyCallback@CFSTransfer@@AAEJPAX0@Z @ 0x69C18668 (-_HandleFirstCopyCallback@CFSTransfer@@AAEJPAX0@Z.c)
 *     ?s_CreateInstance@CHandleStream@@SGJPAXW4FSITEMRESOURCEFLAGS@@ABU_GUID@@PAPAX@Z @ 0x69C1A7D4 (-s_CreateInstance@CHandleStream@@SGJPAXW4FSITEMRESOURCEFLAGS@@ABU_GUID@@PAPAX@Z.c)
 *     ?CCancelWithEvent_CreateInstance@@YGJPAXABU_GUID@@PAPAX@Z @ 0x69C63C3E (-CCancelWithEvent_CreateInstance@@YGJPAXABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __fastcall SHDuplicateHandle(HANDLE hSourceHandle, LPHANDLE lpTargetHandle)
{
  unsigned int v4; // esi
  HANDLE CurrentProcess; // eax
  signed int LastError; // eax
  bool v7; // sf

  v4 = -2147024809;
  *lpTargetHandle = (HANDLE)-1;
  if ( hSourceHandle != (HANDLE)-1 )
  {
    CurrentProcess = GetCurrentProcess();
    v4 = 0;
    if ( !DuplicateHandle(CurrentProcess, hSourceHandle, CurrentProcess, lpTargetHandle, 0, 0, 2u) )
    {
      LastError = GetLastError();
      v4 = LastError;
      v7 = LastError < 0;
      if ( LastError > 0 )
      {
        v4 = (unsigned __int16)LastError | 0x80070000;
        v7 = 1;
      }
      if ( !v7 )
        return -2147467259;
    }
  }
  return v4;
}
