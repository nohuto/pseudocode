/*
 * XREFs of sub_1804AD2F4 @ 0x1804AD2F4
 * Callers:
 *     sub_1804AD0BC @ 0x1804AD0BC (sub_1804AD0BC.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     SHCreateItemWithParent @ 0x180095F50 (SHCreateItemWithParent.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804AD2F4(__int64 a1, LPCITEMIDLIST *a2, __int64 a3, PROPVARIANT *a4)
{
  HRESULT v8; // eax
  unsigned int v9; // ebx
  int v10; // edx
  void *ppvItem; // [rsp+30h] [rbp-38h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]

  PropVariantClear(a4);
  ppvItem = 0LL;
  sub_18001757C((__int64 *)&ppvItem);
  v8 = SHCreateItemWithParent(0LL, *(IShellFolder **)(a1 + 8), *a2, &stru_18061F1E8, &ppvItem);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(void *, __int64, PROPVARIANT *))(*(_QWORD *)ppvItem + 104LL))(ppvItem, a3, a4);
    v9 = v8;
    if ( v8 >= 0 )
    {
      v9 = 0;
      goto LABEL_7;
    }
    v10 = 86;
  }
  else
  {
    v10 = 85;
  }
  sub_1800D1940((int)retaddr, v10, (int)"onecoreuap\\internal\\shell\\inc\\private\\OrderInfo.h", v8);
LABEL_7:
  sub_18001757C((__int64 *)&ppvItem);
  return v9;
}
