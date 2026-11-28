/*
 * XREFs of sub_1800E9514 @ 0x1800E9514
 * Callers:
 *     sub_1800E8FE8 @ 0x1800E8FE8 (sub_1800E8FE8.c)
 *     sub_1800E93F0 @ 0x1800E93F0 (sub_1800E93F0.c)
 *     sub_18029E58C @ 0x18029E58C (sub_18029E58C.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_1800E94C0 @ 0x1800E94C0 (sub_1800E94C0.c)
 *     sub_1800E9E80 @ 0x1800E9E80 (sub_1800E9E80.c)
 *     sub_1800EFFF4 @ 0x1800EFFF4 (sub_1800EFFF4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18029EED4 @ 0x18029EED4 (sub_18029EED4.c)
 */

int __fastcall sub_1800E9514(__int64 a1)
{
  int result; // eax
  int i; // edi
  int *v4; // rcx
  __int64 v5; // rax
  __int64 v6; // [rsp+20h] [rbp-49h]
  void *v7; // [rsp+40h] [rbp-29h] BYREF
  __int64 v8; // [rsp+48h] [rbp-21h] BYREF
  __int16 v9; // [rsp+50h] [rbp-19h] BYREF
  __int64 v10; // [rsp+58h] [rbp-11h]
  __int128 v11; // [rsp+68h] [rbp-1h] BYREF
  __int64 v12; // [rsp+78h] [rbp+Fh]
  _BYTE v13[48]; // [rsp+80h] [rbp+17h] BYREF

  result = sub_1800E94C0(a1 + 144, &stru_180626A68, &v7);
  if ( result >= 0 )
  {
    v10 = 0LL;
    v9 = 8;
    v12 = 0LL;
    v6 = (a1 + 16) & -(__int64)(a1 != 0);
    v11 = 0LL;
    if ( !(unsigned int)SHPackDispParams(&v11, v13, 2LL) )
      IConnectionPoint_InvokeWithCancel(v7, 252LL, &v11, 0LL, 0LL, 16396, &v9);
    if ( (int)sub_1800E9E80(a1 + 136, &v8) >= 0 )
    {
      (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, __int64))(*(_QWORD *)v8 + 56LL))(
        v8,
        (a1 + 16) & -(__int64)(a1 != 0),
        0xFFFFFFFFLL,
        0LL,
        v6);
      if ( !(unsigned int)SHPackDispParams(&v11, v13, 2LL) )
        IConnectionPoint_SimpleInvoke(v7, 105LL, &v11);
      (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v8 + 56LL))(
        v8,
        (a1 + 16) & -(__int64)(a1 != 0),
        1LL);
      if ( !(unsigned int)SHPackDispParams(&v11, v13, 2LL) )
        IConnectionPoint_SimpleInvoke(v7, 105LL, &v11);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    result = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  if ( *(_QWORD *)(a1 + 600) && *(_QWORD *)(a1 + 616) )
  {
    sub_18029EED4(a1, *(unsigned int *)(a1 + 292));
    result = sub_180034C18((__int64 *)(a1 + 600));
  }
  if ( *(_QWORD *)(a1 + 464) )
  {
    for ( i = 0; ; ++i )
    {
      v4 = *(int **)(a1 + 464);
      result = v4 ? *v4 : 0;
      if ( i >= result )
        break;
      v5 = sub_180049680(v4, i);
      if ( v5 )
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 40LL))(v5, *(_QWORD *)(a1 + 312));
    }
  }
  if ( *(char *)(a1 + 288) >= 0 )
    return sub_1800EFFF4(a1);
  return result;
}
