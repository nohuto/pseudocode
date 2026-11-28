/*
 * XREFs of ?_MakeBurnerDrivesCbxItem@@YGJPAUCBXITEM@@PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69BFED48
 * Callers:
 *     ?_PopulateBurnerDrivesCB@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAX@Z @ 0x69BFEF70 (-_PopulateBurnerDrivesCB@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHGetNameAndFlagsW@@YGJPBU_ITEMIDLIST_ABSOLUTE@@KPAGIPAK@Z @ 0x69913240 (-SHGetNameAndFlagsW@@YGJPBU_ITEMIDLIST_ABSOLUTE@@KPAGIPAK@Z.c)
 *     ?Release@CMountPoint@@QAEKXZ @ 0x699365CD (-Release@CMountPoint@@QAEKXZ.c)
 *     _Str_SetPtrW@8 @ 0x6995D8C0 (_Str_SetPtrW@8.c)
 *     ?GetMountPoint@CMountPoint@@SGJHPAPAV1@@Z @ 0x699758A7 (-GetMountPoint@CMountPoint@@SGJHPAPAV1@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _MakeCbxItem@24 @ 0x69CB2BEA (_MakeCbxItem@24.c)
 */

int __fastcall _MakeBurnerDrivesCbxItem(int a1, const ITEMIDLIST *a2)
{
  int v2; // ebx
  unsigned int DriveNumberW; // eax
  CMountPoint *v4; // edi
  int v5; // ecx
  unsigned int v7; // [esp+0h] [ebp-430h]
  unsigned int v8; // [esp+0h] [ebp-430h]
  unsigned int *v9; // [esp+4h] [ebp-42Ch]
  unsigned int *v10; // [esp+4h] [ebp-42Ch]
  LPWSTR ppsz; // [esp+14h] [ebp-41Ch] BYREF
  WCHAR pszBuf[260]; // [esp+18h] [ebp-418h] BYREF
  WCHAR String[262]; // [esp+220h] [ebp-210h] BYREF

  ppsz = (LPWSTR)1611661312;
  v2 = 1;
  if ( SHGetNameAndFlagsW((IBindCtx_vtbl *)0x8000, a2, String, 0x104u, (unsigned __int16 *)&ppsz, v7, v9) >= 0
    && ((unsigned int)ppsz & 0x60100000) == 0x60000000
    && lstrlenW(String) < 4
    && GetDriveTypeW(String) == 5 )
  {
    DriveNumberW = PathGetDriveNumberW(String);
    if ( CMountPoint::GetMountPoint(DriveNumberW, &ppsz) >= 0 )
    {
      v4 = (CMountPoint *)ppsz;
      if ( (*(int (__thiscall **)(LPWSTR))(*(_DWORD *)ppsz + 216))(ppsz) )
      {
        v2 = 0;
        SHGetNameAndFlagsW(0, a2, pszBuf, 0x104u, 0, v8, v10);
        ppsz = 0;
        Str_SetPtrW(&ppsz, String);
        MakeCbxItem(a1, pszBuf, ppsz, a2, v5, v5);
      }
      CMountPoint::Release(v4);
    }
  }
  return v2;
}
