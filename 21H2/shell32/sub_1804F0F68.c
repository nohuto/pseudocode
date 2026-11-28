/*
 * XREFs of sub_1804F0F68 @ 0x1804F0F68
 * Callers:
 *     sub_1804F0DE0 @ 0x1804F0DE0 (sub_1804F0DE0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1804F0F1C @ 0x1804F0F1C (sub_1804F0F1C.c)
 *     sub_1804F1054 @ 0x1804F1054 (sub_1804F1054.c)
 *     sub_1804F1D7C @ 0x1804F1D7C (sub_1804F1D7C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804F0F68(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rbx
  __int64 v6; // rdi
  __int64 v7; // rcx
  __int64 v8; // rdx
  unsigned int v9; // eax
  unsigned int v10; // ebx
  VARIANTARG pvarg; // [rsp+20h] [rbp-38h] BYREF

  v5 = a1;
  memset(&pvarg, 0, sizeof(pvarg));
  pvarg.vt = 0;
  v6 = a1 - 200;
  if ( !a1 )
    v6 = 64LL;
  v7 = *(_QWORD *)(v6 + 48);
  if ( v7 && (int)sub_1804F1D7C(v7, 4294966587LL, &pvarg, a4) >= 0 && pvarg.vt == 11 && !pvarg.iVal )
  {
    v9 = sub_1804F1054(v6, v8, a3);
  }
  else
  {
    if ( !v5 )
      v5 = 264LL;
    v9 = sub_1804F0F1C(v5);
  }
  v10 = v9;
  if ( pvarg.vt == 4095 )
    pvarg.vt = 8;
  VariantClear(&pvarg);
  return v10;
}
