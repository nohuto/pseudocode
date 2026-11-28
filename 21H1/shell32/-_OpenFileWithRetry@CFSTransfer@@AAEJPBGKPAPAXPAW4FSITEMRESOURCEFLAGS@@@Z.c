/*
 * XREFs of ?_OpenFileWithRetry@CFSTransfer@@AAEJPBGKPAPAXPAW4FSITEMRESOURCEFLAGS@@@Z @ 0x69C194E9
 * Callers:
 *     ?CopyItem@CFSTransfer@@UAGJPAUIShellItem@@0PBGKW4COPY_ITEM_FLAGS@@PAPAU2@@Z @ 0x69C12AF0 (-CopyItem@CFSTransfer@@UAGJPAUIShellItem@@0PBGKW4COPY_ITEM_FLAGS@@PAPAU2@@Z.c)
 *     ?OpenItem@CFSTransfer@@UAGJPAUIShellItem@@KABU_GUID@@PAPAX@Z @ 0x69C14D70 (-OpenItem@CFSTransfer@@UAGJPAUIShellItem@@KABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_EnableRemotePrefetch@@YGXPAX@Z @ 0x69C1799B (-_EnableRemotePrefetch@@YGXPAX@Z.c)
 *     ?_GetResourceFlagsFromHandle@CFSTransfer@@AAEJPAXPAW4FSITEMRESOURCEFLAGS@@@Z @ 0x69C18146 (-_GetResourceFlagsFromHandle@CFSTransfer@@AAEJPAXPAW4FSITEMRESOURCEFLAGS@@@Z.c)
 *     ?_HandleBaseApiErrorsSrc@CFSTransfer@@AAEJJKPAUIShellItem@@@Z @ 0x69C18455 (-_HandleBaseApiErrorsSrc@CFSTransfer@@AAEJJKPAUIShellItem@@@Z.c)
 *     ?_ModifyCreateFileParameters@CFSTransfer@@AAEJKPAK0@Z @ 0x69C1947C (-_ModifyCreateFileParameters@CFSTransfer@@AAEJKPAK0@Z.c)
 */

int __thiscall CFSTransfer::_OpenFileWithRetry(
        CFSTransfer *this,
        const unsigned __int16 *a2,
        DWORD a3,
        void **a4,
        enum FSITEMRESOURCEFLAGS *a5)
{
  unsigned int v5; // esi
  DWORD v6; // ecx
  unsigned int v7; // esi
  int v8; // ebx
  HANDLE FileW; // edi
  signed int ResourceFlagsFromHandle; // eax
  DWORD LastError; // eax
  CFSTransfer *v12; // ecx
  int result; // eax
  unsigned int v14; // [esp+1Ch] [ebp-3Ch] BYREF
  CFSTransfer *v15; // [esp+20h] [ebp-38h]
  unsigned int v16; // [esp+24h] [ebp-34h] BYREF
  int v17; // [esp+28h] [ebp-30h] BYREF
  int v18; // [esp+2Ch] [ebp-2Ch]
  _BYTE v19[16]; // [esp+30h] [ebp-28h] BYREF
  _BYTE v20[20]; // [esp+40h] [ebp-18h] BYREF

  *a4 = (void *)-1;
  *(_DWORD *)a5 = 0;
  v15 = this;
  do
  {
    v5 = *((_DWORD *)this + 22);
    v6 = 1;
    v16 = 1;
    v7 = (v5 >> 9) & 2 | 0x80000000;
    v14 = v7;
    if ( (byte_69D46942 & 0x10) != 0 )
    {
      McGenEventWrite_EtwEventWriteTransfer(
        1,
        (const EVENT_DESCRIPTOR *)Shell32_CopyEngine_FileOpen_Start,
        1,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v20);
      v6 = v16;
    }
    v8 = 0;
    v17 = 0;
    do
    {
      FileW = CreateFileW(a2, v7, v6, 0, 3u, a3, 0);
      if ( FileW == (HANDLE)-1 )
      {
        LastError = GetLastError();
        ResourceFlagsFromHandle = CFSTransfer::_ModifyCreateFileParameters(v12, LastError, &v14, &v16);
        v7 = v14;
        v18 = ResourceFlagsFromHandle;
      }
      else
      {
        ResourceFlagsFromHandle = CFSTransfer::_GetResourceFlagsFromHandle(v15, FileW, (enum FSITEMRESOURCEFLAGS *)&v17);
        v8 = v17;
        v18 = ResourceFlagsFromHandle;
        if ( ResourceFlagsFromHandle >= 0 && (v17 & 1) != 0 )
        {
          _EnableRemotePrefetch(FileW);
          ResourceFlagsFromHandle = v18;
        }
      }
      v6 = v16;
    }
    while ( ResourceFlagsFromHandle == 1 );
    if ( (byte_69D46942 & 0x10) != 0 )
    {
      McGenEventWrite_EtwEventWriteTransfer(
        v16,
        (const EVENT_DESCRIPTOR *)Shell32_CopyEngine_FileOpen_Stop,
        v16,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v19);
      ResourceFlagsFromHandle = v18;
    }
    if ( FileW == (HANDLE)-1 )
    {
      result = CFSTransfer::_HandleBaseApiErrorsSrc(v15, ResourceFlagsFromHandle, v7, 0);
      if ( result == 2555907 )
        result = v18;
    }
    else
    {
      *a4 = FileW;
      *(_DWORD *)a5 = v8;
      result = 0;
    }
    this = v15;
  }
  while ( result == 2555908 );
  return result;
}
