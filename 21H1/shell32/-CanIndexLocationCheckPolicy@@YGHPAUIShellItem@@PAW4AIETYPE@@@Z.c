/*
 * XREFs of ?CanIndexLocationCheckPolicy@@YGHPAUIShellItem@@PAW4AIETYPE@@@Z @ 0x69A97AD3
 * Callers:
 *     ?_CanIncludeInLibrary@@YGJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z @ 0x69A9BF40 (-_CanIncludeInLibrary@@YGJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z.c)
 *     _LibraryAddLocations@20 @ 0x69CA573F (_LibraryAddLocations@20.c)
 *     ?_CheckLocation@CCheckLocationIndexedTask@@IAEJXZ @ 0x69CA758C (-_CheckLocation@CCheckLocationIndexedTask@@IAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CanIndexLocation@@YGHPAUIShellItem@@PAW4AIETYPE@@@Z @ 0x69A97A27 (-CanIndexLocation@@YGHPAUIShellItem@@PAW4AIETYPE@@@Z.c)
 *     ?IsLocationBlockedByPolicy@@YGHPBG@Z @ 0x69A9A9B9 (-IsLocationBlockedByPolicy@@YGHPBG@Z.c)
 */

int __fastcall CanIndexLocationCheckPolicy(int a1, int *a2)
{
  int v4; // edi
  int v5; // esi
  const unsigned __int16 *v7; // [esp+0h] [ebp-1Ch]
  int v9; // [esp+10h] [ebp-Ch] BYREF
  LPVOID pv; // [esp+14h] [ebp-8h] BYREF

  v4 = 0;
  v9 = 0;
  if ( CanIndexLocation(a1, &v9)
    && (*(int (__thiscall **)(_DWORD, int, int, LPVOID *))(*(_DWORD *)a1 + 20))(
         *(_DWORD *)(*(_DWORD *)a1 + 20),
         a1,
         -2147319808,
         &pv) >= 0 )
  {
    if ( IsLocationBlockedByPolicy(v7) )
    {
      v5 = 3;
    }
    else
    {
      v5 = v9;
      v4 = 1;
    }
    CoTaskMemFree(pv);
  }
  else
  {
    v5 = v9;
  }
  if ( a2 )
    *a2 = v5;
  return v4;
}
