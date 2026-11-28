/*
 * XREFs of sub_1802261D4 @ 0x1802261D4
 * Callers:
 *     sub_1802263B8 @ 0x1802263B8 (sub_1802263B8.c)
 *     sub_1802275C0 @ 0x1802275C0 (sub_1802275C0.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180226A88 @ 0x180226A88 (sub_180226A88.c)
 */

__int64 __fastcall sub_1802261D4(__int64 a1)
{
  __int64 v1; // rbx
  int v3; // esi
  __int64 v5; // [rsp+30h] [rbp-28h] BYREF
  __int64 (__fastcall ***v6)(_QWORD, const IID *, __int64 *); // [rsp+38h] [rbp-20h] BYREF

  v1 = 0LL;
  v3 = 0;
  if ( !*(_DWORD *)(a1 + 152) )
  {
    sub_180226A88(a1, &v6);
    v5 = 0LL;
    if ( v6 )
    {
      v3 = (**v6)(v6, &stru_180634838, &v5);
      if ( v3 < 0 )
      {
LABEL_6:
        sub_180034C18(&v5);
        sub_180034C18((__int64 *)&v6);
        return (unsigned int)v3;
      }
      v1 = v5;
    }
    v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, __int64))(**(_QWORD **)(a1 + 56) + 24LL))(
           *(_QWORD *)(a1 + 56),
           *(unsigned int *)(a1 + 44),
           a1 + 112,
           v1);
    goto LABEL_6;
  }
  return (unsigned int)v3;
}
