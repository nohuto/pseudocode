/*
 * XREFs of sub_18044142C @ 0x18044142C
 * Callers:
 *     sub_180442430 @ 0x180442430 (sub_180442430.c)
 * Callees:
 *     sub_180070F80 @ 0x180070F80 (sub_180070F80.c)
 */

__int64 __fastcall sub_18044142C(DirectUI::HWNDElement **a1)
{
  unsigned int v2; // edi
  DirectUI::HWNDElement *v3; // rax
  DirectUI::HWNDElement *v4; // rbx

  *a1 = 0LL;
  v2 = -2147024882;
  v3 = (DirectUI::HWNDElement *)sub_180070F80(0x198uLL);
  v4 = v3;
  if ( v3 )
  {
    DirectUI::HWNDElement::HWNDElement(v3);
    *a1 = v4;
    *(_QWORD *)v4 = &off_1805EA078;
    *((_QWORD *)v4 + 47) = 0LL;
    *((_QWORD *)v4 + 50) = 0LL;
    return 0;
  }
  return v2;
}
