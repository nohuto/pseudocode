/*
 * XREFs of ?OnViewWrapperChanged@DesktopSingleViewShellExperiencePersonality@@UAEJXZ @ 0x100D71C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ @ 0x100A19BE (-InternalRelease@-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__thiscall DesktopSingleViewShellExperiencePersonality::OnViewWrapperChanged(
        DesktopSingleViewShellExperiencePersonality *this)
{
  char *v1; // esi
  _DWORD **v2; // edi
  void *v3; // eax
  void *v4; // esi
  unsigned int v6; // [esp+0h] [ebp-8h]
  const char *v7; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]

  v1 = (char *)this + 8;
  v2 = *(_DWORD ***)(*((_DWORD *)this + 1) + 12);
  Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)this + 2);
  if ( !v2 )
    return 0;
  v3 = (void *)((int (__thiscall *)(_DWORD, _DWORD **, GUID *, char *))**v2)(
                 **v2,
                 v2,
                 &_GUID_6d043cea_6cdf_43a3_b9d0_d755297c11d2,
                 v1);
  v4 = v3;
  if ( (int)v3 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\corelib\\desktopsingleviewshellexperiencepersonality.cpp",
    v3,
    v6,
    v7,
    savedregs);
  return v4;
}
