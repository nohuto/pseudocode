/*
 * XREFs of sub_18006AB40 @ 0x18006AB40
 * Callers:
 *     sub_180574C30 @ 0x180574C30 (sub_180574C30.c)
 * Callees:
 *     sub_18004E784 @ 0x18004E784 (sub_18004E784.c)
 *     sub_18004EB20 @ 0x18004EB20 (sub_18004EB20.c)
 *     SHGetImageList @ 0x1800756B0 (SHGetImageList.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall sub_18006AB40(__int64 a1, int a2, int a3)
{
  int v3; // eax
  HWND v6; // rcx
  BOOL v7; // esi
  int i; // edi
  void *v10; // r9
  void *ppvObj[3]; // [rsp+30h] [rbp-28h] BYREF

  v3 = *(_DWORD *)(a1 + 52);
  if ( a2 == -1 )
    a2 = *(_DWORD *)(a1 + 52);
  *(_DWORD *)(a1 + 52) = a2;
  v6 = *(HWND *)(a1 + 16);
  v7 = v3 != a2;
  if ( v6 )
  {
    if ( (*(_BYTE *)(a1 + 120) & 2) != 0 )
    {
      for ( i = 0; !(unsigned int)sub_18004E784(a1, i, 0x31u); ++i )
      {
        v10 = ppvObj[1];
        if ( *(_DWORD *)(a1 + 52) == 2 )
          v10 = ppvObj[2];
        SendMessageW(*(HWND *)(a1 + 16), 0x430u, i, (LPARAM)v10);
      }
      if ( !i && SHGetImageList(*(_DWORD *)(a1 + 52) != 2 ? 3 : 0, &stru_1806226F8, ppvObj) >= 0 )
      {
        SendMessageW(*(HWND *)(a1 + 16), 0x430u, 0LL, (LPARAM)ppvObj[0]);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvObj[0] + 16LL))(ppvObj[0]);
      }
    }
    else
    {
      SendMessageW(v6, 0x430u, 0LL, 0LL);
    }
    if ( a3 )
      sub_18004EB20(a1, 1);
  }
  return v7;
}
