/*
 * XREFs of sub_18043B040 @ 0x18043B040
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18043B040(__int64 a1, __int64 a2)
{
  HWND Parent; // rax
  __int64 v5; // rdi
  __int64 (__fastcall *v6)(__int64, _QWORD, __int64, tagRECT *, int); // rbx
  bool KeyWithin; // al
  tagRECT Rect; // [rsp+30h] [rbp-38h] BYREF

  Parent = GetParent(*(HWND *)(a1 + 216));
  GetClientRect(Parent, &Rect);
  v5 = *(_QWORD *)(a1 + 376);
  v6 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, tagRECT *, int))(*(_QWORD *)v5 + 80LL);
  KeyWithin = DirectUI::Element::GetKeyWithin((DirectUI::Element *)a1);
  return v6(v5, *(_QWORD *)(a1 + 216), a2, &Rect, KeyWithin ? 4 : 2);
}
