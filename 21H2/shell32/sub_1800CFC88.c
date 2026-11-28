/*
 * XREFs of sub_1800CFC88 @ 0x1800CFC88
 * Callers:
 *     sub_1800CB020 @ 0x1800CB020 (sub_1800CB020.c)
 *     sub_1800CD980 @ 0x1800CD980 (sub_1800CD980.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_1800CFE18 @ 0x1800CFE18 (sub_1800CFE18.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800CFC88(IUnknown *punkSite)
{
  unsigned int v2; // edi
  struct IUnknownVtbl *lpVtbl; // rcx
  IUnknown *punk; // [rsp+30h] [rbp-30h] BYREF
  __int64 v6; // [rsp+38h] [rbp-28h] BYREF
  __int64 v7; // [rsp+40h] [rbp-20h] BYREF
  __int64 v8; // [rsp+48h] [rbp-18h] BYREF
  __int64 v9; // [rsp+50h] [rbp-10h] BYREF

  v2 = 0;
  if ( (int)sub_1800CFE18(punkSite, 0LL) >= 0 )
  {
    lpVtbl = punkSite[69].lpVtbl;
    if ( lpVtbl )
    {
      if ( (*(int (__fastcall **)(struct IUnknownVtbl *, const IID *, __int64 *))lpVtbl->QueryInterface)(
             lpVtbl,
             &stru_180621C90,
             &v9) >= 0 )
      {
        v2 = -2147467259;
        (*(void (__fastcall **)(__int64, IUnknown **, __int64 *, __int64 *))(*(_QWORD *)v9 + 128LL))(
          v9,
          &punk,
          &v6,
          &v8);
        if ( punk )
        {
          IUnknown_SetSite(punk, punkSite);
          if ( v6 )
          {
            if ( ((__int64 (__fastcall *)(IUnknown *, const IID *, __int64 *))punk->lpVtbl->QueryInterface)(
                   punk,
                   &stru_180623478,
                   &v7) >= 0 )
            {
              v2 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v7 + 32LL))(v7, v6, v8);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
          }
          IUnknown_SetSite(punk, 0LL);
          sub_180034C40(&v8);
          ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
    }
  }
  return v2;
}
