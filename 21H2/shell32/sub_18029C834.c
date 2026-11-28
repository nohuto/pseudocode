/*
 * XREFs of sub_18029C834 @ 0x18029C834
 * Callers:
 *     sub_18029DC78 @ 0x18029DC78 (sub_18029DC78.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall sub_18029C834(__int64 a1)
{
  char v2; // si
  int (__fastcall *v3)(__int64, _QWORD, void *, const IID *, __int64 *); // rbx
  __int64 v4; // rax
  __int64 v6; // [rsp+30h] [rbp-28h] BYREF
  _QWORD v7[2]; // [rsp+38h] [rbp-20h] BYREF

  v2 = 0;
  v6 = 0LL;
  v3 = *(int (__fastcall **)(__int64, _QWORD, void *, const IID *, __int64 *))(*(_QWORD *)a1 + 24LL);
  sub_18001757C(&v6);
  if ( v3(a1, 0LL, &unk_18061F088, &stru_18061F0F8, &v6) >= 0 && (int)SHCORE_142(v6, v7) >= 0 )
  {
    v4 = v7[0] - 0x4F301C2164693913LL;
    if ( v7[0] == 0x4F301C2164693913LL )
      v4 = v7[1] - 0x563B6D90524E8FA9LL;
    if ( !v4 )
      v2 = 1;
  }
  sub_18001757C(&v6);
  return v2;
}
