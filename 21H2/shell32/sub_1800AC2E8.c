/*
 * XREFs of sub_1800AC2E8 @ 0x1800AC2E8
 * Callers:
 *     sub_1800AB930 @ 0x1800AB930 (sub_1800AB930.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800AC2E8(__int64 a1)
{
  void **v1; // rdi
  _QWORD *v3; // rcx
  __int64 v4; // rax
  int v5; // eax
  unsigned int v6; // ebx
  HRESULT v8; // eax
  unsigned int v9; // esi
  void *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (void **)(a1 + 88);
  if ( *(_QWORD *)(a1 + 88)
    || (sub_180018090((__int64 *)(a1 + 88)),
        v8 = SHCreateItemFromIDList(*(LPCITEMIDLIST *)(a1 + 80), &riid, v1),
        v9 = v8,
        v8 >= 0) )
  {
    if ( *(_QWORD *)(a1 + 2304) )
      return 0LL;
    v3 = *v1;
    v4 = *(_QWORD *)*v1;
    *(_QWORD *)(a1 + 2304) = 0LL;
    v5 = (*(__int64 (__fastcall **)(_QWORD *, __int64))(v4 + 40))(v3, 2147844096LL);
    v6 = v5;
    if ( v5 >= 0 )
    {
      return 0LL;
    }
    else
    {
      sub_1800D1940(
        retaddr,
        4099LL,
        "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp",
        (unsigned int)v5);
      return v6;
    }
  }
  else
  {
    sub_1800D1940(
      retaddr,
      4094LL,
      "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp",
      (unsigned int)v8);
    return v9;
  }
}
