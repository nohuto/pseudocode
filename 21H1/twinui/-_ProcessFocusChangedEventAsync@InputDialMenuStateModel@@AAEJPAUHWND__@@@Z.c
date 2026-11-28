/*
 * XREFs of ?_ProcessFocusChangedEventAsync@InputDialMenuStateModel@@AAEJPAUHWND__@@@Z @ 0x102A48B9
 * Callers:
 *     ?ProcessEvent@InputDialMenuStateModel@@QAEJW4EventType@@PATEventData@@@Z @ 0x100BD0A0 (-ProcessEvent@InputDialMenuStateModel@@QAEJW4EventType@@PATEventData@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_4c3699d6e3b2e86bcd1dd09af7ce948a___ @ 0x10140E89 (Windows--Internal--ComTaskPool--QueueTask__lambda_4c3699d6e3b2e86bcd1dd09af7ce948a___.c)
 *     ?_DismissMenu@InputDialMenuStateModel@@AAEJXZ @ 0x102A3B68 (-_DismissMenu@InputDialMenuStateModel@@AAEJXZ.c)
 */

void *__thiscall InputDialMenuStateModel::_ProcessFocusChangedEventAsync(InputDialMenuStateModel *this, HWND a2)
{
  void *v3; // eax
  void *v4; // edi
  void *v6; // eax
  void *v7; // esi
  unsigned int v8; // [esp+0h] [ebp-14h]
  const char *v9; // [esp+4h] [ebp-10h]
  int v10; // [esp+8h] [ebp-Ch]
  _DWORD v11[2]; // [esp+Ch] [ebp-8h] BYREF
  int retaddr; // [esp+18h] [ebp+4h]

  v11[1] = a2;
  v11[0] = this;
  v3 = (void *)Windows::Internal::ComTaskPool::QueueTask__lambda_4c3699d6e3b2e86bcd1dd09af7ce948a___(
                 (int)this,
                 258,
                 *((_DWORD *)this + 193),
                 v11);
  v4 = v3;
  if ( (int)v3 >= 0 )
  {
    if ( *((_BYTE *)this + 193) && (v6 = (void *)InputDialMenuStateModel::_DismissMenu(this), v7 = v6, (int)v6 < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        1091,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        v6,
        v8,
        v9,
        v10);
      return v7;
    }
    else
    {
      return 0;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      1086,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      v3,
      v8,
      v9,
      v10);
    return v4;
  }
}
