/*
 * XREFs of sub_180439D90 @ 0x180439D90
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180439FB0 @ 0x180439FB0 (sub_180439FB0.c)
 */

void __fastcall sub_180439D90(DirectUI::HWNDElement *a1, _QWORD *a2)
{
  if ( (*((_DWORD *)a2 + 3) & 0xFFFFFFFD) == 0
    && *((_DWORD *)a2 + 4) == 1
    && !*((_DWORD *)a2 + 5)
    && *((_WORD *)a2 + 16) == 13 )
  {
    if ( *a2 && (unsigned __int8)sub_180439FB0() )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 296LL))(*a2);
    *((_BYTE *)a2 + 8) = 1;
  }
  if ( !*((_BYTE *)a2 + 8) )
    DirectUI::HWNDElement::OnInput(a1, (struct DirectUI::InputEvent *)a2);
}
