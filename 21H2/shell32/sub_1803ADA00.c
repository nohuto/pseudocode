/*
 * XREFs of sub_1803ADA00 @ 0x1803ADA00
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004CCAC @ 0x18004CCAC (sub_18004CCAC.c)
 *     SHParseDisplayName @ 0x1800973F0 (SHParseDisplayName.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803AEFD8 @ 0x1803AEFD8 (sub_1803AEFD8.c)
 *     sub_1803AF0E4 @ 0x1803AF0E4 (sub_1803AF0E4.c)
 */

__int64 __fastcall sub_1803ADA00(
        __int64 a1,
        int (__fastcall ***a2)(_QWORD, const IID *, __int64 *),
        __int64 a3,
        const WCHAR *a4)
{
  int v6; // edi
  unsigned int v7; // ebp
  __int64 v9; // [rsp+30h] [rbp-38h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-30h] BYREF
  __int64 v11; // [rsp+40h] [rbp-28h] BYREF

  v6 = 0;
  v7 = -2147467259;
  if ( SHParseDisplayName(a4, 0LL, &ppidl, 0, 0LL) >= 0 )
  {
    if ( !sub_18004CCAC(ppidl, *(const ITEMIDLIST **)(*(_QWORD *)(a1 + 32) + 56LL), 0xFFFFFFFF) )
    {
      v7 = 0;
      while ( (int)sub_1803AF0E4(a1 - 8, a2, ppidl, &v9) >= 0 )
      {
        sub_1803AEFD8(a1 - 8, a2);
        ++v6;
      }
    }
    CoTaskMemFree(ppidl);
    if ( v6 && (**a2)(a2, &stru_180621C90, &v11) >= 0 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 88LL))(v11);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
  }
  return v7;
}
