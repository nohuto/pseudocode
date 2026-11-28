/*
 * XREFs of ?Create@AppInfo@@SGJPAUIUnknown@@PAUIImmersiveMonitor@@PAPAV1@@Z @ 0x103FF77C
 * Callers:
 *     ?Show@CSettingsFlowController@@UAGJPAUIUnknown@@PAUIImmersiveMonitor@@W4SETTINGS_FLOW_INVOCATION_REASON@@PAG@Z @ 0x1035D8A0 (-Show@CSettingsFlowController@@UAGJPAUIUnknown@@PAUIImmersiveMonitor@@W4SETTINGS_FLOW_INVOCATION.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0AppInfo@@AAE@XZ @ 0x103FF69F (--0AppInfo@@AAE@XZ.c)
 *     ?_Initialize@AppInfo@@AAEXPAUIUnknown@@PAUIImmersiveMonitor@@@Z @ 0x103FFF50 (-_Initialize@AppInfo@@AAEXPAUIUnknown@@PAUIImmersiveMonitor@@@Z.c)
 */

int __userpurge AppInfo::Create@<eax>(
        struct IImmersiveMonitor *a1@<edx>,
        struct IUnknown *a2@<ecx>,
        struct IUnknown *a3,
        struct IImmersiveMonitor *a4,
        struct AppInfo **a5)
{
  int v6; // esi
  AppInfo *v8; // eax
  AppInfo *v9; // edi

  v6 = 0;
  a3->__vftable = 0;
  if ( !a2 )
    return -2147024809;
  v8 = (AppInfo *)operator new(0x78u);
  if ( v8 )
    v9 = AppInfo::AppInfo(v8);
  else
    v9 = 0;
  if ( !v9 )
    return -2147024882;
  AppInfo::_Initialize(v9, a2, a1);
  a3->__vftable = (IUnknown_vtbl *)v9;
  return v6;
}
