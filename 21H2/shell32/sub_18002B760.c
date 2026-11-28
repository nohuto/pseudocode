/*
 * XREFs of sub_18002B760 @ 0x18002B760
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002B804 @ 0x18002B804 (sub_18002B804.c)
 *     IsProcessAnExplorer @ 0x180057740 (IsProcessAnExplorer.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18002B760(__int64 a1, HMENU a2, UINT a3, int a4, __int64 a5, unsigned int a6)
{
  __int64 v6; // rdi
  __int64 result; // rax
  int v12; // eax
  UINT uID[4]; // [rsp+30h] [rbp-258h] BYREF
  WCHAR Buffer[264]; // [rsp+40h] [rbp-248h] BYREF

  v6 = a1 - 8;
  result = sub_18002B804(a1 - 8, a6);
  if ( !(_DWORD)result )
  {
    v12 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(a1 + 8) + 72LL))(a1 + 8, *(_QWORD *)(a1 + 88));
    *(_DWORD *)(a1 + 80) = v12 == 0;
    if ( (!v12 || (unsigned int)IsProcessAnExplorer())
      && (*(int (__fastcall **)(__int64, UINT *))(*(_QWORD *)v6 + 128LL))(v6, uID) >= 0 )
    {
      if ( LoadStringW(hInstance, uID[0], Buffer, 260) )
        InsertMenuW(a2, a3, 0x400u, (unsigned int)(a4 + *(_DWORD *)(a1 + 80)), Buffer);
    }
    return 2LL;
  }
  return result;
}
