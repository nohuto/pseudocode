/*
 * XREFs of sub_1804A4BC4 @ 0x1804A4BC4
 * Callers:
 *     sub_1804A4030 @ 0x1804A4030 (sub_1804A4030.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804A3BE0 @ 0x1804A3BE0 (sub_1804A3BE0.c)
 *     sub_1804A4D34 @ 0x1804A4D34 (sub_1804A4D34.c)
 */

__int64 __fastcall sub_1804A4BC4(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 **),
        __int64 a3,
        IUnknown *a4,
        char a5,
        IID *riid,
        void **ppv)
{
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // r9
  int v13; // ebx
  __int64 v14; // rax
  IUnknown *punk; // [rsp+30h] [rbp-20h] BYREF
  IUnknown *prgpunkStores[2]; // [rsp+38h] [rbp-18h] BYREF

  *ppv = 0LL;
  v10 = 0x414857E8BC110B6DLL - *(_QWORD *)&riid->Data1;
  if ( *(_QWORD *)&riid->Data1 == 0x414857E8BC110B6DLL )
    v10 = 0xA5F3B25A0191C6A9uLL - *(_QWORD *)riid->Data4;
  if ( v10 )
  {
    v14 = 0x44468CF2886D8EEBLL - *(_QWORD *)&riid->Data1;
    if ( *(_QWORD *)&riid->Data1 == 0x44468CF2886D8EEBLL )
      v14 = 0x99CFBD1DBACD028DuLL - *(_QWORD *)riid->Data4;
    if ( v14 || (a5 & 3) != 0 || (int)sub_1804A3BE0(a1, a2, a3, (__int64)a4, &punk) < 0 )
      return ((unsigned int (__fastcall *)(IUnknown *, IID *, void **))a4->lpVtbl->QueryInterface)(a4, riid, ppv);
    prgpunkStores[0] = punk;
    prgpunkStores[1] = a4;
    v13 = PSCreateMultiplexPropertyStore(prgpunkStores, 2u, riid, ppv);
  }
  else
  {
    if ( ((__int64 (__fastcall *)(IUnknown *, const IID *, IUnknown **))a4->lpVtbl->QueryInterface)(
           a4,
           &stru_18062A708,
           &punk) < 0 )
      return ((unsigned int (__fastcall *)(IUnknown *, IID *, void **))a4->lpVtbl->QueryInterface)(a4, riid, ppv);
    v13 = sub_1804A3BE0(v11, a2, a3, v12, prgpunkStores);
    if ( v13 >= 0 )
    {
      v13 = sub_1804A4D34(punk, riid, ppv);
      ((void (__fastcall *)(IUnknown *))prgpunkStores[0]->lpVtbl->Release)(prgpunkStores[0]);
    }
  }
  ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  if ( v13 < 0 )
    return ((unsigned int (__fastcall *)(IUnknown *, IID *, void **))a4->lpVtbl->QueryInterface)(a4, riid, ppv);
  return (unsigned int)v13;
}
