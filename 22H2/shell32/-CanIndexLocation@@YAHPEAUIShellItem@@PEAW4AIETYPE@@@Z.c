/*
 * XREFs of ?CanIndexLocation@@YAHPEAUIShellItem@@PEAW4AIETYPE@@@Z @ 0x180007370
 * Callers:
 *     CanIncludeInLibrary @ 0x180007310 (CanIncludeInLibrary.c)
 *     ?CanIndexLocationCheckPolicy@@YAHPEAUIShellItem@@PEAW4AIETYPE@@@Z @ 0x18027D6BC (-CanIndexLocationCheckPolicy@@YAHPEAUIShellItem@@PEAW4AIETYPE@@@Z.c)
 *     ?_CanIncludeInLibrary@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x180282DE0 (-_CanIncludeInLibrary@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     ?AutoIndexLocations@@YAJPEAUIShellItemArray@@@Z @ 0x18051E2AC (-AutoIndexLocations@@YAJPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?IsIndexerSupportedDriveType@@YAHPEBG@Z @ 0x18000744C (-IsIndexerSupportedDriveType@@YAHPEBG@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CanIndexLocation(struct IShellItem *a1, enum AIETYPE *a2)
{
  unsigned int v4; // edi
  int v5; // ebx
  LPCWSTR pszPath; // [rsp+20h] [rbp-38h] BYREF
  int v8; // [rsp+28h] [rbp-30h] BYREF

  v4 = 0;
  v5 = 0;
  if ( ((int (__fastcall *)(struct IShellItem *, __int64, int *))a1->lpVtbl->GetAttributes)(a1, 1077936128LL, &v8) >= 0
    && v8 == 0x40000000
    && ((int (__fastcall *)(struct IShellItem *, __int64, LPCWSTR *))a1->lpVtbl->GetDisplayName)(
         a1,
         2147844096LL,
         &pszPath) >= 0 )
  {
    if ( PathIsNetworkPathW(pszPath) )
    {
      v5 = 1;
    }
    else if ( (unsigned int)IsIndexerSupportedDriveType(pszPath) )
    {
      v4 = 1;
    }
    else
    {
      v5 = 2;
    }
    CoTaskMemFree((LPVOID)pszPath);
  }
  if ( a2 )
    *(_DWORD *)a2 = v5;
  return v4;
}
