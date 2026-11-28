/*
 * XREFs of sub_1803BEBC4 @ 0x1803BEBC4
 * Callers:
 *     pfnThreadProc @ 0x180038E90 (pfnThreadProc.c)
 * Callees:
 *     IsDesktopExplorerProcess @ 0x180039B60 (IsDesktopExplorerProcess.c)
 */

__int64 sub_1803BEBC4()
{
  __int64 result; // rax
  __int64 v1; // rcx
  __int64 v2; // rcx
  __int64 v3; // rax
  __int64 v4; // rcx

  result = IsDesktopExplorerProcess();
  if ( (_DWORD)result )
  {
    result = Global_WindowsStorage_Untyped_MountPoint(v1);
    if ( *(_QWORD *)(result + 1328) )
    {
      v3 = Global_WindowsStorage_Untyped_MountPoint(v2);
      CloseHandle(*(HANDLE *)(v3 + 1328));
      result = Global_WindowsStorage_Untyped_MountPoint(v4);
      *(_QWORD *)(result + 1328) = 0LL;
    }
  }
  return result;
}
