/*
 * XREFs of sub_18001CB40 @ 0x18001CB40
 * Callers:
 *     sub_18002ED8C @ 0x18002ED8C (sub_18002ED8C.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x180114DA8 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18001CB40(__int64 a1, __int64 a2)
{
  unsigned int v3; // edi
  _QWORD *v4; // rax
  __int64 v5; // rbx
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF
  _QWORD *v8; // [rsp+50h] [rbp+18h]

  v3 = -2147024882;
  v7 = 0LL;
  v4 = (_QWORD *)sub_1800B8AC0(0x30uLL);
  v5 = (__int64)v4;
  v8 = v4;
  if ( v4 )
  {
    *v4 = off_1805B2170;
    `eh vector constructor iterator'(
      v4 + 1,
      8uLL,
      4uLL,
      (void (*)(void *))__crt_deferred_errno_cache::__crt_deferred_errno_cache,
      (void (*)(void *))sub_1800056F0);
    *(_DWORD *)(v5 + 40) = 1;
  }
  else
  {
    v5 = 0LL;
  }
  v7 = v5;
  if ( v5 )
    v3 = (**(__int64 (__fastcall ***)(__int64, void *, __int64))v5)(v5, &unk_180620FF0, a2);
  sub_1800056F0(&v7);
  return v3;
}
