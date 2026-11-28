/*
 * XREFs of sub_18021D62C @ 0x18021D62C
 * Callers:
 *     sub_180219B0C @ 0x180219B0C (sub_180219B0C.c)
 * Callees:
 *     sub_1800D4BE0 @ 0x1800D4BE0 (sub_1800D4BE0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18021D62C(__int64 a1, _QWORD *a2)
{
  __int128 v3; // xmm0
  __int64 v4; // rcx
  int v6; // ebx
  __int128 v8; // [rsp+30h] [rbp-29h] BYREF
  IUnknown *ppunk; // [rsp+40h] [rbp-19h] BYREF
  IUnknown *punk; // [rsp+48h] [rbp-11h] BYREF
  LPVOID pv[2]; // [rsp+50h] [rbp-9h] BYREF
  void *ppvOut[2]; // [rsp+60h] [rbp+7h] BYREF
  __int128 v13; // [rsp+70h] [rbp+17h] BYREF
  __int128 v14; // [rsp+80h] [rbp+27h] BYREF

  *a2 = 0LL;
  v3 = *(_OWORD *)(a1 + 416);
  v4 = *(_QWORD *)(a1 + 840);
  v13 = v3;
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64, __int64, _QWORD, __int128 *))(*(_QWORD *)v4 + 24LL))(v4, 94LL, 0LL, &v13);
    v3 = v13;
  }
  *(_OWORD *)ppvOut = v3;
  v6 = sub_1800D4BE0((unsigned __int8 *)ppvOut, (__int64)&stru_180622228, &ppunk);
  if ( v6 >= 0 )
  {
    if ( IUnknown_QueryService(*(IUnknown **)(a1 + 552), &CLSID_IFolderTypeModifier, &stru_180650428, ppvOut) >= 0 )
    {
      if ( (*(int (__fastcall **)(void *, LPVOID *))(*(_QWORD *)ppvOut[0] + 24LL))(ppvOut[0], pv) >= 0 )
      {
        if ( ((int (__fastcall *)(IUnknown *, LPVOID, __int128 *))ppunk->lpVtbl[1].AddRef)(ppunk, pv[0], &v14) >= 0 )
        {
          v8 = v14;
          if ( (int)sub_1800D4BE0((unsigned __int8 *)&v8, (__int64)&stru_180622228, &punk) >= 0 )
          {
            IUnknown_Set(&ppunk, punk);
            ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
          }
        }
        CoTaskMemFree(pv[0]);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut[0] + 16LL))(ppvOut[0]);
    }
    v6 = ((__int64 (__fastcall *)(IUnknown *, const IID *, _QWORD *))ppunk->lpVtbl->QueryInterface)(
           ppunk,
           &stru_180622228,
           a2);
    ((void (__fastcall *)(IUnknown *))ppunk->lpVtbl->Release)(ppunk);
  }
  return (unsigned int)v6;
}
