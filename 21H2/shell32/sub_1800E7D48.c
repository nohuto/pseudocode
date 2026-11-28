/*
 * XREFs of sub_1800E7D48 @ 0x1800E7D48
 * Callers:
 *     sub_1800E7EC8 @ 0x1800E7EC8 (sub_1800E7EC8.c)
 * Callees:
 *     sub_1800358A8 @ 0x1800358A8 (sub_1800358A8.c)
 *     sub_1800359A4 @ 0x1800359A4 (sub_1800359A4.c)
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18029B99C @ 0x18029B99C (sub_18029B99C.c)
 *     sub_18029D0DC @ 0x18029D0DC (sub_18029D0DC.c)
 */

__int64 __fastcall sub_1800E7D48(ITEMIDLIST *Src, __int64 a2, LPITEMIDLIST *a3)
{
  int v6; // ebx
  int v8; // eax
  IUnknown *ppunk; // [rsp+30h] [rbp-50h] BYREF
  void *ppv; // [rsp+38h] [rbp-48h] BYREF
  IUnknown *punk; // [rsp+40h] [rbp-40h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-38h] BYREF
  _BYTE v13[32]; // [rsp+50h] [rbp-30h] BYREF

  *a3 = 0LL;
  pv = 0LL;
  ppunk = 0LL;
  v6 = SHCreateItemFromIDList(Src, &riid, &ppv);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(void *, _QWORD, void *, void *, IUnknown **))(*(_QWORD *)ppv + 24LL))(
           ppv,
           0LL,
           &unk_18061F3F0,
           &unk_180620D28,
           &ppunk);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  if ( v6 >= 0 )
  {
LABEL_12:
    if ( ((int (__fastcall *)(IUnknown *, _BYTE *))ppunk->lpVtbl[1].QueryInterface)(ppunk, v13) < 0 )
    {
      if ( a2 )
        v8 = sub_18029D0DC(ppunk, a2, v13);
      else
        v8 = -2147467259;
      if ( v8 >= 0 || (v6 = ((__int64 (__fastcall *)(IUnknown *, _BYTE *))ppunk->lpVtbl[1].AddRef)(ppunk, v13), v6 >= 0) )
      {
        v6 = ((__int64 (__fastcall *)(IUnknown *, _BYTE *, IUnknown **))ppunk->lpVtbl[1].Release)(ppunk, v13, &punk);
        if ( v6 >= 0 )
        {
          v6 = SHGetIDListFromObject(punk, a3);
          ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
        }
      }
    }
    else
    {
      v6 = sub_1800358A8((char *)Src, a3);
    }
    ((void (__fastcall *)(IUnknown *))ppunk->lpVtbl->Release)(ppunk);
    goto LABEL_6;
  }
  if ( !sub_1800359A4((__int64)Src) )
  {
LABEL_5:
    if ( v6 < 0 )
      goto LABEL_6;
    goto LABEL_12;
  }
  v6 = sub_18029B99C(0LL, Src, &pv);
  if ( v6 >= 0 )
  {
    ppv = 0LL;
    v6 = SHCreateItemFromIDList((LPCITEMIDLIST)pv, &riid, (void **)&punk);
    if ( v6 >= 0 )
    {
      v6 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, void *, void *, void **))punk->lpVtbl[1].QueryInterface)(
             punk,
             0LL,
             &unk_18061F3F0,
             &unk_180620D28,
             &ppv);
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    if ( v6 >= 0 )
    {
      IUnknown_Set(&ppunk, (IUnknown *)ppv);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      goto LABEL_5;
    }
  }
LABEL_6:
  CoTaskMemFree(pv);
  return (unsigned int)v6;
}
