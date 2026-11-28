/*
 * XREFs of sub_180522844 @ 0x180522844
 * Callers:
 *     sub_180522B90 @ 0x180522B90 (sub_180522B90.c)
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     sub_18009A814 @ 0x18009A814 (sub_18009A814.c)
 *     sub_1800C619C @ 0x1800C619C (sub_1800C619C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802583A4 @ 0x1802583A4 (sub_1802583A4.c)
 *     sub_180514360 @ 0x180514360 (sub_180514360.c)
 *     sub_18051F890 @ 0x18051F890 (sub_18051F890.c)
 *     sub_18051F8E4 @ 0x18051F8E4 (sub_18051F8E4.c)
 *     sub_180520538 @ 0x180520538 (sub_180520538.c)
 *     sub_180520750 @ 0x180520750 (sub_180520750.c)
 *     sub_180521100 @ 0x180521100 (sub_180521100.c)
 *     sub_1805226E4 @ 0x1805226E4 (sub_1805226E4.c)
 *     sub_180522C24 @ 0x180522C24 (sub_180522C24.c)
 *     sub_18053273C @ 0x18053273C (sub_18053273C.c)
 *     sub_18053A168 @ 0x18053A168 (sub_18053A168.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_180522844(__int64 *a1, __int64 a2)
{
  _DWORD *v3; // r8
  int v4; // ebx
  const ITEMIDLIST *v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  const ITEMIDLIST *v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  IUnknown *v15; // [rsp+38h] [rbp-49h] BYREF
  IUnknown *punk; // [rsp+40h] [rbp-41h] BYREF
  void *ppv; // [rsp+48h] [rbp-39h] BYREF
  __int64 v18; // [rsp+50h] [rbp-31h] BYREF
  int v19[4]; // [rsp+58h] [rbp-29h] BYREF
  _OWORD v20[2]; // [rsp+68h] [rbp-19h] BYREF
  __int128 v21; // [rsp+88h] [rbp+7h] BYREF
  __int64 v22; // [rsp+98h] [rbp+17h]
  int v23; // [rsp+A0h] [rbp+1Fh]
  __int64 v24; // [rsp+A8h] [rbp+27h]
  _QWORD v25[2]; // [rsp+B8h] [rbp+37h] BYREF

  v3 = (_DWORD *)a1[11];
  if ( *v3 == 1 )
  {
    sub_1802583A4((__int64)v20, (__int64)(a1 + 5), (__int64)(v3 + 10));
  }
  else
  {
    memset(v20, 0, sizeof(v20));
    v21 = 0LL;
    v22 = 0LL;
    v23 = 0;
    v24 = 0LL;
  }
  v15 = 0LL;
  v4 = -2147418113;
  v5 = (const ITEMIDLIST *)a1[2];
  if ( v5 )
  {
    v4 = SHCreateItemFromIDList(v5, &riid, &ppv);
    if ( v4 < 0 )
      goto LABEL_32;
    v4 = sub_18051F890((IUnknown *)ppv, &v15);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  else
  {
    v7 = a1[1];
    if ( !v7 )
      goto LABEL_32;
    v4 = sub_18051F8E4(v7, a2, (__int64)v3, &v15);
  }
  if ( v4 >= 0 )
  {
    ppv = 0LL;
    v8 = (const ITEMIDLIST *)a1[3];
    if ( v8 )
    {
      v4 = SHCreateItemFromIDList(v8, &riid, &ppv);
    }
    else
    {
      v4 = sub_180522C24(v15[3].lpVtbl, v6, &punk);
      if ( v4 < 0 )
      {
LABEL_31:
        ((void (__fastcall *)(IUnknown *))v15->lpVtbl->Release)(v15);
        goto LABEL_32;
      }
      v4 = sub_180521100(*a1, (__int64)v15[3].lpVtbl, (__int64)punk, (__int64)&ppv);
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    if ( v4 >= 0 )
    {
      v4 = sub_180520750(0x8770u, 0x8777u, v9, (__int64)&punk);
      if ( v4 >= 0 )
      {
        v4 = ((__int64 (__fastcall *)(IUnknown *, __int64, _QWORD, __int64, _QWORD))punk->lpVtbl[1].QueryInterface)(
               punk,
               *a1,
               0LL,
               32LL,
               0LL);
        if ( v4 >= 0 )
        {
          if ( (qword_180705B40 & 0x1000) != 0 )
            sub_180085790(v10, &stru_18064BAC0, v11, 1u, (PEVENT_DATA_DESCRIPTOR)v25);
          v19[0] = 1;
          if ( (*((int (__fastcall **)(struct IUnknownVtbl *, _QWORD, void *, const IID *, __int64 *))v15[3].lpVtbl->QueryInterface
                + 3))(
                 v15[3].lpVtbl,
                 0LL,
                 &unk_18061F088,
                 &stru_18061D480,
                 &v18) >= 0 )
          {
            if ( (*(int (__fastcall **)(__int64, _QWORD, const IID *, _QWORD *))(*(_QWORD *)v18 + 96LL))(
                   v18,
                   0LL,
                   &stru_180620348,
                   v25) >= 0 )
            {
              sub_18053A168(v25[0], v12, v19);
              (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v25[0] + 16LL))(v25[0]);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
          }
          v4 = sub_180520538(punk, (__int64)v15, (__int64)ppv);
          if ( v4 >= 0 )
          {
            sub_1805226E4((__int64)a1, (IUnknown *)v15[3].lpVtbl);
            if ( !v19[0] )
              sub_18053273C(sub_18051AD00, v15[3].lpVtbl);
          }
          if ( (qword_180705B40 & 0x1000) != 0 )
            sub_180085790(v13, &stru_18064AF90, v14, 1u, (PEVENT_DATA_DESCRIPTOR)v25);
          ((void (__fastcall *)(IUnknown *))punk->lpVtbl[1].AddRef)(punk);
        }
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    goto LABEL_31;
  }
LABEL_32:
  sub_180514360((__int64)(a1 + 5), v4);
  if ( v23 )
    sub_18009A814((__int64)&v21);
  sub_1800C619C((__int64)v20);
}
