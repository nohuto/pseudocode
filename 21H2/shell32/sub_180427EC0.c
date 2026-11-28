/*
 * XREFs of sub_180427EC0 @ 0x180427EC0
 * Callers:
 *     sub_180427FA4 @ 0x180427FA4 (sub_180427FA4.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180051D3C @ 0x180051D3C (sub_180051D3C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180224E74 @ 0x180224E74 (sub_180224E74.c)
 *     sub_180538E7C @ 0x180538E7C (sub_180538E7C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180427EC0(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *), __int64 a3)
{
  __int64 (__fastcall *v6)(_QWORD, const IID *, __int64 *); // rbx
  __int64 v7; // rcx
  int v8; // ebx
  __int64 v10; // [rsp+20h] [rbp-28h] BYREF

  if ( (qword_180705B40 & 1) != 0 )
    sub_180051D3C(a1, (__int64)&unk_18064A170, *(_QWORD *)(a1 + 56));
  v10 = 0LL;
  v6 = **a2;
  sub_18001757C(&v10);
  v8 = v6(a2, &stru_180623778, &v10);
  if ( v8 >= 0 )
  {
    v8 = sub_180538E7C(v10, a3);
    if ( v8 < 0 )
      *(_DWORD *)(a1 + 136) = 8;
  }
  if ( (qword_180705B40 & 1) != 0 )
    sub_180224E74(v7, &stru_180649F70, (unsigned int)v8);
  sub_18001757C(&v10);
  return (unsigned int)v8;
}
