/*
 * XREFs of sub_18042CE10 @ 0x18042CE10
 * Callers:
 *     <none>
 * Callees:
 *     sub_18042D1C0 @ 0x18042D1C0 (sub_18042D1C0.c)
 */

void __fastcall sub_18042CE10(DirectUI::Element *a1, __int64 a2)
{
  void *v2; // rax

  v2 = *(void **)(a2 + 8);
  if ( v2 == off_1806FF620 && *(_DWORD *)(a2 + 20) == 2 && *((_QWORD *)a1 + 31) )
  {
    sub_18042D1C0(a1, *(unsigned int *)(a2 + 32), *(_QWORD *)(a2 + 40));
  }
  else if ( v2 == off_1806FF5F8 && !*(_DWORD *)(a2 + 20) )
  {
    *(_QWORD *)(a2 + 8) = off_1806FF5F0;
    DirectUI::Element::FireEvent(a1, (struct DirectUI::Event *)a2, 1, 0);
  }
  DirectUI::Element::OnEvent(a1, (struct DirectUI::Event *)a2);
}
