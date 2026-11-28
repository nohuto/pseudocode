/*
 * XREFs of ?_ProcessMultitaskViewEvent@InputDialMenuStateModel@@AAEJ_N@Z @ 0x102A4C86
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_10c419a30407ed70e4582523ca9a1ad4___::Run @ 0x10140FB0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_10c419a30407ed70e4582523ca9a1ad4___--Run.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ @ 0x100BD1B0 (-Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x1012E7E6 (-_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IAEXXZ @ 0x1029F40A (-_Tidy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IAEXXZ.c)
 *     ?GetCurrentMenuItems@InputDialMenuStateModel@@QAEJPAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x102A1E7A (-GetCurrentMenuItems@InputDialMenuStateModel@@QAEJPAV-$vector@UInputDialMenuItem@@V-$allocator@U.c)
 *     ?UpdateCurrentlyActiveToolInfo@InputDialMenuStateModel@@QAEXXZ @ 0x102A3756 (-UpdateCurrentlyActiveToolInfo@InputDialMenuStateModel@@QAEXXZ.c)
 *     ?IsStringEqualIgnoreCase@InputGlobalToolHandler@@SG_NPBG0@Z @ 0x102A805C (-IsStringEqualIgnoreCase@InputGlobalToolHandler@@SG_NPBG0@Z.c)
 *     ?SetActiveTool@InputGlobalToolHandler@@QAEJABW4InputDialMenuGlobalTool@InputDialCommon@@_N@Z @ 0x102A80E8 (-SetActiveTool@InputGlobalToolHandler@@QAEJABW4InputDialMenuGlobalTool@InputDialCommon@@_N@Z.c)
 *     ?SetTaskViewVisible@InputGlobalToolHandler@@QAEJ_N@Z @ 0x102A82D2 (-SetTaskViewVisible@InputGlobalToolHandler@@QAEJ_N@Z.c)
 */

void *__thiscall InputDialMenuStateModel::_ProcessMultitaskViewEvent(InputDialMenuStateModel *this, bool a2)
{
  void *CurrentMenuItems; // eax
  int v4; // ecx
  void *active; // esi
  int v6; // edx
  unsigned int v7; // esi
  InputGlobalToolHandler *v8; // ecx
  const unsigned __int16 *v10; // [esp+0h] [ebp-3Ch]
  unsigned int v11; // [esp+0h] [ebp-3Ch]
  const unsigned __int16 *v12; // [esp+4h] [ebp-38h]
  const char *v13; // [esp+4h] [ebp-38h]
  int v14; // [esp+8h] [ebp-34h]
  void **v15; // [esp+10h] [ebp-2Ch] BYREF
  int v16; // [esp+14h] [ebp-28h]
  int v17; // [esp+18h] [ebp-24h]
  char *v18; // [esp+1Ch] [ebp-20h]
  void (__stdcall *v19)(PSRWLOCK); // [esp+20h] [ebp-1Ch] BYREF
  char *v20; // [esp+24h] [ebp-18h] BYREF
  char *v21; // [esp+28h] [ebp-14h]
  int v22[3]; // [esp+2Ch] [ebp-10h] BYREF
  int v23; // [esp+38h] [ebp-4h]
  void *retaddr; // [esp+40h] [ebp+4h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    141,
    "MultitaskViewEvent viewShown=%d",
    a2);
  v21 = (char *)this + 776;
  AcquireSRWLockExclusive((PSRWLOCK)this + 194);
  v18 = (char *)this + 776;
  v23 = 0;
  InputGlobalToolHandler::SetTaskViewVisible(*((InputGlobalToolHandler **)this + 49), a2);
  if ( InputGlobalToolHandler::IsStringEqualIgnoreCase(v10, v12) )
  {
    InputDialMenuStateModel::UpdateCurrentlyActiveToolInfo(this);
    v15 = 0;
    v16 = 0;
    v17 = 0;
    LOBYTE(v23) = 1;
    CurrentMenuItems = InputDialMenuStateModel::GetCurrentMenuItems((HWND *)this, (int)&v15);
    v4 = (int)retaddr;
    active = CurrentMenuItems;
    if ( (int)CurrentMenuItems < 0 )
    {
      v6 = 1182;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        v6,
        v4,
        (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        active,
        v11,
        v13,
        v14);
      std::vector<InputDialMenuItem>::_Tidy(&v15);
      goto LABEL_10;
    }
    v22[0] = 120;
    v7 = *((_DWORD *)this + 94);
    if ( v7 >= (v16 - (int)v15) / 120 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        (void *)0x80004005,
        v11,
        v13,
        v14);
      __debugbreak();
    }
    v8 = (InputGlobalToolHandler *)*((_DWORD *)this + 49);
    v22[0] = (int)v15[30 * v7];
    active = (void *)InputGlobalToolHandler::SetActiveTool(
                       v8,
                       (const enum InputDialCommon::InputDialMenuGlobalTool *)v22,
                       0);
    if ( (int)active < 0 )
    {
      v4 = (int)retaddr;
      v6 = 1187;
      goto LABEL_7;
    }
    std::vector<InputDialMenuItem>::_Tidy(&v15);
  }
  active = 0;
LABEL_10:
  v23 = -1;
  if ( v21 )
  {
    v19 = ReleaseSRWLockExclusive;
    v20 = v21;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v19, &v20);
  }
  return active;
}
