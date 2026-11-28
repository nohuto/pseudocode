/*
 * XREFs of sub_180446D48 @ 0x180446D48
 * Callers:
 *     sub_180446EF0 @ 0x180446EF0 (sub_180446EF0.c)
 * Callees:
 *     sub_180446E0C @ 0x180446E0C (sub_180446E0C.c)
 *     sub_180447D10 @ 0x180447D10 (sub_180447D10.c)
 */

void __fastcall sub_180446D48(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // rax

  *(_QWORD *)a1 = &off_1805EAC40;
  v2 = a1 + 256;
  *(_QWORD *)(a1 + 256) = off_1805EAE58;
  *(_QWORD *)(a1 + 264) = off_1805EAE38;
  *(_QWORD *)(a1 + 272) = off_1805EAF00;
  *(_QWORD *)(a1 + 280) = &off_1805EAEF0;
  v3 = *(_QWORD *)(a1 + 728);
  if ( v3 )
  {
    *(_DWORD *)(v3 + 4) = 1;
    sub_180447D10(*(LPVOID *)(a1 + 728));
  }
  CoTaskMemFree(*(LPVOID *)(a1 + 736));
  CoTaskMemFree(*(LPVOID *)(a1 + 744));
  sub_180446E0C(v2);
  DirectUI::HWNDElement::~HWNDElement((DirectUI::HWNDElement *)a1);
}
