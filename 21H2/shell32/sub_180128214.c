/*
 * XREFs of sub_180128214 @ 0x180128214
 * Callers:
 *     sub_18000E2E8 @ 0x18000E2E8 (sub_18000E2E8.c)
 * Callees:
 *     sub_180029AB0 @ 0x180029AB0 (sub_180029AB0.c)
 *     sub_1800AEBD0 @ 0x1800AEBD0 (sub_1800AEBD0.c)
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180127D14 @ 0x180127D14 (sub_180127D14.c)
 *     sub_180127F54 @ 0x180127F54 (sub_180127F54.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180128214(__int64 a1, BOOL *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  int (__fastcall *v7)(__int64, PCWSTR *); // rbx
  int v8; // eax
  PCWSTR applicationUserModelId; // [rsp+20h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  *a2 = 0;
  if ( (int)sub_180029AB0(a1) < 0 )
  {
    applicationUserModelId = 0LL;
    v7 = *(int (__fastcall **)(__int64, PCWSTR *))(*(_QWORD *)(a1 + 56) + 32LL);
    sub_1800AF488((void **)&applicationUserModelId, 0LL);
    if ( v7(a1 + 56, &applicationUserModelId) >= 0 )
    {
      v8 = sub_180127D14(applicationUserModelId, *(_QWORD *)(a1 + 96), a2);
      v5 = v8;
      if ( v8 < 0 )
      {
        sub_1800D1940(
          (int)retaddr,
          1699,
          (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
          v8);
        sub_1800AEBD0((void **)&applicationUserModelId);
        return v5;
      }
    }
    sub_1800AEBD0((void **)&applicationUserModelId);
  }
  else
  {
    v4 = sub_180127F54(*(_WORD **)(a1 + 216), *(_WORD **)(a1 + 96), a2);
    v5 = v4;
    if ( v4 < 0 )
    {
      sub_1800D1940(
        (int)retaddr,
        1692,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
        v4);
      return v5;
    }
  }
  return 0LL;
}
