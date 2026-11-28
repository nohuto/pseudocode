/*
 * XREFs of sub_180539848 @ 0x180539848
 * Callers:
 *     sub_18021A4BC @ 0x18021A4BC (sub_18021A4BC.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     sub_1800B2248 @ 0x1800B2248 (sub_1800B2248.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18020C1B4 @ 0x18020C1B4 (sub_18020C1B4.c)
 *     sub_18020C7A4 @ 0x18020C7A4 (sub_18020C7A4.c)
 *     sub_18020C8C0 @ 0x18020C8C0 (sub_18020C8C0.c)
 *     sub_180229458 @ 0x180229458 (sub_180229458.c)
 *     sub_180232850 @ 0x180232850 (sub_180232850.c)
 *     sub_180268F68 @ 0x180268F68 (sub_180268F68.c)
 *     sub_180292864 @ 0x180292864 (sub_180292864.c)
 *     sub_180539784 @ 0x180539784 (sub_180539784.c)
 *     sub_180539B5C @ 0x180539B5C (sub_180539B5C.c)
 *     sub_180539BC8 @ 0x180539BC8 (sub_180539BC8.c)
 */

__int64 __fastcall sub_180539848(
        char *Src,
        __int128 *a2,
        void *a3,
        unsigned int a4,
        HINSTANCE hInstance,
        int a6,
        ITEMIDLIST **a7)
{
  int v11; // ebx
  int v12; // eax
  int v13; // ecx
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // rdx
  __int64 v19; // rcx
  int v20; // eax
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID v23; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v24; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v25; // [rsp+48h] [rbp-B8h] BYREF
  void *ppv; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v27; // [rsp+58h] [rbp-A8h] BYREF
  LPCITEMIDLIST pidl[2]; // [rsp+60h] [rbp-A0h] BYREF
  LPVOID v29[22]; // [rsp+70h] [rbp-90h] BYREF

  *a7 = 0LL;
  v11 = sub_18020C1B4(Src, 1, pidl);
  if ( v11 >= 0 )
  {
    v11 = SHCreateItemFromIDList(pidl[0], &riid, &ppv);
    if ( v11 >= 0 )
    {
      v11 = (*(__int64 (__fastcall **)(void *, _QWORD, void *, const IID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
              ppv,
              0LL,
              &unk_18061F088,
              &stru_18061F098,
              &v25);
      if ( v11 >= 0 )
      {
        (**(void (__fastcall ***)(__int64, const IID *, __int64 *))v25)(v25, &stru_180622598, &v24);
        memset(v29, 0, sizeof(v29));
        v12 = sub_180539B5C(v24);
        v13 = (int)v29[4];
        if ( v12 )
          v13 = 2;
        LODWORD(v29[4]) = v13;
        if ( !(unsigned int)sub_180539BC8(v25) )
          LODWORD(v29[4]) |= 0x20u;
        HIDWORD(v29[5]) = -1;
        LODWORD(v29[6]) = -1;
        v14 = sub_18020C8C0(3u);
        v11 = sub_180292864((__int64)ppv, a4, (unsigned int)(v14 != 0) + 32, &v29[16]);
        if ( v11 >= 0 )
        {
          v11 = sub_18020C7A4(hInstance, v15, (__int64)v29[16], 0, (char **)&v29[1]);
          if ( v11 >= 0 )
          {
            sub_180268F68(a2, v16, v17, (__int128 *)&v29[2]);
            if ( !(unsigned int)sub_1800B2248((__int64)a3, (__int64)&xmmword_180622258) )
            {
              HIDWORD(v29[10]) = 1;
              v29[11] = a3;
            }
            v11 = sub_180229458(v19, v18, &v29[15]);
            if ( v11 >= 0 )
            {
              v11 = CoCreateInstance(&stru_1806740B8, 0LL, 1u, &stru_180650458, &v23);
              if ( v11 >= 0 )
              {
                v11 = (*(__int64 (__fastcall **)(LPVOID, LPVOID *, const IID *, __int64 *))(*(_QWORD *)v23 + 24LL))(
                        v23,
                        v29,
                        &stru_1806281D0,
                        &v27);
                if ( v11 >= 0 )
                {
                  v11 = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD, LPVOID *))(*(_QWORD *)v23 + 40LL))(
                          v23,
                          v27,
                          0LL,
                          &pv);
                  if ( v11 >= 0 )
                  {
                    if ( v24 )
                      v20 = sub_180232850(Src, (char *)pv, a7);
                    else
                      v20 = sub_180539784((const ITEMIDLIST *)Src, (ITEMIDLIST *)pv, a7);
                    v11 = v20;
                    CoTaskMemFree(pv);
                  }
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
                }
                (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v23 + 16LL))(v23);
              }
              (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v29[15] + 16LL))(v29[15]);
            }
            CoTaskMemFree(v29[1]);
          }
          sub_180034C40((__int64 *)&v29[16]);
        }
        sub_180035558(&v24);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    CoTaskMemFree((LPVOID)pidl[0]);
  }
  return (unsigned int)v11;
}
