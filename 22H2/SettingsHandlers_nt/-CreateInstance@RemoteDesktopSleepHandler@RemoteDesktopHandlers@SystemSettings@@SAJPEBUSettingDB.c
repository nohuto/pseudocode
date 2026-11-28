/*
 * XREFs of ?CreateInstance@RemoteDesktopSleepHandler@RemoteDesktopHandlers@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x1801AE1E0
 * Callers:
 *     <none>
 * Callees:
 *     ??0RemoteDesktopSleepHandler@RemoteDesktopHandlers@SystemSettings@@QEAA@XZ @ 0x1801AE084 (--0RemoteDesktopSleepHandler@RemoteDesktopHandlers@SystemSettings@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802295CC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::RemoteDesktopHandlers::RemoteDesktopSleepHandler::CreateInstance(
        PVOID *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int v4; // esi
  RTL_SRWLOCK *v5; // rax
  __int64 v6; // rdx
  const unsigned __int16 *v7; // r8
  RTL_SRWLOCK *v8; // rax
  RTL_SRWLOCK *v9; // rbx

  v4 = -2147024882;
  v5 = (RTL_SRWLOCK *)operator new(0x100uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v8 = SystemSettings::RemoteDesktopHandlers::RemoteDesktopSleepHandler::RemoteDesktopSleepHandler(v5, v6, v7);
    v9 = v8;
    if ( v8 )
    {
      if ( a1 )
        v8[11].Ptr = a1[5];
      v8[12].Ptr = a1;
      v4 = (*(__int64 (__fastcall **)(RTL_SRWLOCK *, GUID *, struct SystemSettings::DataModel::ISettingItem **))v8->Ptr)(
             v8,
             &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
             a2);
      (*((void (__fastcall **)(RTL_SRWLOCK *))v9->Ptr + 2))(v9);
    }
  }
  return v4;
}
