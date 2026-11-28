/*
 * XREFs of sub_18027FC80 @ 0x18027FC80
 * Callers:
 *     <none>
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     SHCreateItemWithParent @ 0x180095F50 (SHCreateItemWithParent.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18022F450 @ 0x18022F450 (sub_18022F450.c)
 *     sub_1802825BC @ 0x1802825BC (sub_1802825BC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18027FC80(__int64 a1, IShellFolder *a2, const ITEMIDLIST *a3)
{
  HRESULT v6; // ebx
  unsigned int v7; // ebx
  unsigned int v8; // eax
  __int64 v9; // rcx
  void *ppvItem; // [rsp+30h] [rbp-28h] BYREF

  if ( (*(_DWORD *)(a1 + 12) & 0x8000) != 0 && *(_DWORD *)(a1 + 16) )
  {
    return (unsigned int)-2147467259;
  }
  else
  {
    ppvItem = 0LL;
    sub_180018090((__int64 *)&ppvItem);
    v6 = SHCreateItemWithParent(0LL, a2, a3, &riid, &ppvItem);
    if ( v6 >= 0 )
    {
      v7 = *(_DWORD *)(a1 + 12);
      v8 = sub_18022F450(a2, (__int64)a3);
      if ( (unsigned __int8)sub_1802825BC(v9, v8, v7) )
      {
        v6 = 0;
        if ( (*(_DWORD *)(a1 + 12) & 0x8000) != 0 )
          *(_DWORD *)(a1 + 16) = 1;
      }
      else
      {
        v6 = 1;
      }
    }
    sub_180018090((__int64 *)&ppvItem);
  }
  return (unsigned int)v6;
}
