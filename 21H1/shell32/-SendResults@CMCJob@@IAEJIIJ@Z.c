/*
 * XREFs of ?SendResults@CMCJob@@IAEJIIJ@Z @ 0x69C3DB17
 * Callers:
 *     ?v_DoWork@CMCEnumJob@@UAEXXZ @ 0x69C3ECB0 (-v_DoWork@CMCEnumJob@@UAEXXZ.c)
 *     ?v_DoWork@CMCSearchJob@@UAEXXZ @ 0x69C3ED50 (-v_DoWork@CMCSearchJob@@UAEXXZ.c)
 * Callees:
 *     ?CanContinue@CMCJob@@IAEHXZ @ 0x69C3D1CE (-CanContinue@CMCJob@@IAEHXZ.c)
 */

int __thiscall CMCJob::SendResults(CMCJob *this, UINT Msg, WPARAM wParam)
{
  int v4; // esi
  LPARAM v6; // [esp+0h] [ebp-8h]

  v4 = -2147467260;
  if ( CMCJob::CanContinue(this) )
    return (unsigned int)SendMessageW((HWND)*((_DWORD *)this + 1), Msg, wParam, v6) != 0 ? 0 : -2147467259;
  return v4;
}
