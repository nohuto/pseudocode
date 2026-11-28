/*
 * XREFs of ?RuntimeClassInitialize@TouchpadGestureInputProvider@@QAEJPAUITouchpadGestureHandler@@@Z @ 0x100EB18F
 * Callers:
 *     ??$MakeAndInitialize@VTouchpadGestureInputProvider@@UITouchpadGestureInputProvider@@AAPAUITouchpadGestureHandler@@@Details@WRL@Microsoft@@YGJPAPAUITouchpadGestureInputProvider@@AAPAUITouchpadGestureHandler@@@Z @ 0x100EB080 (--$MakeAndInitialize@VTouchpadGestureInputProvider@@UITouchpadGestureInputProvider@@AAPAUITouchp.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_InitializeInteractionContext@TouchpadGestureInputProvider@@AAEJXZ @ 0x100EB206 (-_InitializeInteractionContext@TouchpadGestureInputProvider@@AAEJXZ.c)
 *     ?_RegisterShellPTPListener@TouchpadGestureInputProvider@@AAEJ_N@Z @ 0x100EB2E8 (-_RegisterShellPTPListener@TouchpadGestureInputProvider@@AAEJ_N@Z.c)
 *     ?_RegisterWindowClass@TouchpadGestureInputProvider@@AAEXXZ @ 0x100EB309 (-_RegisterWindowClass@TouchpadGestureInputProvider@@AAEXXZ.c)
 *     ??4?$ComPtr@UITouchpadGestureHandler@@@WRL@Microsoft@@QAEAAV012@PAUITouchpadGestureHandler@@@Z @ 0x100EB350 (--4-$ComPtr@UITouchpadGestureHandler@@@WRL@Microsoft@@QAEAAV012@PAUITouchpadGestureHandler@@@Z.c)
 */

void *__thiscall TouchpadGestureInputProvider::RuntimeClassInitialize(
        TouchpadGestureInputProvider *this,
        struct ITouchpadGestureHandler *a2)
{
  TouchpadGestureInputProvider *v3; // ecx
  void *v4; // eax
  void *v5; // edi
  void *v6; // eax
  void *v7; // esi
  void *v9; // [esp+0h] [ebp-8h]
  const char *v10; // [esp+4h] [ebp-4h]
  const char *savedregs; // [esp+8h] [ebp+0h]
  int retaddr; // [esp+Ch] [ebp+4h]

  Microsoft::WRL::ComPtr<ITouchpadGestureHandler>::operator=(a2);
  TouchpadGestureInputProvider::_RegisterWindowClass(v3);
  if ( !CreateWindowExW(
          0x200000u,
          L"ShellTouchpadGestureProviderWindow",
          0,
          0x80000000,
          0,
          0,
          0,
          0,
          HWND_MESSAGE,
          0,
          (HINSTANCE)&_ImageBase,
          this) )
    return (void *)wil::details::in1diag3::Return_GetLastError(
                     retaddr,
                     (wil::details::in1diag3 *)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
                     v9,
                     (unsigned int)v10,
                     savedregs);
  v4 = (void *)TouchpadGestureInputProvider::_RegisterShellPTPListener(this, 1);
  v5 = v4;
  if ( (int)v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      71,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
      v4,
      (unsigned int)v9,
      v10,
      (int)savedregs);
    return v5;
  }
  else
  {
    v6 = (void *)TouchpadGestureInputProvider::_InitializeInteractionContext(this);
    v7 = v6;
    if ( (int)v6 < 0 )
      wil::details::in1diag3::Return_Hr(
        72,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
        v6,
        (unsigned int)v9,
        v10,
        (int)savedregs);
    return v7;
  }
}
