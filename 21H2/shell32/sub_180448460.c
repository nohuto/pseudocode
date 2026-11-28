/*
 * XREFs of sub_180448460 @ 0x180448460
 * Callers:
 *     <none>
 * Callees:
 *     sub_180055CD8 @ 0x180055CD8 (sub_180055CD8.c)
 *     sub_180081AB4 @ 0x180081AB4 (sub_180081AB4.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     sub_18008B750 @ 0x18008B750 (sub_18008B750.c)
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18020E6A4 @ 0x18020E6A4 (sub_18020E6A4.c)
 *     sub_180447D10 @ 0x180447D10 (sub_180447D10.c)
 *     sub_1804480EC @ 0x1804480EC (sub_1804480EC.c)
 *     sub_180519D54 @ 0x180519D54 (sub_180519D54.c)
 */

__int64 __fastcall sub_180448460(__int64 lpMem, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  HRESULT v5; // esi
  __int64 v6; // r8
  unsigned int i; // edi
  LPVOID v9; // [rsp+48h] [rbp-29h] BYREF
  __int64 v10; // [rsp+50h] [rbp-21h] BYREF
  __int64 v11; // [rsp+58h] [rbp-19h] BYREF
  __int64 v12; // [rsp+60h] [rbp-11h] BYREF
  LPVOID pv; // [rsp+68h] [rbp-9h] BYREF
  __int64 v14; // [rsp+70h] [rbp-1h] BYREF
  void *ppv; // [rsp+78h] [rbp+7h] BYREF
  int v16[2]; // [rsp+80h] [rbp+Fh] BYREF
  unsigned int v17; // [rsp+88h] [rbp+17h] BYREF
  PROPVARIANT pvar; // [rsp+90h] [rbp+1Fh] BYREF
  _QWORD v19[2]; // [rsp+A8h] [rbp+37h] BYREF

  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(lpMem, &stru_18064BC90, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v19);
  v5 = sub_18008B750();
  if ( v5 >= 0 )
  {
    v9 = 0LL;
    if ( *(_QWORD *)(lpMem + 16) )
    {
      sub_180055CD8((__int64 *)(lpMem + 16), &stru_18061CBB8, &v9, 1);
      if ( v9 )
      {
        if ( (*(int (__fastcall **)(LPVOID, void *, int *))(*(_QWORD *)v9 + 40LL))(v9, &unk_180650BB8, v16) >= 0 )
        {
          if ( SHCreateItemFromIDList(*(LPCITEMIDLIST *)(lpMem + 24), &riid, &ppv) >= 0 )
          {
            if ( (*(int (__fastcall **)(void *, _QWORD, void *, const IID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
                   ppv,
                   0LL,
                   &unk_18061F088,
                   &stru_18061D480,
                   &v12) >= 0 )
            {
              if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v12 + 104LL))(v12, &v17) >= 0 )
              {
                for ( i = 0; !*(_DWORD *)(lpMem + 4); ++i )
                {
                  if ( i >= v17 )
                    break;
                  if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v12 + 112LL))(v12, i, &v10) >= 0 )
                  {
                    if ( sub_18020E6A4()
                      && (*(int (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)v10 + 112LL))(
                           v10,
                           &riid,
                           &v11) >= 0 )
                    {
                      if ( (int)sub_1804480EC(v10, v11, *(_DWORD *)(lpMem + 8), (__int64)&pvar) >= 0 )
                      {
                        if ( !(unsigned int)sub_180519D54(v16[0], (__int64)&v14, 0LL, 0) )
                        {
                          if ( (int)sub_180081AB4(
                                      (__int64 (__fastcall ***)(_QWORD, void *, __int64 *))v14,
                                      (__int64)&stru_18061F0F8,
                                      v19,
                                      &pv) >= 0 )
                          {
                            (*(void (__fastcall **)(LPVOID, LPVOID, void *, PROPVARIANT *))(*(_QWORD *)v9 + 152LL))(
                              v9,
                              pv,
                              &unk_180626058,
                              &pvar);
                            CoTaskMemFree(pv);
                            (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v19[0] + 16LL))(v19[0]);
                          }
                          (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
                        }
                        PropVariantClear(&pvar);
                      }
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
                    }
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
                  }
                }
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
          }
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v16 + 16LL))(*(_QWORD *)v16);
        }
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v9 + 16LL))(v9);
      }
    }
    sub_180447D10((LPVOID)lpMem);
  }
  if ( !v5 )
    CoUninitialize();
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(v4, &stru_18064A540, v6, 1u, (PEVENT_DATA_DESCRIPTOR)v19);
  return 0LL;
}
