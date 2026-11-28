/*
 * XREFs of sub_180329450 @ 0x180329450
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_180329450(DirectUI::HWNDElement *a1, __int64 a2)
{
  __int64 KeyFocusedElement; // rax

  if ( (*(_DWORD *)(a2 + 12) & 0xFFFFFFFD) == 0
    && *(_DWORD *)(a2 + 16) == 1
    && !*(_DWORD *)(a2 + 20)
    && *(_WORD *)(a2 + 32) == 13 )
  {
    KeyFocusedElement = DirectUI::HWNDElement::GetKeyFocusedElement();
    if ( KeyFocusedElement )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)KeyFocusedElement + 296LL))(KeyFocusedElement);
      *(_BYTE *)(a2 + 8) = 1;
    }
  }
  if ( !*(_BYTE *)(a2 + 8) )
    DirectUI::HWNDElement::OnInput(a1, (struct DirectUI::InputEvent *)a2);
}
