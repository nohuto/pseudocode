/*
 * XREFs of sub_180450B80 @ 0x180450B80
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800BFC64 @ 0x1800BFC64 (sub_1800BFC64.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18045378C @ 0x18045378C (sub_18045378C.c)
 */

__int64 __fastcall sub_180450B80(__int64 a1, _QWORD *a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rcx
  int v5; // eax
  __int64 v6; // rcx
  int v7; // eax
  int v9; // [rsp+20h] [rbp-20h] BYREF
  unsigned __int64 v10; // [rsp+24h] [rbp-1Ch]
  int v11; // [rsp+2Ch] [rbp-14h]

  v3 = -2147467259;
  if ( !a2 )
  {
    v10 = 0xFFFFFFFF00000000uLL;
    v11 = 0;
    v6 = *(_QWORD *)(a1 + 840);
    goto LABEL_7;
  }
  if ( !*a2 )
  {
    v4 = *(_QWORD *)(a1 + 840);
    v10 = 1LL;
    v9 = 16;
    v11 = 0;
    v5 = sub_1800BFC64(v4);
    v6 = *(_QWORD *)(a1 + 840);
    HIDWORD(v10) = v5 - 1;
    return (*(unsigned int (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 944LL))(v6, &v9);
  }
  v7 = sub_18045378C(a1 - 72);
  if ( v7 != -1 )
  {
    v10 = 0LL;
    v11 = 0;
    v6 = *(_QWORD *)(a1 + 840);
    HIDWORD(v10) = v7;
LABEL_7:
    v9 = 16;
    return (*(unsigned int (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 944LL))(v6, &v9);
  }
  return v3;
}
