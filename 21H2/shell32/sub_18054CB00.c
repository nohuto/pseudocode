/*
 * XREFs of sub_18054CB00 @ 0x18054CB00
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800358A8 @ 0x1800358A8 (sub_1800358A8.c)
 *     sub_18004BD04 @ 0x18004BD04 (sub_18004BD04.c)
 *     ILFindLastID @ 0x18008DDF0 (ILFindLastID.c)
 *     ILRemoveLastID @ 0x1800D8910 (ILRemoveLastID.c)
 *     sub_1800E7008 @ 0x1800E7008 (sub_1800E7008.c)
 */

__int64 __fastcall sub_18054CB00(__int64 a1, char *a2)
{
  int v4; // ebx
  LPITEMIDLIST ID; // rax
  LPCITEMIDLIST pidl; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_DWORD *)(a1 + 96) )
    return 2147549183LL;
  v4 = sub_1800358A8(a2, &pidl);
  if ( v4 >= 0 )
  {
    ID = ILFindLastID(pidl);
    v4 = sub_18004BD04(&ID->mkid.cb, (__int64 *)(a1 + 88));
    if ( v4 >= 0 )
    {
      ILRemoveLastID((LPITEMIDLIST)pidl);
      v4 = sub_1800E7008(0LL, (__int64)pidl, 0LL, (__int64 *)(a1 + 80));
      if ( v4 >= 0 )
        *(_DWORD *)(a1 + 96) = 1;
    }
    CoTaskMemFree((LPVOID)pidl);
  }
  return (unsigned int)v4;
}
