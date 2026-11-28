/*
 * XREFs of sub_180123D4C @ 0x180123D4C
 * Callers:
 *     sub_180123F98 @ 0x180123F98 (sub_180123F98.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     WaitForSingleObject @ 0x18011594F (WaitForSingleObject.c)
 *     CreateEventW @ 0x180115BB6 (CreateEventW.c)
 *     sub_180123328 @ 0x180123328 (sub_180123328.c)
 *     sub_18014F8B4 @ 0x18014F8B4 (sub_18014F8B4.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801E0358 @ 0x1801E0358 (sub_1801E0358.c)
 *     sub_1801FF9C0 @ 0x1801FF9C0 (sub_1801FF9C0.c)
 */

// Hidden C++ exception states: #wind=3
DWORD __fastcall sub_180123D4C(__int64 **a1)
{
  HANDLE EventW; // rax
  void *v3; // rdi
  __int64 *v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rbx
  unsigned int v7; // eax
  DWORD result; // eax
  HANDLE v9[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+30h] [rbp-18h] BYREF

  EventW = CreateEventW(0LL, 1, 0, 0LL);
  v3 = (void *)sub_1801FF9C0(EventW);
  v9[1] = 0LL;
  v9[0] = v3;
  sub_180123328(&v10, v9);
  v4 = *a1;
  v5 = **a1;
  v6 = v10;
  v7 = (*(__int64 (__fastcall **)(__int64 *, __int64))(v5 + 48))(v4, v10);
  sub_1801E0358(v7);
  result = WaitForSingleObject(v3, 0xFFFFFFFF);
  if ( v6 )
    return sub_18014F8B4(&v10);
  return result;
}
