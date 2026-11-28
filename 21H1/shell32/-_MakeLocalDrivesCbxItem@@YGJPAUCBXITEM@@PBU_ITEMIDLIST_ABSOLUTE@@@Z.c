/*
 * XREFs of ?_MakeLocalDrivesCbxItem@@YGJPAUCBXITEM@@PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69BFEE88
 * Callers:
 *     ?_PopulateLocalDrivesCB@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAX@Z @ 0x69BFF020 (-_PopulateLocalDrivesCB@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAX@Z.c)
 * Callees:
 *     ?SHGetNameAndFlagsW@@YGJPBU_ITEMIDLIST_ABSOLUTE@@KPAGIPAK@Z @ 0x69913240 (-SHGetNameAndFlagsW@@YGJPBU_ITEMIDLIST_ABSOLUTE@@KPAGIPAK@Z.c)
 *     _Str_SetPtrW@8 @ 0x6995D8C0 (_Str_SetPtrW@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _MakeCbxItem@24 @ 0x69CB2BEA (_MakeCbxItem@24.c)
 */

int __fastcall _MakeLocalDrivesCbxItem(int a1, const ITEMIDLIST *a2)
{
  int v4; // esi
  int v5; // ecx
  unsigned int v7; // [esp+0h] [ebp-428h]
  unsigned int v8; // [esp+0h] [ebp-428h]
  unsigned int *v9; // [esp+4h] [ebp-424h]
  unsigned int *v10; // [esp+4h] [ebp-424h]
  LPWSTR ppsz; // [esp+Ch] [ebp-41Ch] BYREF
  WCHAR pszBuf[260]; // [esp+10h] [ebp-418h] BYREF
  WCHAR String[262]; // [esp+218h] [ebp-210h] BYREF

  ppsz = (LPWSTR)1611661312;
  v4 = 1;
  if ( SHGetNameAndFlagsW((IBindCtx_vtbl *)0x8000, a2, String, 0x104u, (unsigned __int16 *)&ppsz, v7, v9) >= 0
    && ((unsigned int)ppsz & 0x60100000) == 0x60000000
    && lstrlenW(String) < 4
    && GetDriveTypeW(String) == 3 )
  {
    v4 = 0;
    SHGetNameAndFlagsW(0, a2, pszBuf, 0x104u, 0, v8, v10);
    ppsz = 0;
    Str_SetPtrW(&ppsz, String);
    MakeCbxItem(a1, pszBuf, ppsz, a2, v5, v5);
  }
  return v4;
}
