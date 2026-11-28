/*
 * XREFs of sub_1803F4C60 @ 0x1803F4C60
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1803F4C60(DirectUI::HWNDElement *a1, __int64 a2)
{
  if ( *(_DWORD *)(a2 + 16) == 1 && *(_DWORD *)(a2 + 12) == 1 && !*(_DWORD *)(a2 + 20) && *(_WORD *)(a2 + 32) == 13 )
  {
    *(_BYTE *)(a2 + 8) = 1;
    (*(void (__fastcall **)(_QWORD *))(**((_QWORD **)a1 + 45) + 168LL))(*((_QWORD **)a1 + 45));
    (*(void (__fastcall **)(_QWORD *))(**((_QWORD **)a1 + 45) + 296LL))(*((_QWORD **)a1 + 45));
  }
  if ( !*(_BYTE *)(a2 + 8) )
    DirectUI::HWNDElement::OnInput(a1, (struct DirectUI::InputEvent *)a2);
}
