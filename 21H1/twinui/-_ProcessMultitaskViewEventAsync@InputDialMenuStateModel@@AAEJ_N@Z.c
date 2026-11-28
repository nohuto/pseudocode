/*
 * XREFs of ?_ProcessMultitaskViewEventAsync@InputDialMenuStateModel@@AAEJ_N@Z @ 0x102A4DD1
 * Callers:
 *     ?ProcessEvent@InputDialMenuStateModel@@QAEJW4EventType@@PATEventData@@@Z @ 0x100BD0A0 (-ProcessEvent@InputDialMenuStateModel@@QAEJW4EventType@@PATEventData@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_10c419a30407ed70e4582523ca9a1ad4___ @ 0x10140E30 (Windows--Internal--ComTaskPool--QueueTask__lambda_10c419a30407ed70e4582523ca9a1ad4___.c)
 *     ?_DismissMenu@InputDialMenuStateModel@@AAEJXZ @ 0x102A3B68 (-_DismissMenu@InputDialMenuStateModel@@AAEJXZ.c)
 */

void *__thiscall InputDialMenuStateModel::_ProcessMultitaskViewEventAsync(InputDialMenuStateModel *this, bool a2)
{
  void *v3; // eax
  void *v4; // edi
  void *v6; // eax
  void *v7; // esi
  unsigned int v8; // [esp+0h] [ebp-14h]
  const char *v9; // [esp+4h] [ebp-10h]
  int v10; // [esp+8h] [ebp-Ch]
  InputDialMenuStateModel *v11; // [esp+Ch] [ebp-8h] BYREF
  bool v12; // [esp+10h] [ebp-4h]
  int retaddr; // [esp+18h] [ebp+4h]

  v12 = a2;
  v11 = this;
  v3 = (void *)Windows::Internal::ComTaskPool::QueueTask__lambda_10c419a30407ed70e4582523ca9a1ad4___(
                 (int)this,
                 258,
                 *((_DWORD *)this + 193),
                 &v11);
  v4 = v3;
  if ( (int)v3 >= 0 )
  {
    if ( *((_BYTE *)this + 193) && (v6 = (void *)InputDialMenuStateModel::_DismissMenu(this), v7 = v6, (int)v6 < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        1157,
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
      1152,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      v3,
      v8,
      v9,
      v10);
    return v4;
  }
}
