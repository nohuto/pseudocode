/*
 * XREFs of __SEH_prolog4_GS @ 0x699A8300
 * Callers:
 *     _GetExeTypeFromExeFile@4 @ 0x698B4E59 (_GetExeTypeFromExeFile@4.c)
 *     _BasepNotifyTrackingService@16 @ 0x69A1146C (_BasepNotifyTrackingService@16.c)
 *     ?AtlModuleRegisterWndClassInfoW@ATL@@YGGPAU_ATL_MODULE_30@1@PAU_ATL_WNDCLASSINFOW@@PAP6GJPAUHWND__@@IIJ@Z@Z @ 0x69C7E53E (-AtlModuleRegisterWndClassInfoW@ATL@@YGGPAU_ATL_MODULE_30@1@PAU_ATL_WNDCLASSINFOW@@PAP6GJPAUHWND.c)
 *     ?_AtlVerifyStackAvailable@_ATL_SAFE_ALLOCA_IMPL@ATL@@YG_NK@Z @ 0x69C826E8 (-_AtlVerifyStackAvailable@_ATL_SAFE_ALLOCA_IMPL@ATL@@YG_NK@Z.c)
 * Callees:
 *     <none>
 */

_DWORD *__cdecl _SEH_prolog4_GS(int a1, int a2)
{
  void *v4; // esp
  void *v6; // [esp-14h] [ebp-14h]
  _DWORD v7[2]; // [esp-8h] [ebp-8h] BYREF
  _UNKNOWN *retaddr; // [esp+0h] [ebp+0h]
  int v9; // [esp+4h] [ebp+4h]

  v7[1] = _except_handler4;
  v7[0] = NtCurrentTeb()->NtTib.ExceptionList;
  v4 = alloca(a2);
  v9 = -2;
  retaddr = v6;
  return v7;
}
