/*
 * XREFs of sub_180299720 @ 0x180299720
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800270F8 @ 0x1800270F8 (sub_1800270F8.c)
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18057D460 @ 0x18057D460 (sub_18057D460.c)
 *     sub_18057D5DC @ 0x18057D5DC (sub_18057D5DC.c)
 */

__int64 __fastcall sub_180299720(__int64 a1, unsigned int (__fastcall *a2)(__int64, __int64), __int64 a3)
{
  unsigned int v6; // edi
  int v7; // ebx
  __int64 v8; // rax
  __int64 v9; // rbx
  void *ppv; // [rsp+20h] [rbp-59h] BYREF
  _QWORD v12[14]; // [rsp+30h] [rbp-49h] BYREF

  v6 = -2147467259;
  if ( SHCreateItemFromIDList(*(LPCITEMIDLIST *)(a1 + 16), &riid, &ppv) >= 0 )
  {
    v7 = sub_1800270F8((IUnknown *)ppv);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    if ( v7 )
    {
      memset(v12, 0, 0x68uLL);
      v12[1] = hInstance;
      v12[5] = sub_180299F20;
      v12[7] = sub_18029A9B0;
      v12[6] = a1 - 8;
      v12[0] = 0x8000000068LL;
      v12[2] = 1124LL;
      v8 = sub_18057D460(v12);
      v9 = v8;
      if ( v8 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 8));
        if ( a2(v8, a3) )
          return 0;
        else
          sub_18057D5DC(v9);
      }
    }
  }
  return v6;
}
