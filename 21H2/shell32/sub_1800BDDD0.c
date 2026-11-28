/*
 * XREFs of sub_1800BDDD0 @ 0x1800BDDD0
 * Callers:
 *     sub_18007C9B0 @ 0x18007C9B0 (sub_18007C9B0.c)
 *     sub_1800CEAFC @ 0x1800CEAFC (sub_1800CEAFC.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     sub_18005A8E0 @ 0x18005A8E0 (sub_18005A8E0.c)
 *     sub_1800CFF04 @ 0x1800CFF04 (sub_1800CFF04.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180224F8C @ 0x180224F8C (sub_180224F8C.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_1800BDDD0(__int64 a1)
{
  __int64 v2; // rax
  volatile signed __int32 *v3; // rcx
  IUnknown **v4; // rdi
  int (__fastcall ***v5)(_QWORD, void *, __int64 *); // rcx
  int v6; // ecx
  int v7; // r8d
  __int64 v8; // [rsp+40h] [rbp-18h] BYREF

  sub_180035558((__int64 *)(a1 + 1048));
  sub_180035558((__int64 *)(a1 + 1056));
  v2 = *(_QWORD *)(a1 + 1240);
  if ( v2 )
  {
    *(_QWORD *)(v2 + 24) = 0LL;
    *(_QWORD *)(v2 + 32) = 0LL;
  }
  v3 = *(volatile signed __int32 **)(a1 + 1240);
  *(_QWORD *)(a1 + 1240) = 0LL;
  if ( v3 )
    sub_18005A8E0(v3);
  v4 = (IUnknown **)(a1 + 1232);
  v5 = *(int (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 1232);
  if ( v5 )
  {
    v8 = 0LL;
    if ( (**v5)(v5, &unk_180621100, &v8) >= 0 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 24LL))(v8, 0LL);
    if ( (qword_180705B40 & 1) != 0 )
      sub_180224F8C(
        v6,
        (unsigned int)&unk_18064B0D0,
        v7,
        (unsigned int)*v4,
        *(_QWORD *)(a1 + 1240),
        *(_DWORD *)(a1 + 1248),
        0);
    ((void (__fastcall *)(IUnknown *, _QWORD))(*v4)->lpVtbl[5].QueryInterface)(*v4, *(unsigned int *)(a1 + 1248));
    IUnknown_SetSite(*v4, 0LL);
    sub_180034C40((__int64 *)(a1 + 1232));
    sub_1800CFF04(a1);
    sub_1800056F0(&v8);
  }
}
