/*
 * XREFs of ?CopyTo@GameConfigInfo@@QAEJPAU1@@Z @ 0x100B77DB
 * Callers:
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AAEXPAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x100BA3D0 (-OnApplicationViewChangedTask@BroadcastDVRComponent@@AAEXPAUIApplicationView@@W4APPLICATION_VIEW.c)
 *     ?OnGameModeEnableChangeTask@BroadcastDVRComponent@@AAEXPAUHWND__@@_N@Z @ 0x101DC0E6 (-OnGameModeEnableChangeTask@BroadcastDVRComponent@@AAEXPAUHWND__@@_N@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __thiscall GameConfigInfo::CopyTo(GameConfigInfo *this, struct GameConfigInfo *a2)
{
  HRESULT v2; // edi
  HSTRING v4; // [esp-4h] [ebp-10h]
  HSTRING newString; // [esp+8h] [ebp-4h] BYREF

  *(_BYTE *)a2 = *(_BYTE *)this;
  *((_BYTE *)a2 + 1) = *((_BYTE *)this + 1);
  *((_BYTE *)a2 + 2) = *((_BYTE *)this + 2);
  *((_BYTE *)a2 + 3) = *((_BYTE *)this + 3);
  *((_BYTE *)a2 + 4) = *((_BYTE *)this + 4);
  *((_DWORD *)a2 + 2) = *((_DWORD *)this + 2);
  *((_BYTE *)a2 + 5) = *((_BYTE *)this + 5);
  *((_BYTE *)a2 + 6) = *((_BYTE *)this + 6);
  *((_DWORD *)a2 + 4) = *((_DWORD *)this + 4);
  *((_DWORD *)a2 + 5) = *((_DWORD *)this + 5);
  *((_DWORD *)a2 + 6) = *((_DWORD *)this + 6);
  *((_DWORD *)a2 + 7) = *((_DWORD *)this + 7);
  v2 = WindowsDuplicateString(*((HSTRING *)this + 8), &newString);
  if ( v2 >= 0 )
  {
    v4 = (HSTRING)*((_DWORD *)a2 + 8);
    *((_DWORD *)a2 + 8) = newString;
    WindowsDeleteString(v4);
  }
  return v2;
}
