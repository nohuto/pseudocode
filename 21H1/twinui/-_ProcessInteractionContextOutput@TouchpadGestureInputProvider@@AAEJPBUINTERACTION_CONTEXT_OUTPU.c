/*
 * XREFs of ?_ProcessInteractionContextOutput@TouchpadGestureInputProvider@@AAEJPBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x103B9F0B
 * Callers:
 *     ?s_InteractionContextOutputCallback@TouchpadGestureInputProvider@@CGXPAXPBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x103BA060 (-s_InteractionContextOutputCallback@TouchpadGestureInputProvider@@CGXPAXPBUINTERACTION_CONTEXT_O.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__thiscall TouchpadGestureInputProvider::_ProcessInteractionContextOutput(
        TouchpadGestureInputProvider *this,
        const struct INTERACTION_CONTEXT_OUTPUT *a2)
{
  void *v2; // eax
  void *v3; // esi
  int v5; // [esp-Ch] [ebp-18h]
  unsigned int v6; // [esp+0h] [ebp-Ch]
  const char *v7; // [esp+4h] [ebp-8h] BYREF
  int v8; // [esp+8h] [ebp-4h]
  int retaddr; // [esp+10h] [ebp+4h]

  v7 = (const char *)*((_DWORD *)this + 7);
  v8 = *((_DWORD *)this + 9);
  v5 = *((_DWORD *)this + 5);
  v2 = (void *)(*(int (__thiscall **)(_DWORD, int, const char **, const struct INTERACTION_CONTEXT_OUTPUT *))(*(_DWORD *)v5 + 12))(
                 *(_DWORD *)(*(_DWORD *)v5 + 12),
                 v5,
                 &v7,
                 a2);
  v3 = v2;
  if ( (int)v2 < 0 )
    wil::details::in1diag3::Return_Hr(
      290,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
      v2,
      v6,
      v7,
      v8);
  return v3;
}
