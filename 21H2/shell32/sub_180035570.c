/*
 * XREFs of sub_180035570 @ 0x180035570
 * Callers:
 *     sub_180033928 @ 0x180033928 (sub_180033928.c)
 *     sub_18029E978 @ 0x18029E978 (sub_18029E978.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_1800358A8 @ 0x1800358A8 (sub_1800358A8.c)
 *     sub_18005F150 @ 0x18005F150 (sub_18005F150.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180035570(IUnknown *punk, LPVOID *a2, __int64 a3, _QWORD *a4)
{
  int v7; // esi
  int v8; // ebx
  IUnknown *ppunk; // [rsp+30h] [rbp-38h] BYREF
  IUnknown *punka; // [rsp+38h] [rbp-30h] BYREF
  __int64 v12; // [rsp+40h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-20h] BYREF

  *a4 = 0LL;
  *a2 = 0LL;
  ppunk = 0LL;
  IUnknown_Set(&ppunk, punk);
  v7 = 0;
  v8 = sub_1800358A8((void *)&pidl);
  while ( v8 >= 0 )
  {
    if ( !ppunk || v7 )
      break;
    if ( ((int (__fastcall *)(IUnknown *, _QWORD, void *, __int64, _QWORD *))ppunk->lpVtbl[1].QueryInterface)(
           ppunk,
           0LL,
           &unk_18061F088,
           a3,
           a4) >= 0 )
    {
      v7 = 1;
    }
    else
    {
      v8 = ((__int64 (__fastcall *)(IUnknown *, void *, __int64 *))ppunk->lpVtbl->QueryInterface)(
             ppunk,
             &unk_18061F258,
             &v12);
      if ( v8 >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, LPVOID *))(*(_QWORD *)v12 + 32LL))(v12, 0LL, 0LL, &pv);
        if ( v8 >= 0 )
          v8 = sub_18005F150(pv, *a2);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      }
    }
    punka = 0LL;
    ((void (__fastcall *)(IUnknown *, IUnknown **))ppunk->lpVtbl[1].AddRef)(ppunk, &punka);
    IUnknown_Set(&ppunk, punka);
    sub_180034C18((__int64 *)&punka);
  }
  sub_180034C18((__int64 *)&ppunk);
  if ( !v7 )
  {
    if ( v8 < 0 )
    {
LABEL_14:
      CoTaskMemFree(*a2);
      *a2 = 0LL;
      return (unsigned int)v8;
    }
    v8 = -2147467262;
  }
  if ( v8 < 0 )
    goto LABEL_14;
  return (unsigned int)v8;
}
