/*
 * XREFs of sub_1802A53A4 @ 0x1802A53A4
 * Callers:
 *     sub_1802A4A0C @ 0x1802A4A0C (sub_1802A4A0C.c)
 *     sub_1802A4AD0 @ 0x1802A4AD0 (sub_1802A4AD0.c)
 * Callees:
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802A4684 @ 0x1802A4684 (sub_1802A4684.c)
 *     sub_1802A5140 @ 0x1802A5140 (sub_1802A5140.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_1802A53A4(__int64 a1, IUnknown *a2, const PROPERTYKEY *a3, __int64 a4, __int64 a5, int a6)
{
  int v10; // ebx
  __int64 v11; // rcx
  void *v12; // rcx
  __int128 v14; // [rsp+20h] [rbp-40h] BYREF
  int v15; // [rsp+30h] [rbp-30h]
  LPVOID pv; // [rsp+40h] [rbp-20h] BYREF
  void *ppv; // [rsp+48h] [rbp-18h] BYREF
  __int64 v18; // [rsp+50h] [rbp-10h] BYREF

  v10 = sub_1802A5140(a1, a6);
  if ( v10 >= 0 )
  {
    v11 = *(_QWORD *)(a1 + 56);
    v18 = v11;
    if ( v11 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
    v14 = xmmword_180656DA0;
    v15 = 3;
    v10 = sub_1802A4684(&v18, &v14, a2);
    if ( v10 >= 0 )
    {
      ppv = 0LL;
      v10 = PSGetPropertyDescription(a3, &stru_180620708, &ppv);
      if ( v10 >= 0 )
      {
        pv = 0LL;
        v10 = (*(__int64 (__fastcall **)(void *, LPVOID *))(*(_QWORD *)ppv + 32LL))(ppv, &pv);
        if ( v10 >= 0 )
        {
          LOWORD(v14) = 31;
          *((_QWORD *)&v14 + 1) = pv;
          v10 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int128 *))(*(_QWORD *)v18 + 48LL))(
                  v18,
                  &xmmword_180656D70,
                  &v14);
          if ( v10 >= 0 )
          {
            v10 = (*(__int64 (__fastcall **)(_QWORD, void *, __int64))(**(_QWORD **)(a1 + 56) + 48LL))(
                    *(_QWORD *)(a1 + 56),
                    &unk_180656D88,
                    a4);
            if ( v10 >= 0 )
              v10 = (*(__int64 (__fastcall **)(_QWORD, void *, __int64))(**(_QWORD **)(a1 + 56) + 48LL))(
                      *(_QWORD *)(a1 + 56),
                      &unk_180656DB8,
                      a5);
          }
        }
        v12 = pv;
        pv = 0LL;
        CoTaskMemFree(v12);
      }
      sub_180006170((__int64 *)&ppv);
    }
    sub_18001757C(&v18);
  }
  return (unsigned int)v10;
}
