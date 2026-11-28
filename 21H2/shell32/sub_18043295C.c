/*
 * XREFs of sub_18043295C @ 0x18043295C
 * Callers:
 *     sub_1804319D0 @ 0x1804319D0 (sub_1804319D0.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_180055CD8 @ 0x180055CD8 (sub_180055CD8.c)
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     sub_1800B2248 @ 0x1800B2248 (sub_1800B2248.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180431E9C @ 0x180431E9C (sub_180431E9C.c)
 *     sub_180431FB0 @ 0x180431FB0 (sub_180431FB0.c)
 *     sub_180432660 @ 0x180432660 (sub_180432660.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_18043295C(__int64 a1, unsigned int a2)
{
  unsigned int i; // edi
  int v5; // eax
  void *v6; // [rsp+30h] [rbp-50h] BYREF
  int (__fastcall ***v7)(_QWORD, void *, __int64 *); // [rsp+38h] [rbp-48h] BYREF
  __int64 v8; // [rsp+40h] [rbp-40h] BYREF
  void *ppv; // [rsp+48h] [rbp-38h] BYREF
  __int64 v10; // [rsp+50h] [rbp-30h] BYREF
  void *v11; // [rsp+58h] [rbp-28h] BYREF
  _BYTE v12[24]; // [rsp+60h] [rbp-20h] BYREF

  v7 = 0LL;
  if ( SHCreateItemFromIDList(*(LPCITEMIDLIST *)(a1 + 144), &stru_18061F1E8, &ppv) >= 0 )
  {
    v10 = 0LL;
    if ( !*(_QWORD *)(a1 + 64)
      || (v10 = 0LL, (int)sub_180055CD8((__int64 *)(a1 + 64), &stru_180618108, (LPVOID *)&v10, 1) >= 0) )
    {
      if ( (*(int (__fastcall **)(void *, __int64, const IID *, int (__fastcall ****)(_QWORD, void *, __int64 *)))(*(_QWORD *)ppv + 64LL))(
             ppv,
             96LL,
             &stru_18061F1D8,
             &v7) >= 0 )
      {
        if ( PSGetPropertyDescriptionListFromString(*(LPCWSTR *)(a1 + 128), &stru_1806180F8, &v6) >= 0 )
        {
          for ( i = 0; i < 2; ++i )
          {
            if ( (*(int (__fastcall **)(void *, _QWORD, const IID *, __int64 *))(*(_QWORD *)v6 + 32LL))(
                   v6,
                   i,
                   &stru_180620708,
                   &v8) >= 0 )
            {
              if ( (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v8 + 24LL))(v8, v12) >= 0 )
              {
                v5 = (unsigned int)sub_1800B2248((__int64)&qword_180677B90, (__int64)v12)
                   ? sub_180431E9C(a1, a2)
                   : sub_180432660(a1, (__int64)v7, v8, v10);
                if ( v5 >= 0 )
                  ++*(_DWORD *)(a1 + 88);
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
            }
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
        }
        v11 = 0LL;
        if ( PSGetPropertyDescription(&stru_1806265F8, &stru_180620708, &v11) >= 0 )
          sub_180432660(a1, (__int64)v7, (__int64)v11, v10);
        if ( PSGetPropertyDescriptionListFromString(*(LPCWSTR *)(a1 + 120), &stru_1806180F8, &v6) >= 0 )
        {
          sub_180431FB0(a1, v7, (__int64)v6, v10);
          (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
        }
        ((void (__fastcall *)(int (__fastcall ***)(_QWORD, void *, __int64 *)))(*v7)[2])(v7);
        sub_180006170((__int64 *)&v11);
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    sub_1800056F0(&v10);
  }
}
