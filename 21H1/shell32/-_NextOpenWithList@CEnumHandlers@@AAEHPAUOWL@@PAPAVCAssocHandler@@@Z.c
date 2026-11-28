/*
 * XREFs of ?_NextOpenWithList@CEnumHandlers@@AAEHPAUOWL@@PAPAVCAssocHandler@@@Z @ 0x69ABB4CA
 * Callers:
 *     ?Next@CEnumHandlers@@UAGJKPAPAUIAssocHandler@@PAK@Z @ 0x69AB8D30 (-Next@CEnumHandlers@@UAGJKPAPAUIAssocHandler@@PAK@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IsProgIdEnabled@DynamicProgIdHelpers@@YG_NABV?$ComPtr@UIDynamicProgIdManager@FileAssociations@PlatformExtensions@Internal@Windows@@@WRL@Microsoft@@PBG@Z @ 0x6998926B (-IsProgIdEnabled@DynamicProgIdHelpers@@YG_NABV-$ComPtr@UIDynamicProgIdManager@FileAssociations@P.c)
 *     ?_CreateAssocHandler@@YGJW4AHTYPE@@PBG1PAPAVCAssocHandler@@@Z @ 0x69ABAD24 (-_CreateAssocHandler@@YGJW4AHTYPE@@PBG1PAPAVCAssocHandler@@@Z.c)
 */

BOOL __thiscall CEnumHandlers::_NextOpenWithList(CEnumHandlers *this, struct OWL *a2, struct CAssocHandler **a3)
{
  BOOL v4; // ebx
  HKEY v5; // eax
  bool v6; // zf
  LSTATUS v7; // eax
  DWORD cchValueName; // [esp+14h] [ebp-214h] BYREF
  WCHAR ValueName[262]; // [esp+18h] [ebp-210h] BYREF

  *a3 = 0;
  v4 = 0;
  v5 = *(HKEY *)a2;
  while ( v5 && !v4 )
  {
    v6 = *((_DWORD *)a2 + 2) == 128;
    cchValueName = 260;
    if ( v6 || *((_DWORD *)a2 + 2) == 16 )
      v7 = RegEnumKeyExW(v5, *((_DWORD *)a2 + 1), ValueName, &cchValueName, 0, 0, 0, 0);
    else
      v7 = RegEnumValueW(v5, *((_DWORD *)a2 + 1), ValueName, &cchValueName, 0, 0, 0, 0);
    if ( v7 )
    {
      RegCloseKey(*(HKEY *)a2);
      *(_DWORD *)a2 = 0;
      v5 = 0;
    }
    else
    {
      ++*((_DWORD *)a2 + 1);
      if ( *((_DWORD *)a2 + 2) != 64 || DynamicProgIdHelpers::IsProgIdEnabled((int *)this + 188, (int)ValueName) )
        v4 = _CreateAssocHandler(*((_DWORD *)a2 + 2), *((unsigned __int16 **)this + 2), ValueName, a3) >= 0;
      v5 = *(HKEY *)a2;
    }
  }
  return v4;
}
