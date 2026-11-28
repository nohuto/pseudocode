/*
 * XREFs of ?TranslateAcceleratorIO@CISFBand@@UAGJPAUtagMSG@@@Z @ 0x69CCF820
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CISFBand::TranslateAcceleratorIO(CISFBand *this, struct tagMSG *a2)
{
  int v2; // esi
  WPARAM v4; // [esp-8h] [ebp-Ch]
  LPARAM _0; // [esp+0h] [ebp-4h]

  HIDWORD(v4) = a2;
  v2 = 0;
  LODWORD(v4) = 0;
  if ( !(unsigned int)SendMessageW((HWND)*((_DWORD *)this + 6), 0x200Au, v4, _0) )
    return -2147467263;
  return v2;
}
