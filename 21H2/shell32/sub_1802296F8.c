/*
 * XREFs of sub_1802296F8 @ 0x1802296F8
 * Callers:
 *     sub_1802284E0 @ 0x1802284E0 (sub_1802284E0.c)
 *     sub_18022C94C @ 0x18022C94C (sub_18022C94C.c)
 * Callees:
 *     sub_18001DC5C @ 0x18001DC5C (sub_18001DC5C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18020E6C4 @ 0x18020E6C4 (sub_18020E6C4.c)
 *     sub_180227C74 @ 0x180227C74 (sub_180227C74.c)
 *     sub_180228448 @ 0x180228448 (sub_180228448.c)
 *     sub_18022AA40 @ 0x18022AA40 (sub_18022AA40.c)
 */

__int64 __fastcall sub_1802296F8(__int64 a1, __int64 a2)
{
  int v4; // edi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  LPVOID v8; // rbx
  LPVOID pv; // [rsp+30h] [rbp-40h] BYREF
  __int64 v11; // [rsp+38h] [rbp-38h] BYREF
  __int64 v12; // [rsp+40h] [rbp-30h] BYREF
  __int128 v13; // [rsp+48h] [rbp-28h] BYREF
  __int64 v14; // [rsp+58h] [rbp-18h]

  v4 = sub_18020E6C4(a2, a2, &v11);
  if ( v4 >= 0 )
  {
    v12 = 0LL;
    if ( !(_DWORD)v11 || (unsigned int)sub_180228448(a2) || (*(_BYTE *)(a1 + 88) & 2) != 0 )
    {
      v12 = a2;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    }
    else
    {
      v4 = sub_180227C74(v6, v5, (LPBC *)&pv);
      if ( v4 < 0 )
        return (unsigned int)v4;
      v8 = pv;
      v4 = sub_18001DC5C(a2, (__int64)pv, v7, (__int64)&riid, &v12);
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v8 + 16LL))(v8);
    }
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 120) + 24LL))(*(_QWORD *)(a1 + 120), v12);
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(_QWORD, const IID *, __int64 *))(**(_QWORD **)(a1 + 56) + 136LL))(
               *(_QWORD *)(a1 + 56),
               &stru_18061CBB8,
               &v11);
        if ( v4 >= 0 )
        {
          if ( (int)sub_18022AA40(a1, v11, v12, &pv) >= 0 )
          {
            v14 = 0LL;
            v13 = 0LL;
            v4 = (*(__int64 (__fastcall **)(__int64, LPVOID, void *, __int128 *))(*(_QWORD *)v11 + 152LL))(
                   v11,
                   pv,
                   &unk_180626598,
                   &v13);
            CoTaskMemFree(pv);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
  }
  return (unsigned int)v4;
}
