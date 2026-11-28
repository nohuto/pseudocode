/*
 * XREFs of sub_18030DF80 @ 0x18030DF80
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18030DF80(__int64 a1)
{
  HRESULT v2; // ebx
  void *v3; // rbx
  LPARAM lParam; // [rsp+30h] [rbp-28h] BYREF
  void *ppv; // [rsp+38h] [rbp-20h] BYREF

  ppv = 0LL;
  v2 = SHCreateItemFromIDList(*(LPCITEMIDLIST *)(a1 + 72), &stru_180620E00, &ppv);
  if ( v2 >= 0 )
  {
    v2 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, LPARAM *))(*(_QWORD *)ppv + 24LL))(
           ppv,
           *(_QWORD *)(a1 + 80),
           0LL,
           &lParam);
    if ( v2 >= 0 )
    {
      v3 = (void *)lParam;
      if ( !PostMessageW(*(HWND *)(a1 + 88), *(_DWORD *)(a1 + 96), *(_QWORD *)(a1 + 104), lParam) )
        DeleteObject(v3);
      v2 = 0;
    }
  }
  sub_1800056F0((__int64 *)&ppv);
  return (unsigned int)v2;
}
