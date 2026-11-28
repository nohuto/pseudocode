/*
 * XREFs of ?IsProcessShutdownInProgress@@YG_NXZ @ 0x69D10A9E
 * Callers:
 *     ??1CWallpaperCollection@@AAE@XZ @ 0x69CF940B (--1CWallpaperCollection@@AAE@XZ.c)
 *     ?Release@?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QAEKXZ @ 0x69CF9943 (-Release@-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QAEKXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

char __stdcall IsProcessShutdownInProgress()
{
  BOOLEAN (*RtlDllShutdownInProgress)(void); // esi
  char v1; // bl
  HMODULE ModuleHandleW; // eax

  RtlDllShutdownInProgress = (BOOLEAN (*)(void))dword_69D475A0;
  v1 = 0;
  if ( dword_69D475A0 )
    return ((unsigned __int8 (__thiscall *)(BOOLEAN (*)(void)))RtlDllShutdownInProgress)(RtlDllShutdownInProgress) != 0;
  ModuleHandleW = GetModuleHandleW(L"ntdll.dll");
  if ( ModuleHandleW )
  {
    RtlDllShutdownInProgress = (BOOLEAN (*)(void))GetProcAddress(ModuleHandleW, "RtlDllShutdownInProgress");
    dword_69D475A0 = (int)RtlDllShutdownInProgress;
  }
  else
  {
    RtlDllShutdownInProgress = (BOOLEAN (*)(void))dword_69D475A0;
  }
  if ( RtlDllShutdownInProgress )
    return ((unsigned __int8 (__thiscall *)(BOOLEAN (*)(void)))RtlDllShutdownInProgress)(RtlDllShutdownInProgress) != 0;
  return v1;
}
