/*
 * XREFs of ?v_CreateEvent@FileSystemInterruptSource@@EAEXXZ @ 0x69970D10
 * Callers:
 *     <none>
 * Callees:
 *     ?close_reset@?$resource_policy@PAXP6GHPAX@Z$1?CloseHandle@@YGH0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@SGXPAX@Z @ 0x699469EF (-close_reset@-$resource_policy@PAXP6GHPAX@Z$1-CloseHandle@@YGH0@ZU-$integral_constant@I$0A@@wist.c)
 *     ?InitDirectoryHandle@FileSystemInterruptSource@@AAEJXZ @ 0x69970B96 (-InitDirectoryHandle@FileSystemInterruptSource@@AAEJXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     wil::details::lambda_call__lambda_1a668ffe0156705e446414605d1e88d1___::_lambda_call__lambda_1a668ffe0156705e446414605d1e88d1___ @ 0x699909F9 (wil--details--lambda_call__lambda_1a668ffe0156705e446414605d1e88d1___--_lambda_call__lambda_1a66.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?CreatePnPNotification@FileSystemInterruptSource@@AAEXPBGPAX@Z @ 0x69AB3230 (-CreatePnPNotification@FileSystemInterruptSource@@AAEXPBGPAX@Z.c)
 */

void __thiscall FileSystemInterruptSource::v_CreateEvent(FileSystemInterruptSource *this)
{
  int v2; // edi
  HANDLE EventW; // eax
  DWORD LastError; // eax
  void *v5; // ecx
  void *v6; // [esp-4h] [ebp-54h]
  _BYTE FileInformation[40]; // [esp+10h] [ebp-40h] BYREF
  FileSystemInterruptSource *v8; // [esp+38h] [ebp-18h] BYREF
  char v9; // [esp+3Ch] [ebp-14h]
  int v10; // [esp+4Ch] [ebp-4h]

  v2 = 1;
  *((_BYTE *)this + 2208) = 0;
  *((_BYTE *)this + 2172) = 0;
  *((_DWORD *)this + 20) = 0;
  if ( (int)FileSystemInterruptSource::InitDirectoryHandle(this) >= 0 )
  {
    if ( GetFileInformationByHandleEx(*((HANDLE *)this + 29), FileBasicInfo, FileInformation, 0x28u)
      && (FileInformation[32] & 0x10) != 0 )
    {
      v8 = this;
      v9 = 1;
      v10 = 0;
      EventW = CreateEventW(0, 1, 0, 0);
      *((_DWORD *)this + 16) = EventW;
      if ( EventW )
      {
        *((_DWORD *)this + 548) = EventW;
        if ( ReadDirectoryChangesW(
               *((HANDLE *)this + 29),
               (char *)this + 120,
               0x800u,
               *((_BYTE *)this + 60) != 0,
               *((_DWORD *)this + 28),
               0,
               (LPOVERLAPPED)this + 68,
               0) )
        {
          v2 = 0;
          *((_BYTE *)this + 2208) = 1;
          v9 = 0;
        }
        else
        {
          LastError = GetLastError();
          v6 = (void *)*((_DWORD *)this + 16);
          *((_DWORD *)this + 548) = -1;
          *((_DWORD *)this + 20) = LastError;
          CloseHandle(v6);
          *((_DWORD *)this + 16) = -1;
        }
      }
      else
      {
        *((_DWORD *)this + 16) = -1;
        *((_DWORD *)this + 20) = GetLastError();
      }
      FileSystemInterruptSource::CreatePnPNotification(
        this,
        *((const unsigned __int16 **)this + 550),
        *((void **)this + 29));
      wil::details::lambda_call__lambda_1a668ffe0156705e446414605d1e88d1___::_lambda_call__lambda_1a668ffe0156705e446414605d1e88d1___(&v8);
    }
    else
    {
      v5 = (void *)*((_DWORD *)this + 29);
      if ( v5 && v5 != (void *)-1 )
        wil::details::resource_policy<void *,int (__stdcall *)(void *),&int CloseHandle(void *),wistd::integral_constant<unsigned int,0>,void *,void *,0,std::nullptr_t>::close_reset(v5);
      *((_DWORD *)this + 29) = 0;
    }
  }
  *((_DWORD *)this + 9) = v2;
  if ( v2 == 1 )
  {
    if ( *((_DWORD *)this + 22) )
    {
      UnregisterDeviceNotification(*((HDEVNOTIFY *)this + 22));
      *((_DWORD *)this + 22) = 0;
    }
  }
}
