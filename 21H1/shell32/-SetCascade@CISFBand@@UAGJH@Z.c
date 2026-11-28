/*
 * XREFs of ?SetCascade@CISFBand@@UAGJH@Z @ 0x69CCF630
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CISFBand::SetCascade(CISFBand *this, int a2)
{
  int result; // eax

  result = 0;
  *((_DWORD *)this + 3) = *((_DWORD *)this + 3) & 0xFFFFFFFE | (a2 != 0);
  return result;
}
