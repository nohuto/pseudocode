/*
 * XREFs of ?SetIconSize@CIconListControl@@UAGXH@Z @ 0x69971840
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall CIconListControl::SetIconSize(CIconListControl *this, int a2)
{
  *((_DWORD *)this + 13) = a2;
}
