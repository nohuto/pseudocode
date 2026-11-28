/*
 * XREFs of ?ReportPenDetached@PenSignalManagerImpl@@UAGJXZ @ 0x10149480
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     _anonymous_namespace_::IsPenWorkSpaceLaunchOnPenDetachEnabled @ 0x10353966 (_anonymous_namespace_--IsPenWorkSpaceLaunchOnPenDetachEnabled.c)
 *     ?LaunchFirstRunExperience@PenSignalManagerImpl@@AAEJPBG@Z @ 0x10353996 (-LaunchFirstRunExperience@PenSignalManagerImpl@@AAEJPBG@Z.c)
 *     ?LaunchOrToggleInkWorkspace@PenSignalManagerImpl@@AAEJXZ @ 0x10353D91 (-LaunchOrToggleInkWorkspace@PenSignalManagerImpl@@AAEJXZ.c)
 *     ?PenDetached@PenSignalManagerTelemetry@@SGXXZ @ 0x10354589 (-PenDetached@PenSignalManagerTelemetry@@SGXXZ.c)
 */

void *__stdcall PenSignalManagerImpl::ReportPenDetached(PenSignalManagerImpl *this)
{
  unsigned int v1; // ecx
  void *v2; // eax
  PenSignalManagerImpl *v3; // ecx
  void *v4; // esi
  unsigned int v6; // [esp+0h] [ebp-10h]
  const char *v7; // [esp+4h] [ebp-Ch]
  int v8; // [esp+8h] [ebp-8h]
  int v9; // [esp+Ch] [ebp-4h] BYREF
  int retaddr; // [esp+14h] [ebp+4h]

  PenSignalManagerTelemetry::PenDetached();
  if ( (unsigned __int8)anonymous_namespace_::IsPenWorkSpaceLaunchOnPenDetachEnabled(v1) )
  {
    v9 = 0;
    v2 = (void *)(*(int (__thiscall **)(_DWORD, PenSignalManagerImpl *, int *))(*(_DWORD *)this + 12))(
                   *(_DWORD *)(*(_DWORD *)this + 12),
                   this,
                   &v9);
    v4 = v2;
    if ( (int)v2 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        93,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\pensignalmanager\\lib\\pensignalmanagerimpl.cpp",
        v2,
        v6,
        v7,
        v8);
      return v4;
    }
    if ( v9 )
      PenSignalManagerImpl::LaunchFirstRunExperience(v3, (const unsigned __int16 *)v3);
    else
      PenSignalManagerImpl::LaunchOrToggleInkWorkspace((PenSignalManagerImpl *)((char *)this - 52));
  }
  return 0;
}
