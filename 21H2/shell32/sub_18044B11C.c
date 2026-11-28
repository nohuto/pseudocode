/*
 * XREFs of sub_18044B11C @ 0x18044B11C
 * Callers:
 *     sub_18044B800 @ 0x18044B800 (sub_18044B800.c)
 * Callees:
 *     sub_180025884 @ 0x180025884 (sub_180025884.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801ED444 @ 0x1801ED444 (sub_1801ED444.c)
 *     sub_1801EF324 @ 0x1801EF324 (sub_1801EF324.c)
 *     sub_18044B0A0 @ 0x18044B0A0 (sub_18044B0A0.c)
 *     sub_18044B288 @ 0x18044B288 (sub_18044B288.c)
 */

__int64 __fastcall sub_18044B11C(__int64 a1)
{
  __int64 v2; // rax
  unsigned __int16 v3; // r8
  __int64 v4; // rdi
  LPARAM v5; // r9
  __int64 v6; // r9
  __int16 v8; // [rsp+30h] [rbp-18h] BYREF

  if ( (unsigned int)sub_18044B288(a1) )
  {
    PostMessageW(*(HWND *)(a1 + 32), 0x466u, 1uLL, 0LL);
  }
  else
  {
    if ( *(_DWORD *)(a1 + 24) )
    {
      if ( !*(_QWORD *)(a1 + 48) )
      {
        sub_1801ED444(*(_DWORD *)a1, &v8);
        v2 = sub_180025884((__int64)hInstance, 50126LL, &v8);
        *(_QWORD *)(a1 + 48) = v2;
        v4 = sub_18044B0A0(a1, v2, v3);
        if ( v4 )
        {
          LocalFree(*(HLOCAL *)(a1 + 48));
          *(_QWORD *)(a1 + 48) = v4;
        }
      }
      v5 = *(_QWORD *)(a1 + 48);
      if ( v5 )
        SendMessageW(*(HWND *)(a1 + 32), 0x46Cu, 0LL, v5);
    }
    if ( *(_DWORD *)(a1 + 28) )
    {
      SetForegroundWindow(*(HWND *)(a1 + 32));
      sub_1801EF324(*(LPCWSTR *)(a1 + 32), 0, *(LPCITEMIDLIST *)(a1 + 16), v6, (__int64)"eject");
    }
  }
  return 0LL;
}
