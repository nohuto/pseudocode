/*
 * XREFs of ?v_CreateEvent@FileSystemInterruptSource@@EEAAXXZ @ 0x180072CB0
 * Callers:
 *     ?GetEvent@FileSystemInterruptSource@@UEAAJHPEAPEAX@Z @ 0x180072C00 (-GetEvent@FileSystemInterruptSource@@UEAAJHPEAPEAX@Z.c)
 * Callees:
 *     memcpy_s @ 0x180072FA0 (memcpy_s.c)
 *     ?OpenInterruptHandle@FileSystemInterruptSource@@UEAAJH@Z @ 0x180073000 (-OpenInterruptHandle@FileSystemInterruptSource@@UEAAJH@Z.c)
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800730BC (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x1800730E4 (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800AAFE0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801DB70C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1801E7904 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180239170 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?RefreshOplock@FileSystemInterruptSource@@UEAAJXZ @ 0x1802A0F20 (-RefreshOplock@FileSystemInterruptSource@@UEAAJXZ.c)
 *     ?ReleasePnPNotification@FileSystemInterruptSource@@AEAAXXZ @ 0x1802A118C (-ReleasePnPNotification@FileSystemInterruptSource@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall FileSystemInterruptSource::v_CreateEvent(FileSystemInterruptSource *this)
{
  int v2; // r13d
  int v3; // edi
  HANDLE *v4; // r12
  HANDLE EventW; // rax
  const char *v6; // r9
  _BYTE *v7; // rdi
  __int64 v8; // rcx
  char *v9; // rax
  rsize_t v10; // r14
  WCHAR *v11; // rax
  WCHAR *v12; // rsi
  __int64 v13; // rdx
  BOOL v14; // r14d
  CMtPtLocal *v15; // rdi
  __int64 v16; // rcx
  signed __int32 v17; // eax
  int refreshed; // eax
  int dwNotifyFilter; // [rsp+28h] [rbp-89h]
  CMtPtLocal *v20; // [rsp+48h] [rbp-69h] BYREF
  HANDLE v21; // [rsp+58h] [rbp-59h]
  FileSystemInterruptSource *v22; // [rsp+60h] [rbp-51h]
  char v23; // [rsp+68h] [rbp-49h]
  HWND phwnd; // [rsp+70h] [rbp-41h] BYREF
  _OWORD NotificationFilter[3]; // [rsp+78h] [rbp-39h] BYREF
  __int64 v26; // [rsp+A8h] [rbp-9h]
  WCHAR *v27; // [rsp+B0h] [rbp-1h] BYREF
  _BYTE FileInformation[40]; // [rsp+B8h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]

  v2 = 1;
  *((_BYTE *)this + 2320) = 0;
  *((_BYTE *)this + 2256) = 0;
  *((_DWORD *)this + 34) = 0;
  v3 = FileSystemInterruptSource::OpenInterruptHandle((FileSystemInterruptSource *)((char *)this + 32), 1);
  if ( v3 >= 0 )
  {
    if ( *((_DWORD *)this + 42) == -1
      || (refreshed = FileSystemInterruptSource::RefreshOplock((FileSystemInterruptSource *)((char *)this + 32)),
          v3 = refreshed,
          refreshed >= 0) )
    {
      v3 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1266,
        (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp",
        (const char *)(unsigned int)refreshed,
        dwNotifyFilter);
    }
  }
  if ( v3 >= 0 )
  {
    v4 = (HANDLE *)((char *)this + 192);
    if ( !GetFileInformationByHandleEx(*((HANDLE *)this + 24), FileBasicInfo, FileInformation, 0x28u)
      || (FileInformation[32] & 0x10) == 0 )
    {
      goto LABEL_42;
    }
    v22 = this;
    v23 = 1;
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    *((_QWORD *)this + 14) = EventW;
    if ( EventW )
    {
      *((_QWORD *)this + 286) = EventW;
      if ( ReadDirectoryChangesW(
             *v4,
             (char *)this + 200,
             0x800u,
             *((_BYTE *)this + 108) != 0,
             *((_DWORD *)this + 46),
             0LL,
             (LPOVERLAPPED)((char *)this + 2264),
             0LL) )
      {
        v2 = 0;
        *((_BYTE *)this + 2320) = 1;
        v23 = 0;
      }
      else
      {
        *((_DWORD *)this + 34) = GetLastError();
        *((_QWORD *)this + 286) = -1LL;
        CloseHandle(*((HANDLE *)this + 14));
        *((_QWORD *)this + 14) = -1LL;
      }
    }
    else
    {
      *((_QWORD *)this + 14) = -1LL;
      *((_DWORD *)this + 34) = GetLastError();
    }
    v21 = *v4;
    v7 = (_BYTE *)*((_QWORD *)this + 288);
    if ( !v7 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xCAC,
        (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
        v6);
      __debugbreak();
    }
    v8 = 0x7FFFFFFFLL;
    v9 = (char *)*((_QWORD *)this + 288);
    do
    {
      if ( !*(_WORD *)v9 )
        break;
      v9 += 2;
      --v8;
    }
    while ( v8 );
    v10 = 2 * ((v9 - v7) >> 1);
    v11 = (WCHAR *)CoTaskMemAlloc(v10 + 2);
    v12 = v11;
    if ( v11 )
    {
      memcpy_s(v11, v10 + 2, v7, v10);
      v12[v10 / 2] = 0;
    }
    v27 = v12;
    if ( v12 )
    {
      v13 = -1LL;
      do
        ++v13;
      while ( v12[v13] );
      PathCchStripToRoot(v12, v13 + 1);
      v14 = 0;
      if ( !PathIsRootW(v12) || (int)CMountPoint::GetMountPoint(v12, 1LL, &v20) < 0 )
        goto LABEL_40;
      v15 = v20;
      if ( (*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)v20 + 560LL))(v20) )
      {
        _InterlockedIncrement((volatile signed __int32 *)v15 + 12);
        if ( (unsigned int)CMtPtLocal::CanUseVolume(v20) )
          v14 = (*(_BYTE *)(*(_QWORD *)(v16 + 576) + 32LL) & 0x40) != 0;
        v17 = _InterlockedExchangeAdd((volatile signed __int32 *)v15 + 12, 0xFFFFFFFF);
        v15 = v20;
        if ( v17 == 1 )
          (**(void (__fastcall ***)(CMtPtLocal *, __int64))v20)(v20, 1LL);
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v15 + 12, 0xFFFFFFFF) == 1 )
        (**(void (__fastcall ***)(CMtPtLocal *, __int64))v20)(v20, 1LL);
      if ( !v14 )
      {
LABEL_40:
        phwnd = 0LL;
        IUnknown_GetWindow(*((IUnknown **)this + 18), &phwnd);
        if ( phwnd )
        {
          FileSystemInterruptSource::ReleasePnPNotification(this);
          NotificationFilter[2] = 0LL;
          v26 = 0LL;
          NotificationFilter[0] = 0x600000038uLL;
          NotificationFilter[1] = (unsigned __int64)v21;
          *((_QWORD *)this + 19) = RegisterDeviceNotificationW(phwnd, NotificationFilter, 0);
        }
      }
      CoTaskMemFree(v12);
    }
    else
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0x117E,
        (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp",
        (const char *)0x8007000ELL,
        dwNotifyFilter);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v27);
    }
    if ( v23 )
LABEL_42:
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        (char *)this + 192,
        0LL);
  }
  *((_DWORD *)this + 18) = v2;
  if ( v2 == 1 )
    FileSystemInterruptSource::ReleasePnPNotification(this);
}
