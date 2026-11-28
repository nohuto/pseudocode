/*
 * XREFs of sub_180481764 @ 0x180481764
 * Callers:
 *     sub_18047F620 @ 0x18047F620 (sub_18047F620.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180055CD8 @ 0x180055CD8 (sub_180055CD8.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180224E74 @ 0x180224E74 (sub_180224E74.c)
 *     sub_18047DEAC @ 0x18047DEAC (sub_18047DEAC.c)
 *     sub_18047DFF8 @ 0x18047DFF8 (sub_18047DFF8.c)
 *     sub_180481340 @ 0x180481340 (sub_180481340.c)
 *     sub_180481970 @ 0x180481970 (sub_180481970.c)
 *     sub_180482320 @ 0x180482320 (sub_180482320.c)
 *     sub_180483914 @ 0x180483914 (sub_180483914.c)
 */

__int64 __fastcall sub_180481764(__int64 a1, IUnknown *a2, __int64 a3, __int64 *a4)
{
  unsigned int v8; // ebx
  __int64 v9; // rcx
  __int64 v10; // rdi
  IUnknown *v11; // r15
  __int64 v12; // rcx
  __int64 v13; // r8
  IUnknown *v14; // rdx
  BOOL v15; // eax
  __int64 v16; // rcx
  IUnknown *punkSite; // [rsp+50h] [rbp-19h] BYREF
  IUnknown *punk; // [rsp+58h] [rbp-11h] BYREF
  __int64 v20; // [rsp+60h] [rbp-9h] BYREF
  _BYTE v21[16]; // [rsp+68h] [rbp-1h] BYREF

  v8 = 0;
  LODWORD(v10) = sub_180483914(*(unsigned int *)(a1 + 232), a2, &v20);
  if ( (int)v10 >= 0 )
  {
    LODWORD(v10) = sub_18047DEAC(v9, v20, (LPBC *)&punkSite);
    if ( (int)v10 >= 0 )
    {
      v11 = punkSite;
      v10 = (unsigned int)sub_180482320(
                            *(LPCITEMIDLIST *)(a1 + 88),
                            0LL,
                            *(_QWORD *)(a1 + 160),
                            *(_QWORD *)(a1 + 96),
                            *(_DWORD *)(a1 + 148),
                            (__int64)&punk,
                            0LL);
      (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 224) + 24LL))(*(_QWORD *)(a1 + 224), v10);
      if ( !(_DWORD)v10 )
      {
        if ( (qword_180705B40 & 1) != 0 )
          sub_180085790(v12, &stru_18064A780, v13, 1u, (PEVENT_DATA_DESCRIPTOR)v21);
        punkSite = 0LL;
        v14 = 0LL;
        if ( *(_QWORD *)(a1 + 80) )
        {
          sub_180055CD8((__int64 *)(a1 + 80), &stru_1806222C0, (LPVOID *)&punkSite, 1);
          v14 = punkSite;
        }
        IUnknown_SetSite(punk, v14);
        v15 = sub_18047DFF8(a2);
        LODWORD(v10) = sub_180481970(a1, (_DWORD)punk, a3, (_DWORD)a2, !v15, (__int64)a4);
        IUnknown_SetSite(punk, 0LL);
        if ( (int)v10 >= 0 )
          LODWORD(v10) = sub_180481340(a1, a3, a4, a2);
        sub_180034C18((__int64 *)&punkSite);
        if ( (qword_180705B40 & 1) != 0 )
        {
          if ( *a4 )
            v8 = *(_DWORD *)*a4;
          sub_180224E74(v16, &stru_18064B460, v8);
        }
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      }
      ((void (__fastcall *)(IUnknown *))v11->lpVtbl->Release)(v11);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
  }
  return (unsigned int)v10;
}
