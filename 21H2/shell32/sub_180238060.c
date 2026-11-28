/*
 * XREFs of sub_180238060 @ 0x180238060
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004B508 @ 0x18004B508 (sub_18004B508.c)
 *     sub_18005DC28 @ 0x18005DC28 (sub_18005DC28.c)
 *     sub_18008A1F8 @ 0x18008A1F8 (sub_18008A1F8.c)
 *     AssocCreateForClasses @ 0x1800BD930 (AssocCreateForClasses.c)
 *     SHELL32_757 @ 0x180107810 (SHELL32_757.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 */

__int64 __fastcall sub_180238060(IShellFolder *a1, _WORD *a2, const IID *a3, void **a4)
{
  int v8; // ebx
  unsigned int v9; // edi
  __int64 v10; // r8
  LPVOID pv; // [rsp+30h] [rbp-4D8h] BYREF
  _DWORD v13[148]; // [rsp+40h] [rbp-4C8h] BYREF
  ASSOCIATIONELEMENT rgClasses; // [rsp+290h] [rbp-278h] BYREF
  WCHAR pszName[264]; // [rsp+2B0h] [rbp-258h] BYREF

  v8 = -2147467263;
  v9 = sub_18008A1F8(a1, a2, (__int64)a3, 1744830464);
  if ( (v9 & 0x40000000) == 0
    || (v8 = SHELL32_757((__int64)a1, (__int64)a2, 0x8000LL, pszName, 0x104u), v8 < 0)
    || (memset(&v13[1], 0, 0x24CuLL),
        v13[0] = (v9 >> 25) & 0x10,
        v8 = sub_18005DC28(pszName, (__int64)v13, v10, (LPITEMIDLIST *)&pv),
        v8 < 0)
    || (v8 = sub_18004B508((LPCITEMIDLIST)pv, 0LL, (__int64)a3, a4), CoTaskMemFree(pv), v8 < 0) )
  {
    if ( (v9 & 0x28000000) != 0 )
    {
      rgClasses.ac = ASSOCCLASS_FOLDER;
      *(_OWORD *)&rgClasses.hkClass = 0LL;
      return (unsigned int)AssocCreateForClasses(&rgClasses, 1u, a3, a4);
    }
  }
  return (unsigned int)v8;
}
