/*
 * XREFs of ?SetIconDisplayMinimum@CIconListControl@@UAGXH@Z @ 0x69B0D920
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall CIconListControl::SetIconDisplayMinimum(CIconListControl *this, int a2)
{
  *((_DWORD *)this + 12) = a2;
  if ( a2 > 0 )
    *((_BYTE *)this + 57) = 1;
}
