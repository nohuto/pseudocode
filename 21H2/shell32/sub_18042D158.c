/*
 * XREFs of sub_18042D158 @ 0x18042D158
 * Callers:
 *     sub_18042CF40 @ 0x18042CF40 (sub_18042CF40.c)
 * Callees:
 *     sub_180070F80 @ 0x180070F80 (sub_180070F80.c)
 */

void __fastcall sub_18042D158(DirectUI::Element *a1)
{
  _QWORD *v2; // rax
  void *v3; // rcx

  if ( !*((_BYTE *)a1 + 269) )
  {
    v2 = sub_180070F80(0x30uLL);
    if ( v2 )
    {
      v2[1] = 0LL;
      *v2 = a1;
      v3 = off_1806FF5F8;
      v2[5] = 0LL;
      v2[1] = v3;
      *((_DWORD *)v2 + 8) = 3;
      DirectUI::Element::_PostEvent(a1, (struct DirectUI::Event *)v2, 33784);
    }
  }
}
