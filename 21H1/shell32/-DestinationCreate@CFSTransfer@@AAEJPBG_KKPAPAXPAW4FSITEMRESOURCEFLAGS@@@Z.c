/*
 * XREFs of ?DestinationCreate@CFSTransfer@@AAEJPBG_KKPAPAXPAW4FSITEMRESOURCEFLAGS@@@Z @ 0x69C132EF
 * Callers:
 *     ?_CreateFileWithRetry@CFSTransfer@@AAEJ_KKPAPAXPAW4FSITEMRESOURCEFLAGS@@@Z @ 0x69C1723B (-_CreateFileWithRetry@CFSTransfer@@AAEJ_KKPAPAXPAW4FSITEMRESOURCEFLAGS@@@Z.c)
 * Callees:
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ?IsLegacyEfsFile@EdpHelpers@@YG_NPBG@Z @ 0x69B74BB5 (-IsLegacyEfsFile@EdpHelpers@@YG_NPBG@Z.c)
 *     ?DeleteFileOrFolderAndCloseHandle@@YGXPAPAXPBGK@Z @ 0x69C1323B (-DeleteFileOrFolderAndCloseHandle@@YGXPAPAXPBGK@Z.c)
 *     ?DestinationCreateRetryLoop@CFSTransfer@@AAEJPBG_KKKKKKKPAPAX@Z @ 0x69C13522 (-DestinationCreateRetryLoop@CFSTransfer@@AAEJPBG_KKKKKKKPAPAX@Z.c)
 *     ?_GetResourceFlagsFromHandle@CFSTransfer@@AAEJPAXPAW4FSITEMRESOURCEFLAGS@@@Z @ 0x69C18146 (-_GetResourceFlagsFromHandle@CFSTransfer@@AAEJPAXPAW4FSITEMRESOURCEFLAGS@@@Z.c)
 */

int __thiscall CFSTransfer::DestinationCreate(
        CFSTransfer *this,
        const unsigned __int16 *a2,
        unsigned __int64 a3,
        unsigned int a4,
        void **a5,
        enum FSITEMRESOURCEFLAGS *a6)
{
  int v7; // ecx
  int ResourceFlagsFromHandle; // esi
  DWORD v9; // edi
  int v10; // edx
  const WCHAR *v11; // eax
  signed int v12; // eax
  bool v13; // sf
  int v14; // ecx
  HANDLE v15; // edi
  const unsigned __int16 *v17; // [esp+0h] [ebp-68h]
  unsigned int v18; // [esp+4h] [ebp-64h]
  unsigned int v19; // [esp+18h] [ebp-50h]
  int v20; // [esp+20h] [ebp-48h]
  HANDLE FileHandle; // [esp+24h] [ebp-44h] BYREF
  _BYTE FileInformation[32]; // [esp+28h] [ebp-40h] BYREF
  int v23; // [esp+48h] [ebp-20h]
  _BYTE v24[8]; // [esp+50h] [ebp-18h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [esp+58h] [ebp-10h] BYREF

  if ( (byte_69D46942 & 0x10) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)this,
      (const EVENT_DESCRIPTOR *)Shell32_CopyEngine_FileCreate_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v24);
  v7 = *((_DWORD *)this + 30);
  ResourceFlagsFromHandle = 2555908;
  v9 = v7 & 0x5AEFB7;
  v10 = *((_DWORD *)this + 173) & 1;
  if ( v10 || (a4 & 0x8000) != 0 || *((_DWORD *)this + 35) && (v7 & 0x10) == 0 )
    v9 = *((_DWORD *)this + 30) & 0x5AAFB7;
  v20 = v9 | 0x8000000;
  v19 = -1072430976;
  FileHandle = HANDLE_FLAG_PROTECT_FROM_CLOSE;
  if ( (v7 & 0x10) != 0 )
  {
    v20 = v9 | 0x2000000;
    FileHandle = (HANDLE)4;
    v19 = -2146106989;
    if ( (v7 & 0x4000) != 0 && !v10 && (a4 & 0x8000) == 0 )
    {
      v11 = (const WCHAR *)*((_DWORD *)this + 29);
      *((_DWORD *)&IoStatusBlock.0 + 1) = v11;
      if ( v11 )
      {
        v12 = DuplicateEncryptionInfoFile(v11, a2, 1u, v9, 0);
        v13 = v12 < 0;
        if ( v12 > 0 )
        {
          v12 = (unsigned __int16)v12 | 0x80070000;
          v13 = v12 < 0;
        }
        if ( v13 )
        {
          if ( v12 != -2147024816 && (a4 & 4) == 0 )
            ResourceFlagsFromHandle = EdpHelpers::IsLegacyEfsFile(*((void **)&IoStatusBlock.0 + 1))
                                    ? -2147018896
                                    : -2147024540;
        }
        else
        {
          a4 |= 2u;
        }
        operator delete(0);
      }
    }
  }
  v14 = 1;
  if ( (a4 & 2) != 0 )
    v14 = (int)FileHandle;
  if ( ResourceFlagsFromHandle == 2555908 )
  {
    ResourceFlagsFromHandle = CFSTransfer::DestinationCreateRetryLoop(
                                this,
                                a2,
                                a3,
                                a4,
                                v19,
                                v14,
                                v14,
                                v20,
                                v9,
                                &FileHandle);
    if ( ResourceFlagsFromHandle >= 0 )
    {
      if ( (*((_DWORD *)this + 30) & 0x4000) != 0
        && !*((_DWORD *)this + 35)
        && ((a4 & 4) == 0 || (*((_BYTE *)this + 692) & 1) != 0)
        && (a4 & 0x8000) == 0 )
      {
        v15 = FileHandle;
        if ( NtQueryInformationFile(FileHandle, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation) >= 0
          && (v23 & 0x4000) != 0 )
        {
LABEL_34:
          if ( ResourceFlagsFromHandle >= 0 )
          {
            ResourceFlagsFromHandle = CFSTransfer::_GetResourceFlagsFromHandle(
                                        this,
                                        v15,
                                        (enum FSITEMRESOURCEFLAGS *)(&IoStatusBlock.0 + 1));
            if ( ResourceFlagsFromHandle >= 0 )
            {
              if ( v15 != (HANDLE)-1 )
              {
                v14 = (int)a6;
                ResourceFlagsFromHandle = 0;
                *(_DWORD *)a6 = *((_DWORD *)&IoStatusBlock.0 + 1);
                *a5 = v15;
              }
            }
            else
            {
              DeleteFileOrFolderAndCloseHandle(a2, &FileHandle, *((void ***)this + 30), v17, v18);
            }
          }
          goto LABEL_39;
        }
        ResourceFlagsFromHandle = -2147018896;
        DeleteFileOrFolderAndCloseHandle(a2, &FileHandle, *((void ***)this + 30), v17, v18);
      }
      v15 = FileHandle;
      goto LABEL_34;
    }
  }
LABEL_39:
  if ( (byte_69D46942 & 0x10) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v14,
      (const EVENT_DESCRIPTOR *)Shell32_CopyEngine_FileCreate_Stop,
      v14,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v24);
  return ResourceFlagsFromHandle;
}
