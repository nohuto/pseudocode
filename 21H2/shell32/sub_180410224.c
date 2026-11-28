/*
 * XREFs of sub_180410224 @ 0x180410224
 * Callers:
 *     sub_18040EB34 @ 0x18040EB34 (sub_18040EB34.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180013534 @ 0x180013534 (sub_180013534.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180410224(__int64 a1, char *a2)
{
  int v3; // ebx
  unsigned __int16 v4; // r8
  void *v6; // [rsp+20h] [rbp-28h]
  __int64 v7; // [rsp+30h] [rbp-18h] BYREF

  *(_QWORD *)a2 = 0LL;
  v7 = 0LL;
  v3 = (***(__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 80))(
         *(_QWORD *)(a1 + 80),
         &stru_18061F1E8,
         &v7);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, void *, char *))(*(_QWORD *)v7 + 136LL))(v7, &unk_180677730, a2);
    if ( v3 < 0 )
      v3 = sub_180013534(hInstance, 16823LL, v4, (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_18001C4E0, v6, a2);
  }
  sub_1800056F0(&v7);
  return (unsigned int)v3;
}
