/*
 * XREFs of sub_180372A54 @ 0x180372A54
 * Callers:
 *     sub_180372B40 @ 0x180372B40 (sub_180372B40.c)
 * Callees:
 *     sub_18004F828 @ 0x18004F828 (sub_18004F828.c)
 *     SHParseDisplayName @ 0x1800973F0 (SHParseDisplayName.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801ED494 @ 0x1801ED494 (sub_1801ED494.c)
 */

__int64 __fastcall sub_180372A54(__int64 a1, __int64 a2, LPITEMIDLIST *a3)
{
  int v4; // ebx
  IBindCtx *pbc; // [rsp+30h] [rbp-488h] BYREF
  _DWORD v7[148]; // [rsp+40h] [rbp-478h] BYREF
  WCHAR pszName[264]; // [rsp+290h] [rbp-228h] BYREF

  *a3 = 0LL;
  if ( (unsigned int)SHExpandEnvironmentStringsW(a1, pszName, 260LL) )
  {
    memset(&v7[1], 0, 0x24CuLL);
    v7[0] = sub_1801ED494(0x60000000u);
    v4 = sub_18004F828(0LL, (__int64)v7, &pbc);
    if ( v4 >= 0 )
    {
      v4 = SHParseDisplayName(pszName, pbc, a3, 0, 0LL);
      ((void (__fastcall *)(IBindCtx *))pbc->lpVtbl->Release)(pbc);
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v4;
}
