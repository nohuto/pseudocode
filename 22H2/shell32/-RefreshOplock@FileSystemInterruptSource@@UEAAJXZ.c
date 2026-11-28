/*
 * XREFs of ?RefreshOplock@FileSystemInterruptSource@@UEAAJXZ @ 0x1802A0F20
 * Callers:
 *     ?v_CreateEvent@FileSystemInterruptSource@@EEAAXXZ @ 0x180072CB0 (-v_CreateEvent@FileSystemInterruptSource@@EEAAXXZ.c)
 *     ?Reset@FileSystemInterruptSource@@UEAAJH@Z @ 0x180079C50 (-Reset@FileSystemInterruptSource@@UEAAJH@Z.c)
 *     ?Suspend@FileSystemInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@@Z @ 0x1800AF8E0 (-Suspend@FileSystemInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@@Z.c)
 *     ?CheckOplockRefresh@FileSystemInterruptSource@@AEAAXXZ @ 0x18029FAE0 (-CheckOplockRefresh@FileSystemInterruptSource@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ??$OplockRefreshFailed@AEAK@ChangeNotifyTelemetry@@SAXAEAK@Z @ 0x18029EF04 (--$OplockRefreshFailed@AEAK@ChangeNotifyTelemetry@@SAXAEAK@Z.c)
 *     ??$OplockRefreshed@AEAK@ChangeNotifyTelemetry@@SAXAEAK@Z @ 0x18029EF8C (--$OplockRefreshed@AEAK@ChangeNotifyTelemetry@@SAXAEAK@Z.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x180546194 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

__int64 __fastcall FileSystemInterruptSource::RefreshOplock(FileSystemInterruptSource *this)
{
  int *v1; // rdi
  __int64 v3; // rcx
  int v4; // esi
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (int *)((char *)this + 136);
  if ( *((_DWORD *)this + 34) == -1 )
    MicrosoftTelemetryAssertTriggeredNoArgs(this);
  if ( *((_BYTE *)this + 148) )
  {
    *((_BYTE *)this + 140) = 1;
    v3 = *((_QWORD *)this + 285);
    if ( !v3 )
    {
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 285);
      v4 = SHCreateOplockProvider(&GUID_265cfcaa_9b0c_44ca_996f_4a6f6620c72d, (char *)this + 2280);
      if ( v4 < 0 )
      {
        v5 = 4558LL;
LABEL_7:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v5,
          (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp",
          (const char *)(unsigned int)v4);
        return (unsigned int)v4;
      }
      v3 = *((_QWORD *)this + 285);
    }
    v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned __int64))(*(_QWORD *)v3 + 40LL))(
           v3,
           *((_QWORD *)this + 20),
           ((unsigned __int64)this + 16) & -(__int64)(this != (FileSystemInterruptSource *)32));
    if ( v4 < 0 )
    {
      v5 = 4564LL;
      goto LABEL_7;
    }
    if ( v4 )
    {
      ChangeNotifyTelemetry::OplockRefreshFailed<unsigned long &>(v1);
    }
    else
    {
      *((_BYTE *)this + 140) = 0;
      ChangeNotifyTelemetry::OplockRefreshed<unsigned long &>(v1);
    }
  }
  return 0LL;
}
