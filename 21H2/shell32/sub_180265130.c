/*
 * XREFs of sub_180265130 @ 0x180265130
 * Callers:
 *     sub_180261400 @ 0x180261400 (sub_180261400.c)
 *     sub_1802B54A8 @ 0x1802B54A8 (sub_1802B54A8.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180261CD0 @ 0x180261CD0 (sub_180261CD0.c)
 *     sub_18026239C @ 0x18026239C (sub_18026239C.c)
 */

__int64 __fastcall sub_180265130(__int64 a1, const PROPERTYKEY *a2, int a3, int a4, int a5, IID *riid, void **a7)
{
  int v10; // edi
  __int64 v11; // rax
  int v12; // eax
  __int64 v13; // rax
  __int64 v15; // [rsp+30h] [rbp-30h] BYREF
  __int64 v16; // [rsp+38h] [rbp-28h] BYREF
  __int128 v17; // [rsp+40h] [rbp-20h] BYREF

  v10 = -2147467259;
  if ( (*(int (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)a1 + 64LL))(a1, 0LL, &unk_180634948, &v15) < 0 )
    goto LABEL_17;
  if ( a2->pid )
    goto LABEL_22;
  v11 = *(_QWORD *)&a2->fmtid.Data1;
  if ( !*(_QWORD *)&a2->fmtid.Data1 )
    v11 = *(_QWORD *)a2->fmtid.Data4;
  if ( v11 )
  {
LABEL_22:
    if ( !(*(unsigned int (__fastcall **)(__int64, const PROPERTYKEY *, __int128 *))(*(_QWORD *)v15 + 40LL))(
            v15,
            a2,
            &v17) )
    {
      v10 = (*(__int64 (__fastcall **)(__int64, __int128 *, IID *, void **))(*(_QWORD *)v15 + 64LL))(
              v15,
              &v17,
              riid,
              a7);
      if ( v10 < 0 && !a4 )
      {
        v16 = 0LL;
        if ( (*(int (__fastcall **)(__int64, __int128 *, void *, __int64 *))(*(_QWORD *)v15 + 64LL))(
               v15,
               &v17,
               &unk_180634CF0,
               &v16) >= 0 )
        {
          v12 = sub_180261CD0(v16, &v17, (__int64)a2, (__int64)riid, a7);
          if ( v12 >= 0 )
            v10 = v12;
          (*(void (**)(void))(*(_QWORD *)v16 + 16LL))();
        }
      }
    }
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  if ( v10 < 0 )
  {
LABEL_17:
    if ( a2->pid )
      return (unsigned int)sub_18026239C(a2, a3, a5, riid, a7);
    v13 = *(_QWORD *)&a2->fmtid.Data1;
    if ( !*(_QWORD *)&a2->fmtid.Data1 )
      v13 = *(_QWORD *)a2->fmtid.Data4;
    if ( v13 )
      return (unsigned int)sub_18026239C(a2, a3, a5, riid, a7);
  }
  return (unsigned int)v10;
}
