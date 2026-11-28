/*
 * XREFs of sub_18003A9C4 @ 0x18003A9C4
 * Callers:
 *     sub_18003A924 @ 0x18003A924 (sub_18003A924.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18003A9C4(__int64 (__fastcall ***a1)(_QWORD, void *, __int64 *), _QWORD *a2)
{
  __int64 (__fastcall *v4)(_QWORD, void *, __int64 *); // rbx
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v8; // rdx
  __int64 v9; // [rsp+20h] [rbp-18h] BYREF
  void *retaddr; // [rsp+38h] [rbp+0h]

  *a2 = 0LL;
  v9 = 0LL;
  v4 = **a1;
  sub_18001757C(&v9);
  v5 = v4(a1, &unk_180619EE0, &v9);
  v6 = v5;
  if ( v5 < 0 )
  {
    v8 = 51LL;
LABEL_7:
    sub_1800D1940(retaddr, v8, "onecoreuap\\internal\\shell\\inc\\private\\StateRepoUtil.h", (unsigned int)v5);
    goto LABEL_4;
  }
  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v9 + 48LL))(v9, a2);
  v6 = v5;
  if ( v5 < 0 )
  {
    v8 = 52LL;
    goto LABEL_7;
  }
  v6 = 0;
LABEL_4:
  sub_18001757C(&v9);
  return v6;
}
