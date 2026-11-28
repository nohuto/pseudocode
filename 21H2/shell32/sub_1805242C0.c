/*
 * XREFs of sub_1805242C0 @ 0x1805242C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     SHChangeNotify @ 0x18008B7B0 (SHChangeNotify.c)
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1805132B0 @ 0x1805132B0 (sub_1805132B0.c)
 *     sub_180514360 @ 0x180514360 (sub_180514360.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_51 @ 0x180519B98 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_51.c)
 *     sub_18051AD1C @ 0x18051AD1C (sub_18051AD1C.c)
 *     sub_18052179C @ 0x18052179C (sub_18052179C.c)
 *     sub_1805218E0 @ 0x1805218E0 (sub_1805218E0.c)
 *     sub_180524028 @ 0x180524028 (sub_180524028.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1805242C0(LPCITEMIDLIST *a1, __int64 a2, __int64 a3)
{
  int v4; // ebx
  __int64 v5; // rcx
  __int64 v6; // r9
  __int64 v7; // rcx
  __int64 v8; // r8
  void *v10; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v11; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v12; // [rsp+40h] [rbp-C0h] BYREF
  void *ppv; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v14; // [rsp+50h] [rbp-B0h] BYREF
  void *v15; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD v16[40]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v17[2]; // [rsp+1A0h] [rbp+A0h] BYREF

  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790((__int64)a1, &stru_18064BD00, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v17);
  sub_1805132B0((__int64)v16, (__int64)"RemoveLibraryLocation");
  v16[0] = off_1805F2308;
  sub_18051AD1C((__int64)v16, 1);
  v4 = SHCreateItemFromIDList(a1[1], &riid, &ppv);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(void *, _QWORD, void *, const IID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
           ppv,
           0LL,
           &unk_18061F088,
           &stru_18062E930,
           &v12);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(void *, _QWORD *))(*(_QWORD *)ppv + 32LL))(ppv, v17);
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, void *, const IID *))(*(_QWORD *)v17[0] + 24LL))(
               v17[0],
               0LL,
               &unk_18061F088,
               &stru_18061D480);
        if ( v4 >= 0 )
        {
          v4 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v10 + 136LL))(v10, v12);
          if ( v4 >= 0 )
          {
            sub_18052179C((__int64)v10);
            v4 = SHCreateItemFromIDList(*a1, &riid, &v15);
            if ( v4 >= 0 )
            {
              v11 = 0LL;
              if ( (*(int (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)v12 + 112LL))(v12, &riid, &v14) >= 0 )
              {
                STORAGE_SHCreateShellItemArrayFromShellItem(v14, &stru_18061F048, &v11);
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
              }
              v4 = sub_1805218E0(v5, v10, (IUnknown *)v15, v6, (__int64)&v10, v11);
              if ( v4 >= 0 )
                SHChangeNotify(16, 0x3000u, a1[1], 0LL);
              sub_180035558(&v11);
              (*(void (__fastcall **)(void *))(*(_QWORD *)v15 + 16LL))(v15);
            }
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
        }
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v17[0] + 16LL))(v17[0]);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  sub_180524028((LPVOID *)a1);
  sub_180514360((__int64)v16, v4);
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(v7, &stru_18064B810, v8, 1u, (PEVENT_DATA_DESCRIPTOR)v17);
  std::stringbuf::~stringbuf(v16);
  return 0LL;
}
