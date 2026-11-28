/*
 * XREFs of sub_18035ED98 @ 0x18035ED98
 * Callers:
 *     sub_18035EB98 @ 0x18035EB98 (sub_18035EB98.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     SHBindToObject @ 0x180090AC0 (SHBindToObject.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18020C474 @ 0x18020C474 (sub_18020C474.c)
 *     sub_18020D9F0 @ 0x18020D9F0 (sub_18020D9F0.c)
 *     sub_180228448 @ 0x180228448 (sub_180228448.c)
 *     sub_18023E838 @ 0x18023E838 (sub_18023E838.c)
 *     sub_18035D3A0 @ 0x18035D3A0 (sub_18035D3A0.c)
 */

__int64 __fastcall sub_18035ED98(__int64 a1)
{
  int v2; // ebx
  __int64 v3; // rdx
  __int64 v4; // r9
  int v5; // eax
  void *v6; // rcx
  __int64 v7; // rdx
  int v8; // ebx
  __int64 v9; // r8
  int v11; // [rsp+28h] [rbp-48h]
  int v12; // [rsp+30h] [rbp-40h]
  void *ppv; // [rsp+40h] [rbp-30h] BYREF
  void *v14; // [rsp+48h] [rbp-28h] BYREF
  IUnknown *ppunk; // [rsp+50h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-18h] BYREF
  LPVOID v17; // [rsp+60h] [rbp-10h] BYREF

  v2 = SHCreateItemFromIDList(*(LPCITEMIDLIST *)(a1 + 104), &riid, &ppv);
  if ( v2 >= 0 )
  {
    if ( sub_18020D9F0((__int64 (__fastcall ***)(_QWORD, void *, __int64 *))ppv) )
      goto LABEL_18;
    v2 = CoCreateInstance(&stru_180678468, 0LL, 1u, &stru_1806508A0, &v17);
    if ( v2 < 0 )
      goto LABEL_18;
    ppunk = 0LL;
    if ( (unsigned int)sub_180228448((__int64)ppv) )
    {
      v2 = (*(__int64 (__fastcall **)(void *, _QWORD, void *, const IID *))(*(_QWORD *)ppv + 24LL))(
             ppv,
             0LL,
             &unk_18061F088,
             &stru_18061D480);
      if ( v2 < 0 )
        goto LABEL_17;
      v5 = sub_18035D3A0((__int64)v14, v3, (__int64)ppv, v4, (int)&v14, v11, v12, &ppunk);
      v6 = v14;
    }
    else
    {
      if ( SHBindToObject(0LL, *(LPCITEMIDLIST *)(a1 + 104), 0LL, &stru_180622598, &v14) >= 0 )
      {
        v8 = sub_18020C474((__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *))v14, v7, &ppunk);
        (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
        if ( v8 >= 0 )
          goto LABEL_12;
      }
      v2 = STORAGE_SHCreateShellItemArrayFromShellItem(ppv, &stru_18061F048, &pv);
      if ( v2 < 0 )
      {
LABEL_17:
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v17 + 16LL))(v17);
LABEL_18:
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        return (unsigned int)v2;
      }
      v5 = (*(__int64 (__fastcall **)(LPVOID, LPVOID, void *, IUnknown **))(*(_QWORD *)v17 + 32LL))(
             v17,
             pv,
             &unk_1806508E0,
             &ppunk);
      v6 = pv;
    }
    v2 = v5;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
    if ( v2 >= 0 )
    {
LABEL_12:
      v2 = (*(__int64 (__fastcall **)(void *, _QWORD, LPVOID *))(*(_QWORD *)ppv + 40LL))(ppv, 0LL, &pv);
      if ( v2 >= 0 )
      {
        v2 = sub_18023E838(*(char **)(a1 + 104), 8, v9, (const WCHAR *)pv, (WCHAR *)ppunk, 0LL, (ITEMIDLIST **)&v14);
        if ( v2 >= 0 )
        {
          CoTaskMemFree(*(LPVOID *)(a1 + 104));
          *(_QWORD *)(a1 + 104) = v14;
        }
        CoTaskMemFree(pv);
      }
      ((void (__fastcall *)(IUnknown *))ppunk->lpVtbl->Release)(ppunk);
      goto LABEL_17;
    }
    goto LABEL_17;
  }
  return (unsigned int)v2;
}
