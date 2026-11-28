/*
 * XREFs of sub_18042F80C @ 0x18042F80C
 * Callers:
 *     sub_18042DB40 @ 0x18042DB40 (sub_18042DB40.c)
 * Callees:
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18042E4F8 @ 0x18042E4F8 (sub_18042E4F8.c)
 *     sub_18042E61C @ 0x18042E61C (sub_18042E61C.c)
 *     sub_18042ED30 @ 0x18042ED30 (sub_18042ED30.c)
 *     sub_18042EE60 @ 0x18042EE60 (sub_18042EE60.c)
 *     sub_18042F19C @ 0x18042F19C (sub_18042F19C.c)
 *     sub_18042FCD4 @ 0x18042FCD4 (sub_18042FCD4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18042F80C(__int64 a1, unsigned int a2, __int64 a3)
{
  unsigned int v6; // r14d
  __int64 v7; // rdx
  unsigned int i; // edi
  unsigned int j; // edi
  void *v10; // rcx
  __int64 v12; // [rsp+30h] [rbp-39h] BYREF
  __int64 v13; // [rsp+38h] [rbp-31h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-29h] BYREF
  int (__fastcall ***v15)(_QWORD, void *, __int64 *); // [rsp+48h] [rbp-21h] BYREF
  unsigned int v16; // [rsp+50h] [rbp-19h] BYREF
  void *ppv; // [rsp+58h] [rbp-11h] BYREF
  _BYTE v18[24]; // [rsp+60h] [rbp-9h] BYREF
  PROPVARIANT pvar; // [rsp+78h] [rbp+Fh] BYREF

  v6 = 0;
  v16 = 0;
  v12 = 0LL;
  if ( (*(int (__fastcall **)(__int64, __int64, const IID *, int (__fastcall ****)(_QWORD, void *, __int64 *)))(*(_QWORD *)a3 + 32LL))(
         a3,
         96LL,
         &stru_18061F1D8,
         &v15) >= 0 )
  {
    if ( !*(_DWORD *)(a1 + 188) )
    {
      if ( a2 == 1 )
      {
        ppv = 0LL;
        if ( (int)sub_18042FCD4(a3, v7, &ppv) >= 0
          || PSGetPropertyDescriptionListFromString(L"prop:System.ItemNameDisplay", &stru_1806180F8, &ppv) >= 0 )
        {
          if ( (*(int (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)a3 + 64LL))(a3, 0LL, &pv) >= 0 )
          {
            for ( i = 0; i < 2; ++i )
            {
              if ( (*(int (__fastcall **)(void *, _QWORD, const IID *, __int64 *))(*(_QWORD *)ppv + 32LL))(
                     ppv,
                     i,
                     &stru_180620708,
                     &v13) >= 0 )
              {
                if ( (int)sub_18042ED30(a1, (__int64)pv, (int)v15, v13) >= 0 )
                  ++*(_DWORD *)(a1 + 88);
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
              }
            }
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        }
      }
      else if ( !*(_DWORD *)(a1 + 184) && (int)sub_18042E4F8(a1, a2) >= 0 )
      {
        ++*(_DWORD *)(a1 + 88);
      }
    }
    if ( (*(int (__fastcall **)(__int64, void *, const IID *, __int64 *))(*(_QWORD *)a3 + 40LL))(
           a3,
           &unk_1806391D0,
           &stru_1806180F8,
           &v12) >= 0 )
    {
      if ( !*(_DWORD *)(a1 + 188) )
      {
        ppv = 0LL;
        if ( PSGetPropertyDescription(&stru_1806265F8, &stru_180620708, &ppv) >= 0 )
          sub_18042EE60(a1, v15, (__int64)ppv, 0, &v16);
        sub_180006170((__int64 *)&ppv);
      }
      sub_18042E61C(a1, v15, v12, 0, (__int64)&v16);
      v6 = v16;
    }
    ((void (__fastcall *)(int (__fastcall ***)(_QWORD, void *, __int64 *)))(*v15)[2])(v15);
  }
  if ( v12 )
  {
    if ( v6 )
    {
      if ( (unsigned int)sub_18042F19C(a1, a3) )
      {
        if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v12 + 24LL))(v12, &v16) >= 0 )
        {
          for ( j = 0; j < v16; ++j )
          {
            if ( (*(int (__fastcall **)(__int64, _QWORD, const IID *, __int64 *))(*(_QWORD *)v12 + 32LL))(
                   v12,
                   j,
                   &stru_180620708,
                   &v13) >= 0 )
            {
              if ( (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v13 + 24LL))(v13, v18) >= 0
                && (*(int (__fastcall **)(_QWORD, _BYTE *, PROPVARIANT *, void **))(**(_QWORD **)(a1 + 80) + 72LL))(
                     *(_QWORD *)(a1 + 80),
                     v18,
                     &pvar,
                     &ppv) >= 0 )
              {
                if ( (*(int (__fastcall **)(__int64, PROPVARIANT *, _QWORD, LPVOID *))(*(_QWORD *)v13 + 176LL))(
                       v13,
                       &pvar,
                       0LL,
                       &pv) >= 0 )
                {
                  v10 = pv;
                  if ( !*(_WORD *)pv )
                  {
                    (*(void (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)(a1 + 96) + 64LL))(*(_QWORD *)(a1 + 96), v18);
                    v10 = pv;
                  }
                  CoTaskMemFree(v10);
                }
                PropVariantClear(&pvar);
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
            }
          }
        }
      }
    }
  }
  return sub_180034C40(&v12);
}
