/*
 * XREFs of ?RefreshOplock@FileSystemInterruptSource@@UAGJXZ @ 0x69AB3FD0
 * Callers:
 *     ?GetEvent@FileSystemInterruptSource@@UAGJHPAPAX@Z @ 0x699360C0 (-GetEvent@FileSystemInterruptSource@@UAGJHPAPAX@Z.c)
 *     ?Suspend@FileSystemInterruptSource@@UAGJW4SCNSUSPENDFLAGS@@@Z @ 0x69943930 (-Suspend@FileSystemInterruptSource@@UAGJW4SCNSUSPENDFLAGS@@@Z.c)
 *     ?InitDirectoryHandle@FileSystemInterruptSource@@AAEJXZ @ 0x69970B96 (-InitDirectoryHandle@FileSystemInterruptSource@@AAEJXZ.c)
 *     ?CheckOplockRefresh@FileSystemInterruptSource@@AAEXXZ @ 0x69AB311D (-CheckOplockRefresh@FileSystemInterruptSource@@AAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$OplockRefreshFailed@AAK@ChangeNotifyTelemetry@@SGXAAK@Z @ 0x69AB2856 (--$OplockRefreshFailed@AAK@ChangeNotifyTelemetry@@SGXAAK@Z.c)
 *     ??$OplockRefreshed@AAK@ChangeNotifyTelemetry@@SGXAAK@Z @ 0x69AB2884 (--$OplockRefreshed@AAK@ChangeNotifyTelemetry@@SGXAAK@Z.c)
 *     _MicrosoftTelemetryAssertTriggeredNoArgs@0 @ 0x69CC3DA1 (_MicrosoftTelemetryAssertTriggeredNoArgs@0.c)
 */

void *__stdcall FileSystemInterruptSource::RefreshOplock(FileSystemInterruptSource *this)
{
  int *v1; // ebx
  int v2; // edx
  void *v3; // esi
  int v5; // eax
  unsigned int v6; // [esp+0h] [ebp-10h]
  const char *v7; // [esp+4h] [ebp-Ch]
  int v8; // [esp+8h] [ebp-8h]

  if ( *((_DWORD *)this + 20) == -1 )
    MicrosoftTelemetryAssertTriggeredNoArgs();
  if ( *((_BYTE *)this + 92) )
  {
    *((_BYTE *)this + 84) = 1;
    v2 = *((_DWORD *)this + 547);
    if ( !v2 )
    {
      v3 = (void *)SHCreateOplockProvider(&_GUID_265cfcaa_9b0c_44ca_996f_4a6f6620c72d, (char *)this + 2188);
      if ( (int)v3 < 0 )
      {
LABEL_6:
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp",
          v3,
          v6,
          v7,
          v8);
        return v3;
      }
      v2 = *((_DWORD *)this + 547);
    }
    v5 = (*(int (__thiscall **)(_DWORD, int, _DWORD, char *))(*(_DWORD *)v2 + 20))(
           *(_DWORD *)(*(_DWORD *)v2 + 20),
           v2,
           *((_DWORD *)this + 25),
           this != (FileSystemInterruptSource *)16 ? (char *)this + 8 : 0);
    v3 = (void *)v5;
    if ( v5 < 0 )
      goto LABEL_6;
    v1 = (int *)((char *)this + 80);
    if ( v5 )
    {
      ChangeNotifyTelemetry::OplockRefreshFailed<unsigned long &>(v1);
    }
    else
    {
      *((_BYTE *)this + 84) = 0;
      ChangeNotifyTelemetry::OplockRefreshed<unsigned long &>(v1);
    }
  }
  return 0;
}
