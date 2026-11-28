/*
 * XREFs of sub_18051D830 @ 0x18051D830
 * Callers:
 *     sub_180447750 @ 0x180447750 (sub_180447750.c)
 *     sub_18051CFF0 @ 0x18051CFF0 (sub_18051CFF0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180519D54 @ 0x180519D54 (sub_180519D54.c)
 *     sub_18051B078 @ 0x18051B078 (sub_18051B078.c)
 *     sub_18051B39C @ 0x18051B39C (sub_18051B39C.c)
 *     sub_18051DEB8 @ 0x18051DEB8 (sub_18051DEB8.c)
 */

__int64 __fastcall sub_18051D830(__int64 a1)
{
  int i; // ebx
  unsigned int v3; // esi
  IUnknown *v5; // [rsp+40h] [rbp-30h] BYREF
  __int64 v6; // [rsp+48h] [rbp-28h] BYREF
  __int64 v7; // [rsp+50h] [rbp-20h] BYREF
  __int64 v8; // [rsp+58h] [rbp-18h] BYREF

  i = sub_18051DEB8((IUnknown *)a1);
  if ( i >= 0 )
  {
    i = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 344) + 56LL))(*(_QWORD *)(a1 + 344));
    if ( i >= 0 )
    {
      i = (*(__int64 (__fastcall **)(_QWORD, __int64, const IID *, __int64 *))(**(_QWORD **)(a1 + 320) + 56LL))(
            *(_QWORD *)(a1 + 320),
            3LL,
            &stru_18061F018,
            &v6);
      if ( i >= 0 )
      {
        v3 = 0;
        for ( i = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 24LL))(v6, &v8); i >= 0; ++v3 )
        {
          if ( v3 >= (unsigned int)v8 )
            break;
          i = (*(__int64 (__fastcall **)(__int64, _QWORD, const IID *, IUnknown **))(*(_QWORD *)v6 + 32LL))(
                v6,
                v3,
                &riid,
                &v5);
          if ( i >= 0 )
          {
            i = sub_18051B078((__int64 *)a1, (__int64)v5);
            ((void (__fastcall *)(IUnknown *))v5->lpVtbl->Release)(v5);
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
        if ( i >= 0 )
        {
          if ( (*(int (__fastcall **)(_QWORD, __int64, const IID *, IUnknown **))(**(_QWORD **)(a1 + 320) + 72LL))(
                 *(_QWORD *)(a1 + 320),
                 2LL,
                 &riid,
                 &v5) >= 0 )
          {
            i = sub_180519D54(
                  *(_QWORD *)(a1 + 344),
                  *(_QWORD *)(a1 + 352),
                  a1 != 0 ? a1 + 24 : 0,
                  (__int64)v5,
                  &v7,
                  (unsigned int *)&v8,
                  0LL);
            if ( !i )
            {
              i = sub_18051B39C(a1, v5, 0, 1);
              if ( i >= 0 )
                i = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 352) + 120LL))(
                      *(_QWORD *)(a1 + 352),
                      (unsigned int)v8,
                      4LL);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
            }
            ((void (__fastcall *)(IUnknown *))v5->lpVtbl->Release)(v5);
          }
          if ( i >= 0 )
          {
            if ( (*(int (__fastcall **)(_QWORD, __int64, const IID *, IUnknown **))(**(_QWORD **)(a1 + 320) + 72LL))(
                   *(_QWORD *)(a1 + 320),
                   3LL,
                   &riid,
                   &v5) >= 0 )
            {
              i = sub_180519D54(
                    *(_QWORD *)(a1 + 344),
                    *(_QWORD *)(a1 + 352),
                    a1 != 0 ? a1 + 24 : 0,
                    (__int64)v5,
                    &v7,
                    (unsigned int *)&v8,
                    0LL);
              if ( !i )
              {
                i = sub_18051B39C(a1, v5, 1u, 1);
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
              }
              ((void (__fastcall *)(IUnknown *))v5->lpVtbl->Release)(v5);
            }
            if ( i >= 0 )
              return (unsigned int)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 112LL))(a1);
          }
        }
      }
    }
  }
  return (unsigned int)i;
}
