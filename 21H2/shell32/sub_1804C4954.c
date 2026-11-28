/*
 * XREFs of sub_1804C4954 @ 0x1804C4954
 * Callers:
 *     sub_1804C3EA0 @ 0x1804C3EA0 (sub_1804C3EA0.c)
 *     sub_1804C47F0 @ 0x1804C47F0 (sub_1804C47F0.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1804C4954(__int64 a1)
{
  DirectUI::Element *v1; // rbx
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v5; // rax
  _WORD *v6; // rcx
  DirectUI::Value *v7; // [rsp+20h] [rbp-18h] BYREF

  v1 = *(DirectUI::Element **)(a1 + 24);
  v3 = StrToID(L"volumelabel");
  Descendent = DirectUI::Element::FindDescendent(v1, v3);
  v5 = (*(__int64 (__fastcall **)(struct DirectUI::Element *, DirectUI::Value **))(*(_QWORD *)Descendent + 24LL))(
         Descendent,
         &v7);
  v6 = (_WORD *)(a1 + 36);
  if ( v5 )
    sub_180092E30(v6, 17LL, v5);
  else
    *v6 = 0;
  if ( v7 )
    DirectUI::Value::Release(v7);
}
