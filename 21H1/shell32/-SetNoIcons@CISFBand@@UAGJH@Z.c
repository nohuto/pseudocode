/*
 * XREFs of ?SetNoIcons@CISFBand@@UAGJH@Z @ 0x69CCF660
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CISFBand::SetNoIcons(CISFBand *this, int a2)
{
  int result; // eax

  result = 0;
  *((_DWORD *)this - 3) = *((_DWORD *)this - 3) & 0xFFFFDFFF | (a2 != 0 ? 0x2000 : 0);
  return result;
}
