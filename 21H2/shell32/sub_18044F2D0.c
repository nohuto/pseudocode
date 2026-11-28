/*
 * XREFs of sub_18044F2D0 @ 0x18044F2D0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18044DB60 @ 0x18044DB60 (sub_18044DB60.c)
 *     sub_18044DF10 @ 0x18044DF10 (sub_18044DF10.c)
 *     sub_1804527E4 @ 0x1804527E4 (sub_1804527E4.c)
 */

__int64 __fastcall sub_18044F2D0(__int64 a1, int a2)
{
  int v3; // edx
  int v4; // edx
  int v5; // edx
  __int64 v6; // r8
  unsigned int v8; // [rsp+20h] [rbp-18h] BYREF

  if ( (*(_DWORD *)(a1 + 816) & 0x200) != 0 )
  {
    v3 = a2 - 28755;
    if ( !v3 )
    {
      sub_18044DF10(a1);
      return 0LL;
    }
    v4 = v3 - 1;
    if ( !v4 )
    {
      sub_18044DB60(a1);
      return 0LL;
    }
    v5 = v4 - 1;
    if ( !v5 )
    {
      if ( (*(int (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(a1 + 840) + 880LL))(*(_QWORD *)(a1 + 840), &v8) < 0 )
        return 0LL;
      v6 = 0LL;
      goto LABEL_8;
    }
    if ( v5 == 1
      && (*(int (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(a1 + 840) + 880LL))(*(_QWORD *)(a1 + 840), &v8) >= 0 )
    {
      v6 = 1LL;
LABEL_8:
      sub_1804527E4(a1 - 72, v8, v6);
    }
  }
  return 0LL;
}
