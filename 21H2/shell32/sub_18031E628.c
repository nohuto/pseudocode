/*
 * XREFs of sub_18031E628 @ 0x18031E628
 * Callers:
 *     sub_18031F054 @ 0x18031F054 (sub_18031F054.c)
 *     sub_18031F0D0 @ 0x18031F0D0 (sub_18031F0D0.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18020E070 @ 0x18020E070 (sub_18020E070.c)
 *     sub_180484D58 @ 0x180484D58 (sub_180484D58.c)
 */

__int64 __fastcall sub_18031E628(__int64 *a1, unsigned int a2)
{
  __int64 *v2; // rsi
  HRESULT v5; // ebx
  __int64 v6; // rax
  __int64 v7; // rbp
  __int64 (__fastcall *v8)(void *, _QWORD); // rbx
  __int64 v9; // rax
  IUnknown *punk; // [rsp+40h] [rbp-38h] BYREF
  void *ppv; // [rsp+48h] [rbp-30h] BYREF

  v2 = a1 + 16;
  v5 = -2147467259;
  if ( *(_QWORD *)(sub_180040E20(a1[16], a2) + 176) )
  {
    return 0;
  }
  else
  {
    v6 = sub_180040E20(*v2, a2);
    v7 = *(_QWORD *)(v6 + 160);
    if ( v7 )
    {
      DeleteMenu(*(HMENU *)(v6 + 160), 0, 0x400u);
      v5 = SHCoCreateInstance_0(0LL, &stru_180637B90, 0LL, &stru_180634938, &ppv);
      if ( v5 >= 0 )
      {
        v8 = *(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppv + 24LL);
        v9 = sub_180040E20(*v2, a2);
        v5 = v8(ppv, *(_QWORD *)(v9 + 184));
        if ( v5 >= 0 )
        {
          v5 = (**(__int64 (__fastcall ***)(void *, const IID *, IUnknown **))ppv)(ppv, &stru_18061F440, &punk);
          if ( v5 >= 0 )
          {
            IUnknown_SetSite(
              punk,
              (IUnknown *)((unsigned __int64)(a1 + 3) & ((unsigned __int128)-(__int128)(unsigned __int64)a1 >> 64)));
            sub_18020E070(punk, 0LL, a1[11], a1[15]);
            sub_180040E20(*v2, a2);
            v5 = ((__int64 (__fastcall *)(IUnknown *, __int64, _QWORD))punk->lpVtbl[1].QueryInterface)(punk, v7, 0LL);
            if ( v5 >= 0 )
            {
              v5 = 0;
              sub_180484D58(v2, a2, punk);
            }
            ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
          }
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
  }
  return (unsigned int)v5;
}
