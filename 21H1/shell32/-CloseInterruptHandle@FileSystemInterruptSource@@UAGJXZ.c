/*
 * XREFs of ?CloseInterruptHandle@FileSystemInterruptSource@@UAGJXZ @ 0x69AB31E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Instance@FileExplorerLogging@@KGPAV1@XZ @ 0x6990D4E6 (-Instance@FileExplorerLogging@@KGPAV1@XZ.c)
 *     ?close_reset@?$resource_policy@PAXP6GHPAX@Z$1?CloseHandle@@YGH0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@SGXPAX@Z @ 0x699469EF (-close_reset@-$resource_policy@PAXP6GHPAX@Z$1-CloseHandle@@YGH0@ZU-$integral_constant@I$0A@@wist.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByVal@$03@@@Z @ 0x69978229 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IP.c)
 */

int __stdcall FileSystemInterruptSource::CloseInterruptHandle(FileSystemInterruptSource *this)
{
  void *v1; // ecx
  _DWORD *v2; // ecx
  int v4; // [esp+4h] [ebp-4h] BYREF

  v1 = (void *)*((_DWORD *)this + 25);
  if ( v1 && v1 != (void *)-1 )
    wil::details::resource_policy<void *,int (__stdcall *)(void *),&int CloseHandle(void *),wistd::integral_constant<unsigned int,0>,void *,void *,0,std::nullptr_t>::close_reset(v1);
  *((_DWORD *)this + 25) = 0;
  v2 = (_DWORD *)*((_DWORD *)FileExplorerLogging::Instance() + 1);
  if ( *v2 > 5u )
  {
    v4 = *((_DWORD *)this + 20);
    _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      (int)v2,
      (unsigned __int8 *)byte_6986C2FD,
      (int)v2,
      (int)v2,
      (int)&v4);
  }
  return 0;
}
