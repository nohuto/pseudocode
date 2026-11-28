/*
 * XREFs of sub_18042C50C @ 0x18042C50C
 * Callers:
 *     sub_180022378 @ 0x180022378 (sub_180022378.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18042B898 @ 0x18042B898 (sub_18042B898.c)
 *     sub_18042C6D0 @ 0x18042C6D0 (sub_18042C6D0.c)
 */

__int64 __fastcall sub_18042C50C(__int64 a1)
{
  __int64 v1; // rdx
  __int64 v2; // r8
  __int64 v3; // rbx
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v6; // [rsp+28h] [rbp-20h] BYREF

  v6 = 1;
  if ( (int)sub_18042C6D0(a1, &v5) >= 0 )
  {
    v3 = v5;
    if ( (int)sub_18042B898(v5, v1, v2) >= 0 )
      (*(void (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(v3 + 200) + 72LL))(*(_QWORD *)(v3 + 200), &v6);
  }
  return v6;
}
