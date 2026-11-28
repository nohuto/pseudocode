/*
 * XREFs of ?_IsLFNDrive@CNewMenu@@AAEHXZ @ 0x69C7BEAC
 * Callers:
 *     ?_GetNewFileSpec@CNewMenu@@AAEXPBUNEWOBJECTINFO@@PBUNEWFILEINFO@@PAGI@Z @ 0x69C7AEEC (-_GetNewFileSpec@CNewMenu@@AAEXPBUNEWOBJECTINFO@@PBUNEWFILEINFO@@PAGI@Z.c)
 *     ?_IsSupported@CNewMenu@@AAEHPBUNEWOBJECTINFO@@PBGHPAUINewItemAdvisor@@@Z @ 0x69C7BF34 (-_IsSupported@CNewMenu@@AAEHPBUNEWOBJECTINFO@@PBGHPAUINewItemAdvisor@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _SHGetTargetFolderPathW@12 @ 0x69CB3458 (_SHGetTargetFolderPathW@12.c)
 */

BOOL __thiscall CNewMenu::_IsLFNDrive(CNewMenu *this)
{
  int v2; // ecx
  _BYTE v4[520]; // [esp+8h] [ebp-20Ch] BYREF

  v2 = *((_DWORD *)this + 18);
  if ( !v2 )
  {
    SHGetTargetFolderPathW(*((_DWORD *)this + 10), v4, 0);
    *((_DWORD *)this + 18) = 1;
    v2 = 1;
  }
  return v2 == 1;
}
