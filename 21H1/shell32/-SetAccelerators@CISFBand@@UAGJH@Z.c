/*
 * XREFs of ?SetAccelerators@CISFBand@@UAGJH@Z @ 0x69CCF430
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CISFBand::SetAccelerators(CISFBand *this, int a2)
{
  int result; // eax

  result = 0;
  *((_DWORD *)this - 3) = *((_DWORD *)this - 3) & 0xFFFFFF7F | (a2 != 0 ? 0x80 : 0);
  return result;
}
