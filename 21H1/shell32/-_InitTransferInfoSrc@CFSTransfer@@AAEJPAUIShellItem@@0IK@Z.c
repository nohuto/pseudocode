/*
 * XREFs of ?_InitTransferInfoSrc@CFSTransfer@@AAEJPAUIShellItem@@0IK@Z @ 0x69C18AFA
 * Callers:
 *     ?CopyItem@CFSTransfer@@UAGJPAUIShellItem@@0PBGKW4COPY_ITEM_FLAGS@@PAPAU2@@Z @ 0x69C12AF0 (-CopyItem@CFSTransfer@@UAGJPAUIShellItem@@0PBGKW4COPY_ITEM_FLAGS@@PAPAU2@@Z.c)
 *     ?MoveItem@CFSTransfer@@UAGJPAUIShellItem@@0PBGKPAPAU2@@Z @ 0x69C149E0 (-MoveItem@CFSTransfer@@UAGJPAUIShellItem@@0PBGKPAPAU2@@Z.c)
 *     ?OpenItem@CFSTransfer@@UAGJPAUIShellItem@@KABU_GUID@@PAPAX@Z @ 0x69C14D70 (-OpenItem@CFSTransfer@@UAGJPAUIShellItem@@KABU_GUID@@PAPAX@Z.c)
 *     ?RecycleItem@CFSTransfer@@UAGJPAUIShellItem@@0KPAPAU2@@Z @ 0x69C15140 (-RecycleItem@CFSTransfer@@UAGJPAUIShellItem@@0KPAPAU2@@Z.c)
 *     ?RemoveItem@CFSTransfer@@UAGJPAUIShellItem@@K@Z @ 0x69C15550 (-RemoveItem@CFSTransfer@@UAGJPAUIShellItem@@K@Z.c)
 * Callees:
 *     ?IsFolderNotStreamItem@@YG_NPAUIShellItem@@@Z @ 0x698E2D33 (-IsFolderNotStreamItem@@YG_NPAUIShellItem@@@Z.c)
 *     ?IShellItem_IsPartialCloudFilePlaceholder@@YG_NPAUIShellItem@@@Z @ 0x6990BFB4 (-IShellItem_IsPartialCloudFilePlaceholder@@YG_NPAUIShellItem@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IShellItem_GetUInt64@@YGJPAUIShellItem@@ABU_tagpropertykey@@PA_K@Z @ 0x69AD3563 (-IShellItem_GetUInt64@@YGJPAUIShellItem@@ABU_tagpropertykey@@PA_K@Z.c)
 *     ?GetFileSystemOrPlaceholderPath@@YGJPAUIShellItem@@PAPAG@Z @ 0x69C0826C (-GetFileSystemOrPlaceholderPath@@YGJPAUIShellItem@@PAPAG@Z.c)
 *     ?GetTargetFileSystemPath@@YGJPAUIShellItem@@PAPAG@Z @ 0x69C142CE (-GetTargetFileSystemPath@@YGJPAUIShellItem@@PAPAG@Z.c)
 *     ?_GetFindDataForTransfer@CFSTransfer@@AAEJPAUIShellItem@@PAU_WIN32_FIND_DATAW@@@Z @ 0x69C17F11 (-_GetFindDataForTransfer@CFSTransfer@@AAEJPAUIShellItem@@PAU_WIN32_FIND_DATAW@@@Z.c)
 *     _MicrosoftTelemetryAssertTriggeredNoArgs@0 @ 0x69CC3DA1 (_MicrosoftTelemetryAssertTriggeredNoArgs@0.c)
 */

int __thiscall CFSTransfer::_InitTransferInfoSrc(
        CFSTransfer *this,
        IUnknown *punk,
        IUnknown *a3,
        unsigned int a4,
        unsigned int a5)
{
  void **v6; // edi
  CFSTransfer *v7; // ecx
  bool v8; // al
  _DWORD **v9; // ecx
  struct IShellItemVtbl *lpVtbl; // ecx
  DWORD nFileSizeHigh; // edx
  DWORD dwFileAttributes; // eax
  void **v13; // ebx
  int FileSystemOrPlaceholderPath; // edi
  LPWSTR *v15; // esi
  LPWSTR v16; // ecx
  size_t v19; // [esp-4h] [ebp-274h]
  unsigned __int64 *v20; // [esp+4h] [ebp-26Ch]
  LPCWSTR *StackCookie; // [esp+Ch] [ebp-264h]
  struct IShellItem StackCookie_4; // [esp+10h] [ebp-260h] BYREF
  DWORD v23; // [esp+14h] [ebp-25Ch]
  struct _WIN32_FIND_DATAW v24; // [esp+18h] [ebp-258h] BYREF

  if ( *((_DWORD *)this + 22) )
    MicrosoftTelemetryAssertTriggeredNoArgs();
  v6 = (void **)((char *)this + 112);
  *((_DWORD *)this + 22) = a5;
  *((_DWORD *)this + 21) = a4;
  IUnknown_Set((IUnknown **)this + 28, punk);
  if ( CFSTransfer::_GetFindDataForTransfer(v7, *((struct IShellItem **)this + 28), &v24)
    && (v8 = IsFolderNotStreamItem(*v6),
        v9 = (_DWORD **)*v6,
        v24.dwFileAttributes = v8 ? 16 : 128,
        IShellItem_GetUInt64(v9, &StackCookie_4, (const struct _tagpropertykey *)HIDWORD(v19), v20) >= 0) )
  {
    lpVtbl = StackCookie_4.lpVtbl;
    nFileSizeHigh = v23;
    v24.nFileSizeLow = (DWORD)StackCookie_4.lpVtbl;
    v24.nFileSizeHigh = v23;
  }
  else
  {
    lpVtbl = (struct IShellItemVtbl *)v24.nFileSizeLow;
    nFileSizeHigh = v24.nFileSizeHigh;
  }
  dwFileAttributes = v24.dwFileAttributes;
  *((_DWORD *)this + 32) = lpVtbl;
  *((_DWORD *)this + 30) = dwFileAttributes;
  *((_DWORD *)this + 33) = nFileSizeHigh;
  v13 = (void **)((char *)this + 144);
  *((_BYTE *)this + 136) = IShellItem_IsPartialCloudFilePlaceholder();
  IUnknown_Set((IUnknown **)this + 36, a3);
  StackCookie = (LPCWSTR *)((char *)this + 116);
  FileSystemOrPlaceholderPath = GetFileSystemOrPlaceholderPath(*v6, (_DWORD *)this + 29);
  if ( FileSystemOrPlaceholderPath >= 0 )
  {
    if ( *((_DWORD *)this + 23) )
    {
      v15 = (LPWSTR *)((char *)this + 148);
      FileSystemOrPlaceholderPath = SHStrDupW(*StackCookie, v15);
      if ( FileSystemOrPlaceholderPath >= 0 )
      {
        v16 = *v15;
        while ( *v16++ )
          ;
        LODWORD(v19) = v16 - (*v15 + 1) + 1;
        PathCchRemoveFileSpec(*v15, v19);
      }
    }
    else if ( *v13 )
    {
      GetTargetFileSystemPath(*v13, (_DWORD *)this + 37);
    }
  }
  return FileSystemOrPlaceholderPath;
}
