/*
 * XREFs of ?SetMinWidth@CMenuBand@@UAGJH@Z @ 0x69CD5AC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CMenuBand::SetMinWidth(CMenuBand *this, int a2)
{
  int v2; // ecx

  v2 = *((_DWORD *)this + 13);
  if ( !v2 )
    return -2147467259;
  *(_DWORD *)(v2 + 64) = a2;
  return 0;
}
