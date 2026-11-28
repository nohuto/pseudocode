/*
 * XREFs of sub_1803170F0 @ 0x1803170F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180005B54 @ 0x180005B54 (sub_180005B54.c)
 *     sub_180005BB0 @ 0x180005BB0 (sub_180005BB0.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803170F0(__int64 a1)
{
  __int64 *v1; // rsi
  __int64 v3; // rcx
  unsigned int v4; // edi
  __int64 *v5; // rcx
  __int64 v6; // rcx
  int v8; // [rsp+20h] [rbp-18h] BYREF

  v1 = (__int64 *)(a1 + 32);
  v3 = *(_QWORD *)(a1 + 32);
  v4 = -2147467259;
  if ( v3 )
  {
    sub_180005B54(v3, (unsigned __int16)word_180701B94);
    v5 = (__int64 *)*v1;
    v8 = *(_DWORD *)(a1 + 56);
    sub_180005BB0(v5, word_18070072C, &v8, 4u);
    sub_180034C40(v1);
  }
  v6 = *(_QWORD *)(a1 + 16);
  if ( v6 )
    return (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v6 + 40LL))(v6);
  return v4;
}
