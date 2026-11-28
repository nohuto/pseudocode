/*
 * XREFs of ?GetUIName@CallingAppHandler@@UAGJPAPAG@Z @ 0x102852E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?EnsureShellItem@CallingAppHandler@@AAEJXZ @ 0x10284CEA (-EnsureShellItem@CallingAppHandler@@AAEJXZ.c)
 */

void *__stdcall CallingAppHandler::GetUIName(CallingAppHandler *this, unsigned __int16 **a2)
{
  void *v2; // esi
  int v3; // edx
  unsigned int v5; // [esp+0h] [ebp-Ch]
  const char *v6; // [esp+4h] [ebp-8h]
  int v7; // [esp+8h] [ebp-4h]
  int retaddr; // [esp+10h] [ebp+4h]

  *a2 = 0;
  v2 = (void *)CallingAppHandler::EnsureShellItem(this);
  if ( (int)v2 < 0 )
  {
    v3 = 150;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      v3,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
      v2,
      v5,
      v6,
      v7);
    return v2;
  }
  v2 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, _DWORD, unsigned __int16 **))(**((_DWORD **)this + 6) + 20))(
                 *(_DWORD *)(**((_DWORD **)this + 6) + 20),
                 *((_DWORD *)this + 6),
                 0,
                 a2);
  if ( (int)v2 < 0 )
  {
    v3 = 151;
    goto LABEL_5;
  }
  return v2;
}
