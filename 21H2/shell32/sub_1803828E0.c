/*
 * XREFs of sub_1803828E0 @ 0x1803828E0
 * Callers:
 *     <none>
 * Callees:
 *     SHBindToObject @ 0x180090AC0 (SHBindToObject.c)
 *     sub_1800BA2FC @ 0x1800BA2FC (sub_1800BA2FC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180386D90 @ 0x180386D90 (sub_180386D90.c)
 *     sub_180387D34 @ 0x180387D34 (sub_180387D34.c)
 *     sub_180387E50 @ 0x180387E50 (sub_180387E50.c)
 *     sub_180388480 @ 0x180388480 (sub_180388480.c)
 *     sub_180531730 @ 0x180531730 (sub_180531730.c)
 */

__int64 __fastcall sub_1803828E0(__int64 a1, IUnknown *a2, unsigned int a3, __int64 a4, _DWORD *a5)
{
  LPCITEMIDLIST *v9; // rsi
  __int64 v10; // rcx
  int v11; // r9d
  int v12; // eax
  __int64 v13; // rcx
  int v14; // eax
  void *v15; // rcx
  __int64 v16; // rcx
  int v17; // esi
  int v18; // eax
  int v19; // edx
  void *ppv; // [rsp+30h] [rbp-10h] BYREF

  sub_1800BA2FC();
  IUnknown_Set((IUnknown **)(a1 + 48), a2);
  sub_180388480(a1);
  v9 = (LPCITEMIDLIST *)(a1 + 72);
  if ( (int)sub_180531730(a2, a1 + 72) >= 0 )
  {
    v12 = sub_180387D34(v10, *v9);
    *(_DWORD *)(a1 + 64) = v12;
    if ( !v12 && SHBindToObject(0LL, *v9, 0LL, &stru_18061BF50, &ppv) >= 0 )
    {
      v14 = sub_180387E50(v13, a2, ppv);
      v15 = ppv;
      *(_DWORD *)(a1 + 64) = v14;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v15 + 16LL))(v15);
    }
  }
  v16 = *(_QWORD *)(a1 + 24);
  if ( *(_DWORD *)(v16 + 160) )
  {
    if ( CoCreateInstance(&stru_180625870, 0LL, 1u, &stru_180618C18, &ppv) < 0 )
      goto LABEL_17;
    v17 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(
            ppv,
            *(_QWORD *)(*(_QWORD *)(a1 + 24) + 88LL),
            0LL,
            0LL);
    if ( v17 < 0 )
      goto LABEL_15;
    v18 = (**(__int64 (__fastcall ***)(void *, const IID *, __int64))ppv)(ppv, &stru_180620DF0, a1 + 32);
LABEL_14:
    v17 = v18;
LABEL_15:
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    if ( v17 >= 0 )
    {
      IUnknown_SetSite(*(IUnknown **)(a1 + 32), *(IUnknown **)(a1 + 40));
      (*(void (__fastcall **)(_QWORD, IUnknown *, _QWORD, __int64, _DWORD *))(**(_QWORD **)(a1 + 32) + 24LL))(
        *(_QWORD *)(a1 + 32),
        a2,
        a3,
        a4,
        a5);
    }
    goto LABEL_17;
  }
  ppv = 0LL;
  v19 = 4;
  if ( !*(_DWORD *)(a1 + 64) )
    v19 = 1024;
  if ( (int)sub_180386D90(v16, v19, v19, v11, (__int64)&ppv) >= 0
    && SHBindToObject(0LL, *((LPCITEMIDLIST *)ppv + 3), 0LL, &stru_18061F0F8, &ppv) >= 0 )
  {
    v18 = (*(__int64 (__fastcall **)(void *, _QWORD, const IID *, __int64))(*(_QWORD *)ppv + 64LL))(
            ppv,
            *(_QWORD *)(a1 + 56),
            &stru_180620DF0,
            a1 + 32);
    goto LABEL_14;
  }
LABEL_17:
  *(_DWORD *)(a1 + 80) = a3;
  *(_DWORD *)(a1 + 84) = *a5;
  return 0LL;
}
