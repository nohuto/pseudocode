/*
 * XREFs of sub_1801D8008 @ 0x1801D8008
 * Callers:
 *     SHELL32_NotifyLinkTrackingServiceOfMove_0 @ 0x1801D7E68 (SHELL32_NotifyLinkTrackingServiceOfMove_0.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 */

__int64 __fastcall sub_1801D8008(HANDLE hSourceHandle, LPHANDLE lpTargetHandle)
{
  unsigned int v4; // ebx
  HANDLE CurrentProcess; // rax

  *lpTargetHandle = (HANDLE)-1LL;
  v4 = -2147024809;
  if ( hSourceHandle != (HANDLE)-1LL )
  {
    CurrentProcess = GetCurrentProcess();
    v4 = 0;
    if ( !DuplicateHandle(CurrentProcess, hSourceHandle, CurrentProcess, lpTargetHandle, 0, 0, 2u) )
      return (unsigned int)sub_1800B4744();
  }
  return v4;
}
