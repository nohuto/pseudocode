/*
 * XREFs of ?OnBroken@FileSystemInterruptSource@@UAGJXZ @ 0x69AB3AF0
 * Callers:
 *     <none>
 * Callees:
 *     ?Instance@FileExplorerLogging@@KGPAV1@XZ @ 0x6990D4E6 (-Instance@FileExplorerLogging@@KGPAV1@XZ.c)
 *     __SCNGetWindow@4 @ 0x69913623 (__SCNGetWindow@4.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByVal@$03@@@Z @ 0x69978229 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IP.c)
 */

int __stdcall FileSystemInterruptSource::OnBroken(FileSystemInterruptSource *this)
{
  _DWORD *v1; // ecx
  HWND v2; // eax
  LPARAM v4; // [esp+0h] [ebp-8h] BYREF

  v1 = (_DWORD *)*((_DWORD *)FileExplorerLogging::Instance() + 1);
  if ( *v1 > 5u )
  {
    HIDWORD(v4) = *((_DWORD *)this + 18);
    _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      (int)v1,
      (unsigned __int8 *)&byte_6986C3C3,
      (int)v1,
      (int)v1,
      (int)&v4 + 4);
  }
  v2 = (HWND)_SCNGetWindow(0);
  if ( v2 )
    PostMessageW(v2, 0x40Cu, *((unsigned int *)this + 18), v4);
  return 0;
}
