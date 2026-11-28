/*
 * XREFs of sub_180441A00 @ 0x180441A00
 * Callers:
 *     sub_1804440A0 @ 0x1804440A0 (sub_1804440A0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180441A00(__int64 a1, unsigned __int64 a2)
{
  __int64 v2; // rsi
  __int64 KeyFocusedElement; // rax
  DirectUI::Element *v5; // r14
  __int64 v6; // rdi
  unsigned __int8 (__fastcall *v7)(__int64, __int64); // rbx
  __int64 ClassInfoPtr; // rax
  HWND v9; // rcx
  _BYTE v11[8]; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v12[8]; // [rsp+28h] [rbp-50h] BYREF
  __int64 v13; // [rsp+30h] [rbp-48h]
  __int64 v14; // [rsp+48h] [rbp-30h]
  int v15; // [rsp+50h] [rbp-28h]
  int v16; // [rsp+54h] [rbp-24h]

  v2 = 0LL;
  if ( a2 == 2 || a2 == 61536 )
  {
    **(_DWORD **)(a1 + 384) = 0x80000000;
    v9 = *(HWND *)(a1 + 256);
    goto LABEL_9;
  }
  if ( a2 <= 1 )
  {
    KeyFocusedElement = DirectUI::HWNDElement::GetKeyFocusedElement();
    v5 = (DirectUI::Element *)KeyFocusedElement;
    if ( KeyFocusedElement )
    {
      v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)KeyFocusedElement + 280LL))(KeyFocusedElement);
      v7 = *(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 80LL);
      ClassInfoPtr = DirectUI::Button::GetClassInfoPtr();
      if ( v7(v6, ClassInfoPtr) )
      {
        v13 = *(_QWORD *)DirectUI::Button::Click(v11);
        v14 = 1LL;
        v15 = -1;
        v16 = -1;
        DirectUI::Element::FireEvent(v5, (struct DirectUI::Event *)v12, 1, 0);
        return 1LL;
      }
    }
    **(_DWORD **)(a1 + 384) = 0x80000000;
    v9 = *(HWND *)(a1 + 256);
LABEL_9:
    EndDialog(v9, 0LL);
    return 1LL;
  }
  return v2;
}
