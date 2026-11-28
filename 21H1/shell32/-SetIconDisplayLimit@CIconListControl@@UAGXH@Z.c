/*
 * XREFs of ?SetIconDisplayLimit@CIconListControl@@UAGXH@Z @ 0x69971820
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall CIconListControl::SetIconDisplayLimit(CIconListControl *this, int a2)
{
  *((_DWORD *)this + 11) = a2;
}
