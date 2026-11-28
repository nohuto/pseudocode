/*
 * XREFs of ?ShowStandardSystemOverlays@CEdgeUiManager@@UAGJPAUIImmersiveApplication@@@Z @ 0x10233E20
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__stdcall CEdgeUiManager::ShowStandardSystemOverlays(CEdgeUiManager *this, struct IImmersiveApplication *a2)
{
  void *v2; // esi
  int v3; // edx
  unsigned int v5; // [esp+0h] [ebp-8h]
  const char *v6; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]
  int retaddr; // [esp+Ch] [ebp+4h]

  v2 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, struct IImmersiveApplication *))(**((_DWORD **)this + 39) + 40))(
                 *(_DWORD *)(**((_DWORD **)this + 39) + 40),
                 *((_DWORD *)this + 39),
                 a2);
  if ( (int)v2 < 0 )
  {
    v3 = 1473;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      v3,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
      v2,
      v5,
      v6,
      savedregs);
    return v2;
  }
  v2 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, struct IImmersiveApplication *))(**((_DWORD **)this + 40) + 40))(
                 *(_DWORD *)(**((_DWORD **)this + 40) + 40),
                 *((_DWORD *)this + 40),
                 a2);
  if ( (int)v2 < 0 )
  {
    v3 = 1474;
    goto LABEL_5;
  }
  return v2;
}
