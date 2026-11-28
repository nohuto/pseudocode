/*
 * XREFs of ?GetStateFromViewFlags@@YGXW4PROPDESC_VIEW_FLAGS@@PAK@Z @ 0x69B49F1A
 * Callers:
 *     ?GetStateFromPropertyDescription@@YGJPAUIPropertyDescription@@PAK@Z @ 0x69B49E4C (-GetStateFromPropertyDescription@@YGJPAUIPropertyDescription@@PAK@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall GetStateFromViewFlags(__int16 a1, _DWORD *a2)
{
  *a2 = 0;
  if ( (a1 & 0x40) != 0 )
  {
    *a2 = 16;
  }
  else if ( (a1 & 0x80u) == 0 )
  {
    *a2 = (a1 & 0x100) != 0 ? 128 : 256;
  }
}
