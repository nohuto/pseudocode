/*
 * XREFs of ?_UpdateMenuWithProgrammaticToolActivation@InputDialMenuStateModel@@AEAAJXZ @ 0x180285CE4
 * Callers:
 *     ?SelectPreviouslyActiveMenuItem@InputDialMenuStateModel@@QEAAJPEAUHWND__@@PEA_N@Z @ 0x180281C0C (-SelectPreviouslyActiveMenuItem@InputDialMenuStateModel@@QEAAJPEAUHWND__@@PEA_N@Z.c)
 *     ?SelectSystemMenuItem@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IPEA_N@Z @ 0x180281CC0 (-SelectSystemMenuItem@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IPEA_N@Z.c)
 *     ?SetActiveItemForCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@II@Z @ 0x180281DF8 (-SetActiveItemForCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@II@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18002C3C0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ?UpdateCurrentlyActiveToolInfo@InputDialMenuStateModel@@QEAAXXZ @ 0x180283850 (-UpdateCurrentlyActiveToolInfo@InputDialMenuStateModel@@QEAAXXZ.c)
 *     ?_SetupToolPreview@InputDialMenuStateModel@@AEAAJXZ @ 0x180285C30 (-_SetupToolPreview@InputDialMenuStateModel@@AEAAJXZ.c)
 */

__int64 __fastcall InputDialMenuStateModel::_UpdateMenuWithProgrammaticToolActivation(InputDialMenuStateModel *this)
{
  unsigned int v2; // ebx
  int v3; // ebx
  __int64 v4; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    0x5EAu,
    "_UpdateMenuWithProgrammaticToolActivation");
  InputDialMenuStateModel::UpdateCurrentlyActiveToolInfo(this);
  v2 = *((_DWORD *)this + 158);
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    0x5F0u,
    "Highlighted Tool Index: highLightedToolIndex=%d",
    v2);
  if ( *(_DWORD *)this > 1u )
  {
    v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 43) + 48LL))(*((_QWORD *)this + 43), v2);
    if ( v3 < 0 )
    {
      v4 = 1531LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v4,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        (const char *)(unsigned int)v3);
      return (unsigned int)v3;
    }
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 43) + 80LL))(*((_QWORD *)this + 43));
    v3 = InputDialMenuStateModel::_SetupToolPreview(this);
    if ( v3 < 0 )
    {
      v4 = 1533LL;
      goto LABEL_4;
    }
  }
  return 0LL;
}
