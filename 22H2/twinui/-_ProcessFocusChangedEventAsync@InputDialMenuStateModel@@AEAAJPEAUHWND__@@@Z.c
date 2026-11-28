/*
 * XREFs of ?_ProcessFocusChangedEventAsync@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z @ 0x18028257C
 * Callers:
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z @ 0x18002BF30 (-ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_f713a2afcc741f2e9cdf93e924ceed14___ @ 0x18027DB18 (Windows--Internal--ComTaskPool--QueueTask__lambda_f713a2afcc741f2e9cdf93e924ceed14___.c)
 *     ?_DismissMenu@InputDialMenuStateModel@@AEAAJXZ @ 0x180281BE0 (-_DismissMenu@InputDialMenuStateModel@@AEAAJXZ.c)
 */

__int64 __fastcall InputDialMenuStateModel::_ProcessFocusChangedEventAsync(InputDialMenuStateModel *this, HWND a2)
{
  unsigned int v2; // r8d
  int v4; // eax
  unsigned int v5; // edi
  int v7; // eax
  unsigned int v8; // ebx
  __int128 v9; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = *((_DWORD *)this + 314);
  *((_QWORD *)&v9 + 1) = a2;
  *(_QWORD *)&v9 = this;
  v4 = Windows::Internal::ComTaskPool::QueueTask__lambda_f713a2afcc741f2e9cdf93e924ceed14___(
         (__int64)this,
         0x102u,
         v2,
         &v9);
  v5 = v4;
  if ( v4 >= 0 )
  {
    if ( *((_BYTE *)this + 337) && (v7 = InputDialMenuStateModel::_DismissMenu(this), v8 = v7, v7 < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x443,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        (const char *)(unsigned int)v7);
      return v8;
    }
    else
    {
      return 0LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x43E,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
}
