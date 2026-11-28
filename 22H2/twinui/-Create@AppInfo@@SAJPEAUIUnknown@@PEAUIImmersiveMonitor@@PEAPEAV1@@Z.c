/*
 * XREFs of ?Create@AppInfo@@SAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAPEAV1@@Z @ 0x180439508
 * Callers:
 *     ?Show@CSettingsFlowController@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@W4SETTINGS_FLOW_INVOCATION_REASON@@PEAG@Z @ 0x180366FA0 (-Show@CSettingsFlowController@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@W4SETTINGS_FLOW_INVOCAT.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8828 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0AppInfo@@AEAA@XZ @ 0x1804393B8 (--0AppInfo@@AEAA@XZ.c)
 *     ?_Initialize@AppInfo@@AEAAXPEAUIUnknown@@PEAUIImmersiveMonitor@@@Z @ 0x180439ED8 (-_Initialize@AppInfo@@AEAAXPEAUIUnknown@@PEAUIImmersiveMonitor@@@Z.c)
 */

__int64 __fastcall AppInfo::Create(struct IUnknown *a1, struct IImmersiveMonitor *a2, struct AppInfo **a3)
{
  unsigned int v3; // ebx
  AppInfo *v8; // rax
  AppInfo *v9; // rdi

  v3 = 0;
  *a3 = 0LL;
  if ( !a1 )
    return 2147942487LL;
  v8 = (AppInfo *)operator new(0xE8uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 )
    v9 = AppInfo::AppInfo(v8);
  else
    v9 = 0LL;
  if ( v9 )
  {
    AppInfo::_Initialize(v9, a1, a2);
    *a3 = v9;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
