/*
 * XREFs of ?CreateInstance@TaskScheduler@shell@@SGJABU_GUID@@PAPAV12@@Z @ 0x100D8092
 * Callers:
 *     ?CreateInstance@TaskScheduler@shell@@SGJABU_GUID@@KKPAPAV12@@Z @ 0x100D8037 (-CreateInstance@TaskScheduler@shell@@SGJABU_GUID@@KKPAPAV12@@Z.c)
 *     ?Initialize@SettingsController@@IAEJPAVSettingsUI@@PAVAppInfo@@@Z @ 0x1035F437 (-Initialize@SettingsController@@IAEJPAVSettingsUI@@PAVAppInfo@@@Z.c)
 *     ?Initialize@AccountsSettingsController@@IAEJPAVAccountsSettingsUI@@PAVAppInfo@@_N@Z @ 0x103624BF (-Initialize@AccountsSettingsController@@IAEJPAVAccountsSettingsUI@@PAVAppInfo@@_N@Z.c)
 *     ?Initialize@CTransportControlsElement@@QAEJPAUHWND__@@_N@Z @ 0x103C40FF (-Initialize@CTransportControlsElement@@QAEJPAUHWND__@@_N@Z.c)
 * Callees:
 *     ??0TaskScheduler@shell@@QAE@PAUIShellTaskScheduler@@ABU_GUID@@@Z @ 0x100AE2A8 (--0TaskScheduler@shell@@QAE@PAUIShellTaskScheduler@@ABU_GUID@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

HRESULT __fastcall shell::TaskScheduler::CreateInstance(const struct _GUID *a1, shell::TaskScheduler **a2)
{
  HRESULT v4; // edi
  shell::TaskScheduler *v5; // eax
  shell::TaskScheduler *v6; // eax
  LPVOID ppv; // [esp+Ch] [ebp-4h] BYREF

  *a2 = 0;
  v4 = CoCreateInstance(&CLSID_ShellTaskScheduler, 0, 1u, &_GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec, &ppv);
  if ( v4 >= 0 )
  {
    v5 = (shell::TaskScheduler *)operator new(0x14u, (const struct std::nothrow_t *)std::nothrow);
    if ( v5 )
      v6 = shell::TaskScheduler::TaskScheduler(v5, (struct IShellTaskScheduler *)ppv, a1);
    else
      v6 = 0;
    if ( v6 )
    {
      v4 = 0;
      *a2 = v6;
    }
    else
    {
      v4 = -2147024882;
    }
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v4;
}
