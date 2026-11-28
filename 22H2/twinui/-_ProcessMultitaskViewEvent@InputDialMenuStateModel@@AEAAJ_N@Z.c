/*
 * XREFs of ?_ProcessMultitaskViewEvent@InputDialMenuStateModel@@AEAAJ_N@Z @ 0x1802828DC
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ee052eec625c7fe8855ba208a831b365___::Run @ 0x18027F700 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_ee052eec625c7fe8855ba208a831b365___--Run.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18002C080 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C3560 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ @ 0x18027BAC8 (-_Tidy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ.c)
 *     ?GetCurrentMenuItems@InputDialMenuStateModel@@QEAAJPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x18027F33C (-GetCurrentMenuItems@InputDialMenuStateModel@@QEAAJPEAV-$vector@UInputDialMenuItem@@V-$allocator.c)
 *     ?UpdateCurrentlyActiveToolInfo@InputDialMenuStateModel@@QEAAXXZ @ 0x18028160C (-UpdateCurrentlyActiveToolInfo@InputDialMenuStateModel@@QEAAXXZ.c)
 *     ?IsStringEqualIgnoreCase@InputGlobalToolHandler@@SA_NPEBG0@Z @ 0x1802869BC (-IsStringEqualIgnoreCase@InputGlobalToolHandler@@SA_NPEBG0@Z.c)
 *     ?SetActiveTool@InputGlobalToolHandler@@QEAAJAEBW4InputDialMenuGlobalTool@InputDialCommon@@_N@Z @ 0x180286B20 (-SetActiveTool@InputGlobalToolHandler@@QEAAJAEBW4InputDialMenuGlobalTool@InputDialCommon@@_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall InputDialMenuStateModel::_ProcessMultitaskViewEvent(
        InputDialMenuStateModel *this,
        unsigned __int8 a2)
{
  int v4; // ebx
  __int64 v5; // rbp
  const WCHAR *v6; // rcx
  int CurrentMenuItems; // eax
  unsigned int v8; // ebx
  wil::details::in1diag3 *v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // r9
  __int128 v13; // [rsp+38h] [rbp-30h] BYREF
  __int64 v14; // [rsp+48h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  int v16; // [rsp+78h] [rbp+10h] BYREF

  v4 = a2;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    0x48Du,
    "MultitaskViewEvent viewShown=%d",
    a2);
  AcquireSRWLockExclusive((PSRWLOCK)this + 158);
  v5 = *((_QWORD *)this + 43);
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
    "na",
    0x42Au,
    "SetTaskViewVisible: taskViewVisible=%d",
    v4);
  if ( a2 == *(_BYTE *)(v5 + 208) )
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
      "na",
      0x42Eu,
      "SetTaskViewVisible: Unexpected state. Setting taskViewVisible to the same value.");
  *(_BYTE *)(v5 + 209) = 0;
  *(_BYTE *)(v5 + 208) = a2;
  v6 = (const WCHAR *)((char *)this + 488);
  if ( *((_QWORD *)this + 64) >= 8uLL )
    v6 = *(const WCHAR **)v6;
  if ( InputGlobalToolHandler::IsStringEqualIgnoreCase(v6, L"Microsoft.Windows.Explorer") )
  {
    InputDialMenuStateModel::UpdateCurrentlyActiveToolInfo(this);
    v13 = 0LL;
    v14 = 0LL;
    CurrentMenuItems = InputDialMenuStateModel::GetCurrentMenuItems((__int64)this, &v13);
    v8 = CurrentMenuItems;
    v9 = retaddr;
    if ( CurrentMenuItems < 0 )
    {
      v10 = 1182LL;
LABEL_12:
      wil::details::in1diag3::Return_Hr(
        v9,
        (void *)v10,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        (const char *)(unsigned int)CurrentMenuItems);
      std::vector<InputDialMenuItem>::_Tidy((__int64)&v13);
      goto LABEL_15;
    }
    v11 = *((unsigned int *)this + 150);
    if ( (unsigned int)v11 >= (unsigned int)((*((_QWORD *)&v13 + 1) - (_QWORD)v13) / 168LL) )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x4A1,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        (const char *)0x80004005LL);
      __debugbreak();
    }
    v16 = *(_DWORD *)(168 * v11 + v13);
    CurrentMenuItems = InputGlobalToolHandler::SetActiveTool(
                         *((InputGlobalToolHandler **)this + 43),
                         (const enum InputDialCommon::InputDialMenuGlobalTool *)&v16,
                         0);
    v8 = CurrentMenuItems;
    if ( CurrentMenuItems < 0 )
    {
      v9 = retaddr;
      v10 = 1187LL;
      goto LABEL_12;
    }
    std::vector<InputDialMenuItem>::_Tidy((__int64)&v13);
  }
  v8 = 0;
LABEL_15:
  if ( this != (InputDialMenuStateModel *)-1264LL )
    ReleaseSRWLockExclusive((PSRWLOCK)this + 158);
  return v8;
}
