/*
 * XREFs of ?CanIndexLocation@@YGHPAUIShellItem@@PAW4AIETYPE@@@Z @ 0x69A97A27
 * Callers:
 *     ?CanIndexLocationCheckPolicy@@YGHPAUIShellItem@@PAW4AIETYPE@@@Z @ 0x69A97AD3 (-CanIndexLocationCheckPolicy@@YGHPAUIShellItem@@PAW4AIETYPE@@@Z.c)
 *     ?_CanIncludeInLibrary@@YGJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z @ 0x69A9BF40 (-_CanIncludeInLibrary@@YGJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z.c)
 *     ?AutoIndexLocations@@YGJPAUIShellItemArray@@@Z @ 0x69CA3D3A (-AutoIndexLocations@@YGJPAUIShellItemArray@@@Z.c)
 *     _CanIncludeInLibrary@4 @ 0x69CA488A (_CanIncludeInLibrary@4.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IsIndexerSupportedDriveType@@YGHPBG@Z @ 0x69A9A7D8 (-IsIndexerSupportedDriveType@@YGHPBG@Z.c)
 */

int __fastcall CanIndexLocation(int a1, int *a2)
{
  int v2; // ebx
  int v3; // edi
  const unsigned __int16 *v5; // [esp+0h] [ebp-20h]
  LPCWSTR pszPath; // [esp+14h] [ebp-Ch] BYREF
  int v9; // [esp+18h] [ebp-8h] BYREF

  v2 = 0;
  v3 = 0;
  if ( (*(int (__thiscall **)(_DWORD, int, int, int *))(*(_DWORD *)a1 + 24))(
         *(_DWORD *)(*(_DWORD *)a1 + 24),
         a1,
         1077936128,
         &v9) >= 0
    && v9 == 0x40000000
    && (*(int (__thiscall **)(_DWORD, int, int, LPCWSTR *))(*(_DWORD *)a1 + 20))(
         *(_DWORD *)(*(_DWORD *)a1 + 20),
         a1,
         -2147123200,
         &pszPath) >= 0 )
  {
    if ( PathIsNetworkPathW(pszPath) )
    {
      v3 = 1;
    }
    else if ( IsIndexerSupportedDriveType(v5) )
    {
      v2 = 1;
    }
    else
    {
      v3 = 2;
    }
    CoTaskMemFree((LPVOID)pszPath);
  }
  if ( a2 )
    *a2 = v3;
  return v2;
}
