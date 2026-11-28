/*
 * XREFs of ?ShowVolumePanel@TouchpadVolumeGestureHandler@@AAEJK@Z @ 0x103B8149
 * Callers:
 *     ?ContinueSwipe@TouchpadVolumeGestureHandler@@UAGJHHHHI@Z @ 0x103B7F40 (-ContinueSwipe@TouchpadVolumeGestureHandler@@UAGJHHHHI@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__thiscall TouchpadVolumeGestureHandler::ShowVolumePanel(TouchpadVolumeGestureHandler *this, unsigned int a2)
{
  ULONGLONG TickCount64; // rax
  ULONGLONG v4; // kr00_8
  int (__thiscall *v5)(_DWORD, _DWORD, _DWORD, unsigned int); // ecx
  void *v6; // eax
  void *v7; // esi
  unsigned int v9; // [esp+0h] [ebp-18h]
  const char *v10; // [esp+4h] [ebp-14h]
  int v11; // [esp+8h] [ebp-10h]
  int retaddr; // [esp+1Ch] [ebp+4h]

  TickCount64 = GetTickCount64();
  v4 = TickCount64;
  if ( !*((_QWORD *)this + 4) || TickCount64 - *((_QWORD *)this + 4) > 0x3E8 )
  {
    v5 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD, unsigned int))(**((_DWORD **)this + 4) + 12);
    v6 = (void *)v5(v5, *((_DWORD *)this + 4), 0, a2);
    v7 = v6;
    if ( (int)v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        97,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\touchpadactions\\lib\\touchpadvolumegesturehandler.cpp",
        v6,
        v9,
        v10,
        v11);
      return v7;
    }
    *((_QWORD *)this + 4) = v4;
  }
  return 0;
}
