/*
 * XREFs of ?_InitializeInteractionContext@TouchpadGestureInputProvider@@AAEJXZ @ 0x100EB206
 * Callers:
 *     ?RuntimeClassInitialize@TouchpadGestureInputProvider@@QAEJPAUITouchpadGestureHandler@@@Z @ 0x100EB18F (-RuntimeClassInitialize@TouchpadGestureInputProvider@@QAEJPAUITouchpadGestureHandler@@@Z.c)
 *     ?_OnPointerDown@TouchpadGestureInputProvider@@AAEJI@Z @ 0x103B9D74 (-_OnPointerDown@TouchpadGestureInputProvider@@AAEJI@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

void *__thiscall TouchpadGestureInputProvider::_InitializeInteractionContext(TouchpadGestureInputProvider *this)
{
  int v2; // eax
  char v3; // bl
  void *InteractionContext; // eax
  void *v5; // esi
  int v6; // eax
  int v8; // edx
  unsigned int v9; // [esp+0h] [ebp-30h]
  const char *v10; // [esp+4h] [ebp-2Ch]
  int v11; // [esp+8h] [ebp-28h]
  _DWORD v12[2]; // [esp+18h] [ebp-18h] BYREF
  _DWORD v13[3]; // [esp+20h] [ebp-10h] BYREF
  int v14; // [esp+2Ch] [ebp-4h]
  int retaddr; // [esp+34h] [ebp+4h]

  v3 = 0;
  v13[0] = *((_DWORD *)this + 6);
  v2 = v13[0];
  *((_DWORD *)this + 6) = 0;
  if ( !v2 )
  {
    InteractionContext = (void *)CreateInteractionContext(v13);
    v5 = InteractionContext;
    if ( (int)InteractionContext < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        239,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
        InteractionContext,
        v9,
        v10,
        v11);
      return v5;
    }
    v2 = v13[0];
  }
  v14 = 0;
  if ( v2 )
  {
    v5 = (void *)ResetInteractionContext(v2);
    if ( (int)v5 < 0 )
    {
      v8 = 249;
      goto LABEL_21;
    }
    v2 = v13[0];
  }
  v5 = (void *)RegisterOutputCallbackInteractionContext(
                 v2,
                 TouchpadGestureInputProvider::s_InteractionContextOutputCallback,
                 this);
  if ( (int)v5 < 0 )
  {
    v8 = 252;
  }
  else
  {
    v12[1] = 7;
    v12[0] = 1;
    v5 = (void *)SetInteractionConfigurationInteractionContext(v13[0], 1, v12);
    if ( (int)v5 < 0 )
    {
      v8 = 260;
    }
    else
    {
      v5 = (void *)SetPropertyInteractionContext(v13[0], 3, 0);
      if ( (int)v5 < 0 )
      {
        v8 = 263;
      }
      else
      {
        v5 = (void *)SetPropertyInteractionContext(v13[0], 1, 0);
        if ( (int)v5 >= 0 )
        {
          v6 = v13[0];
          v5 = 0;
          *((_DWORD *)this + 6) = v13[0];
          goto LABEL_12;
        }
        v8 = 266;
      }
    }
  }
LABEL_21:
  wil::details::in1diag3::Return_Hr(
    v8,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
    v5,
    v9,
    v10,
    v11);
  v6 = v13[0];
  v3 = 1;
LABEL_12:
  v14 = -1;
  if ( v3 )
    DestroyInteractionContext(v6);
  return v5;
}
