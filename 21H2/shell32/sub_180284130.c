/*
 * XREFs of sub_180284130 @ 0x180284130
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002745C @ 0x18002745C (sub_18002745C.c)
 *     sub_1800275E0 @ 0x1800275E0 (sub_1800275E0.c)
 *     sub_180027684 @ 0x180027684 (sub_180027684.c)
 *     sub_1800277D8 @ 0x1800277D8 (sub_1800277D8.c)
 *     sub_180030C8C @ 0x180030C8C (sub_180030C8C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18020E100 @ 0x18020E100 (sub_18020E100.c)
 *     sub_18027EA0C @ 0x18027EA0C (sub_18027EA0C.c)
 *     sub_180282484 @ 0x180282484 (sub_180282484.c)
 */

__int64 __fastcall sub_180284130(IUnknown *a1, __int64 a2, int a3, int *a4)
{
  int v4; // ebx
  int v8; // edi
  int v9; // eax
  int v10; // eax
  __int64 v11; // rcx
  __int64 v13; // [rsp+20h] [rbp-20h] BYREF
  int v14; // [rsp+28h] [rbp-18h] BYREF

  v4 = 0;
  *a4 = 2;
  v13 = 0LL;
  if ( a2 )
  {
    v8 = sub_18020E100(a2, (__int64)&v14);
    if ( v8 < 0 )
      return (unsigned int)v8;
    if ( v14 != 1 )
      return (unsigned int)-2147467259;
    v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a2 + 64LL))(a2, 0LL, &v13);
  }
  else
  {
    v9 = sub_180030C8C(a1, 0LL, &v13);
  }
  v8 = v9;
  if ( v9 >= 0 )
  {
    if ( !(unsigned int)sub_1800277D8(v13)
      || (unsigned int)sub_180027684(v13)
      || (unsigned int)sub_1800275E0(v13)
      || (!a3 ? (v10 = sub_18002745C(v13, 0LL)) : (v10 = sub_18027EA0C(v13, 0LL)),
          !v10 && !(unsigned int)sub_180282484(v13, a3 == 0)) )
    {
      v4 = 2;
    }
    v11 = v13;
    *a4 = v4;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)v8;
}
