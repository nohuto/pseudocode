/*
 * XREFs of sub_18021C8C0 @ 0x18021C8C0
 * Callers:
 *     sub_180211AA0 @ 0x180211AA0 (sub_180211AA0.c)
 * Callees:
 *     sub_1800D0154 @ 0x1800D0154 (sub_1800D0154.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18021C8C0(__int64 a1, __int64 *a2)
{
  __int64 v2; // rax
  void (__fastcall *v4)(__int64 *, int *); // rax
  __int64 v5; // rcx
  int v7; // [rsp+20h] [rbp-38h] BYREF
  __int128 v8; // [rsp+28h] [rbp-30h] BYREF
  __int128 v9; // [rsp+38h] [rbp-20h]

  v2 = *a2;
  v8 = 0LL;
  v4 = *(void (__fastcall **)(__int64 *, int *))(v2 + 80);
  v9 = 0LL;
  v4(a2, &v7);
  v5 = *(_QWORD *)(a1 + 1216);
  DWORD2(v8) = v7;
  LODWORD(v8) = 1;
  DWORD2(v9) = sub_1800D0154(v5, 0LL);
  LODWORD(v9) = 1;
  return WinSqmAddToStream(0LL, 6177LL, 2LL, &v8);
}
