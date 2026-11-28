/*
 * XREFs of sub_1800CE114 @ 0x1800CE114
 * Callers:
 *     sub_1800CDED0 @ 0x1800CDED0 (sub_1800CDED0.c)
 *     sub_18053D428 @ 0x18053D428 (sub_18053D428.c)
 * Callees:
 *     sub_1800BA6E8 @ 0x1800BA6E8 (sub_1800BA6E8.c)
 *     sub_1800CE280 @ 0x1800CE280 (sub_1800CE280.c)
 *     sub_1800D4BE0 @ 0x1800D4BE0 (sub_1800D4BE0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800CE114(unsigned int a1, IUnknown *a2, __int64 a3, _QWORD *a4)
{
  int v8; // ebx
  __int64 v9; // rcx
  __int128 v11; // [rsp+30h] [rbp-29h] BYREF
  __int64 v12; // [rsp+40h] [rbp-19h] BYREF
  __int64 v13; // [rsp+48h] [rbp-11h] BYREF
  __int64 v14; // [rsp+50h] [rbp-9h] BYREF
  unsigned int v15; // [rsp+58h] [rbp-1h] BYREF
  __int128 v16; // [rsp+60h] [rbp+7h] BYREF

  *a4 = 0LL;
  v8 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, void *, const IID *, __int64 *))a2->lpVtbl[1].QueryInterface)(
         a2,
         0LL,
         &unk_18061F088,
         &stru_18061F0F8,
         &v12);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *, __int64 *))(*(_QWORD *)v12 + 64LL))(
           v12,
           a3,
           &qword_180621AC0,
           &v13);
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, _QWORD *))(*(_QWORD *)v13 + 24LL))(
             v13,
             a1,
             &unk_180621AB0,
             a4);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    else if ( !a1 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, __int64, void *, _QWORD *))(*(_QWORD *)v12 + 64LL))(
             v12,
             a3,
             &unk_180621AB0,
             a4);
    }
    if ( v8 < 0 && !a1 && v8 != -2147023673 )
    {
      v15 = 1;
      if ( (int)sub_1800BA6E8(a2, &v16) >= 0 )
      {
        v11 = v16;
        if ( (int)sub_1800D4BE0(&v11, &stru_180622228, &v14) >= 0 )
        {
          (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v14 + 72LL))(v14, &v15);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
        }
      }
      v8 = sub_1800CE280(v9, v15, &unk_180621AB0, a4);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return (unsigned int)v8;
}
