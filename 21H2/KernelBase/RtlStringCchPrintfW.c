/*
 * XREFs of RtlStringCchPrintfW @ 0x18003326C
 * Callers:
 *     LoadStringByReference @ 0x180022850 (LoadStringByReference.c)
 *     _OpenMuiStringCache @ 0x180033160 (_OpenMuiStringCache.c)
 *     BasepOpenBaseObjectDirectory @ 0x180047104 (BasepOpenBaseObjectDirectory.c)
 *     BasepCreateLowBoxObjectDirectories @ 0x1800472A4 (BasepCreateLowBoxObjectDirectories.c)
 *     BasepOpenShadowRpcControlDirectory @ 0x1800484BC (BasepOpenShadowRpcControlDirectory.c)
 *     BasepOpenLowBoxRootDirectory @ 0x180048634 (BasepOpenLowBoxRootDirectory.c)
 *     BasepGetNamedObjectDirectoryForToken @ 0x180048C84 (BasepGetNamedObjectDirectoryForToken.c)
 *     BasepMoveFileDelayed @ 0x180087E08 (BasepMoveFileDelayed.c)
 *     NotifyRedirectedStringChange @ 0x1800F5A20 (NotifyRedirectedStringChange.c)
 *     BasepCreateBnoIsolationSymbolicLinks @ 0x1801231A8 (BasepCreateBnoIsolationSymbolicLinks.c)
 *     OpenCommPort @ 0x180125B50 (OpenCommPort.c)
 * Callees:
 *     RtlStringVPrintfWorkerW_0 @ 0x1800332C4 (RtlStringVPrintfWorkerW_0.c)
 */

__int64 RtlStringCchPrintfW(_WORD *a1, __int64 a2, __int64 a3, ...)
{
  int v3; // r9d
  va_list va; // [rsp+58h] [rbp+20h] BYREF

  va_start(va, a3);
  v3 = 0;
  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
    v3 = -1073741811;
  if ( v3 < 0 )
  {
    if ( a2 )
      *a1 = 0;
  }
  else
  {
    return (unsigned int)RtlStringVPrintfWorkerW_0(a1, a2, a3, a3, (__int64 *)va);
  }
  return (unsigned int)v3;
}
