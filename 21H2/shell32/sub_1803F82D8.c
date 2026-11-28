/*
 * XREFs of sub_1803F82D8 @ 0x1803F82D8
 * Callers:
 *     sub_1803F4CF0 @ 0x1803F4CF0 (sub_1803F4CF0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

char __fastcall sub_1803F82D8(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 (__fastcall *v3)(__int64, __int64); // rbx
  __int64 ClassInfoPtr; // rax
  char v5; // di
  __int64 (__fastcall *v6)(__int64, __int64); // rbx
  __int64 v7; // rax
  char v8; // cl
  char result; // al

  v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 280LL))(a2);
  v3 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 80LL);
  ClassInfoPtr = DirectUI::CCPushButton::GetClassInfoPtr();
  v5 = v3(v2, ClassInfoPtr);
  v6 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 80LL);
  v7 = DirectUI::AccessibleButton::GetClassInfoPtr();
  v8 = v6(v2, v7);
  result = 0;
  if ( v5 || v8 )
    return 1;
  return result;
}
