/*
 * XREFs of ?SetFlags@CControlPanelEnum@@UAGJKW4PRIVENUMF@@@Z @ 0x698F98F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CControlPanelEnum::SetFlags(int a1, int a2, char a3)
{
  int v3; // edx

  if ( (a3 & 1) == 0 )
    return -2147467259;
  v3 = 0;
  *(_WORD *)(a1 + 28) = 256;
  *(_DWORD *)(a1 + 8) = a2;
  return v3;
}
