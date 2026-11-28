/*
 * XREFs of sub_180088EB0 @ 0x180088EB0
 * Callers:
 *     sub_18002D5E8 @ 0x18002D5E8 (sub_18002D5E8.c)
 *     sub_18005F1E0 @ 0x18005F1E0 (sub_18005F1E0.c)
 *     sub_18005F288 @ 0x18005F288 (sub_18005F288.c)
 *     sub_1804940C8 @ 0x1804940C8 (sub_1804940C8.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180088EB0(LPVOID lpMem)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem + 2);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = &off_1805BE048;
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)lpMem + 2) + 16LL))(*((_QWORD *)lpMem + 2));
    sub_180034C40((__int64 *)lpMem + 4);
    sub_18011498C(lpMem);
  }
  return v2;
}
