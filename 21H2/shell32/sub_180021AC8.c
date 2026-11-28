/*
 * XREFs of sub_180021AC8 @ 0x180021AC8
 * Callers:
 *     sub_180021998 @ 0x180021998 (sub_180021998.c)
 *     sub_180028BD0 @ 0x180028BD0 (sub_180028BD0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180021AC8(__int64 a1)
{
  __int64 v1; // rdi
  unsigned __int8 (__fastcall *v2)(__int64, __int64); // rbx
  __int64 ClassInfoPtr; // rax

  v1 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 280LL))(a1);
  v2 = *(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v1 + 80LL);
  ClassInfoPtr = DirectUI::Button::GetClassInfoPtr();
  return v2(v1, ClassInfoPtr);
}
