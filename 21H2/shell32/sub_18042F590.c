/*
 * XREFs of sub_18042F590 @ 0x18042F590
 * Callers:
 *     sub_18042DB40 @ 0x18042DB40 (sub_18042DB40.c)
 * Callees:
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     sub_180055CD8 @ 0x180055CD8 (sub_180055CD8.c)
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18042E4F8 @ 0x18042E4F8 (sub_18042E4F8.c)
 *     sub_18042E61C @ 0x18042E61C (sub_18042E61C.c)
 *     sub_18042EE60 @ 0x18042EE60 (sub_18042EE60.c)
 */

// Hidden C++ exception states: #wind=1
HRESULT __fastcall sub_18042F590(__int64 a1, unsigned int a2)
{
  HRESULT result; // eax
  unsigned int i; // edi
  __int64 v6; // rax
  int v7; // eax
  void *v8; // [rsp+30h] [rbp-50h] BYREF
  int (__fastcall ***v9)(_QWORD, void *, __int64 *); // [rsp+38h] [rbp-48h] BYREF
  LPVOID v10; // [rsp+40h] [rbp-40h] BYREF
  void *ppv; // [rsp+48h] [rbp-38h] BYREF
  void *v12; // [rsp+50h] [rbp-30h] BYREF
  _QWORD v13[2]; // [rsp+58h] [rbp-28h] BYREF
  int v14; // [rsp+68h] [rbp-18h]

  v9 = 0LL;
  result = SHCreateItemFromIDList(*(LPCITEMIDLIST *)(a1 + 152), &stru_18061F1E8, &ppv);
  if ( result >= 0 )
  {
    v10 = 0LL;
    if ( (!*(_QWORD *)(a1 + 64) || (int)sub_180055CD8((__int64 *)(a1 + 64), &stru_180618108, &v10, 1) >= 0)
      && (*(int (__fastcall **)(void *, __int64, const IID *, int (__fastcall ****)(_QWORD, void *, __int64 *)))(*(_QWORD *)ppv + 64LL))(
           ppv,
           96LL,
           &stru_18061F1D8,
           &v9) >= 0 )
    {
      if ( PSGetPropertyDescriptionListFromString(*(LPCWSTR *)(a1 + 136), &stru_1806180F8, &v8) >= 0 )
      {
        for ( i = 0; i < 2; ++i )
        {
          if ( (*(int (__fastcall **)(void *, _QWORD, const IID *, void **))(*(_QWORD *)v8 + 32LL))(
                 v8,
                 i,
                 &stru_180620708,
                 &v12) >= 0 )
          {
            if ( (*(int (__fastcall **)(void *, _QWORD *))(*(_QWORD *)v12 + 24LL))(v12, v13) >= 0 )
            {
              if ( v14 != 12 )
                goto LABEL_14;
              v6 = 0x11D2953D28636AA6LL - v13[0];
              if ( v13[0] == 0x11D2953D28636AA6LL )
                v6 = 0xD018D94FC000D6B5uLL - v13[1];
              if ( v6 )
LABEL_14:
                v7 = sub_18042EE60(a1, v9, (__int64)v12, (int)v10, 0LL);
              else
                v7 = sub_18042E4F8(a1, a2);
              if ( v7 >= 0 )
                ++*(_DWORD *)(a1 + 88);
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
          }
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
      }
      if ( !*(_DWORD *)(a1 + 188) )
      {
        v12 = 0LL;
        if ( PSGetPropertyDescription(&stru_1806265F8, &stru_180620708, &v12) >= 0 )
          sub_18042EE60(a1, v9, (__int64)v12, (int)v10, 0LL);
        sub_180006170((__int64 *)&v12);
      }
      if ( PSGetPropertyDescriptionListFromString(*(LPCWSTR *)(a1 + 128), &stru_1806180F8, &v8) >= 0 )
      {
        sub_18042E61C(a1, v9, (__int64)v8, (int)v10, 0LL);
        (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
      }
      ((void (__fastcall *)(int (__fastcall ***)(_QWORD, void *, __int64 *)))(*v9)[2])(v9);
    }
    sub_180035558((__int64 *)&v10);
    return (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return result;
}
