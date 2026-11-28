/*
 * XREFs of sub_180365DB0 @ 0x180365DB0
 * Callers:
 *     sub_1803634D4 @ 0x1803634D4 (sub_1803634D4.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18036627C @ 0x18036627C (sub_18036627C.c)
 *     sub_180366DF4 @ 0x180366DF4 (sub_180366DF4.c)
 *     sub_18053AFD8 @ 0x18053AFD8 (sub_18053AFD8.c)
 */

__int64 __fastcall sub_180365DB0(__int64 a1, __int64 a2, _QWORD *a3)
{
  HRESULT v6; // ebx
  __int64 v7; // rcx
  _QWORD v9[3]; // [rsp+30h] [rbp-29h] BYREF
  __int64 v10; // [rsp+48h] [rbp-11h] BYREF
  void *ppv; // [rsp+50h] [rbp-9h] BYREF
  __int64 v12; // [rsp+58h] [rbp-1h] BYREF
  __int64 v13; // [rsp+60h] [rbp+7h] BYREF
  PROPVARIANT pvar; // [rsp+68h] [rbp+Fh] BYREF

  *a3 = 0LL;
  v6 = PSCreateMemoryPropertyStore(&stru_180620348, &ppv);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)a2 + 40LL))(a2, &riid, &v13);
    if ( v6 >= 0 )
    {
      v6 = sub_180366DF4(v7, v13, &pvar);
      if ( v6 >= 0 )
      {
        v6 = (*(__int64 (__fastcall **)(void *, const wchar_t *, PROPVARIANT *))(*(_QWORD *)ppv + 32LL))(
               ppv,
               L"PubItemFolder.ShellItem",
               &pvar);
        if ( v6 >= 0 )
        {
          v6 = sub_18036627C(a1, &riid, &v12);
          if ( v6 >= 0 )
          {
            if ( (*(int (__fastcall **)(__int64, _QWORD, void *, __int64 *, __int64 *))(*(_QWORD *)v12 + 24LL))(
                   v12,
                   0LL,
                   &unk_18061F088,
                   &qword_180635C48,
                   &v10) >= 0 )
            {
              v9[2] = 0LL;
              v9[0] = 13LL;
              v9[1] = v10;
              v6 = (*(__int64 (__fastcall **)(void *, const wchar_t *, _QWORD *))(*(_QWORD *)ppv + 32LL))(
                     ppv,
                     L"PubItemFolder.Capabilities",
                     v9);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
            if ( v6 >= 0 )
            {
              v6 = (**(__int64 (__fastcall ***)(void *, const IID *, __int64 *))ppv)(ppv, &stru_18061F1D8, &v10);
              if ( v6 >= 0 )
              {
                v6 = sub_18053AFD8(v10, &unk_180678128, 1LL);
                if ( v6 >= 0 )
                  v6 = (**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))v10)(v10, &stru_18061F1D8, a3);
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
              }
            }
          }
        }
        PropVariantClear(&pvar);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v6;
}
