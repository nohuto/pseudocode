/*
 * XREFs of sub_180435944 @ 0x180435944
 * Callers:
 *     sub_180435804 @ 0x180435804 (sub_180435804.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

int __fastcall sub_180435944(DirectUI::Button *a1)
{
  __int64 v2; // rdi
  __int64 (__fastcall *v3)(__int64, __int64); // rbx
  __int64 ClassInfoPtr; // rax
  int result; // eax

  v2 = (*(__int64 (__fastcall **)(DirectUI::Button *))(*(_QWORD *)a1 + 280LL))(a1);
  v3 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 80LL);
  ClassInfoPtr = DirectUI::Button::GetClassInfoPtr();
  result = v3(v2, ClassInfoPtr);
  if ( (_BYTE)result )
    return DirectUI::Button::SetPressed(a1, 0);
  return result;
}
