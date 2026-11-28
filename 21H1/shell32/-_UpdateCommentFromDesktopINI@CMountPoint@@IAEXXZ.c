/*
 * XREFs of ?_UpdateCommentFromDesktopINI@CMountPoint@@IAEXXZ @ 0x69AAD306
 * Callers:
 *     ?_InitWithVolume@CMtPtLocal@@AAEJPBGPAVCVolume@@@Z @ 0x698FB9C8 (-_InitWithVolume@CMtPtLocal@@AAEJPBGPAVCVolume@@@Z.c)
 *     ?_ReadDesktopIni@CMtPtRemote@@AAEXXZ @ 0x69C52AC4 (-_ReadDesktopIni@CMtPtRemote@@AAEXXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _GetShellClassInfo@16 @ 0x69A64D8F (_GetShellClassInfo@16.c)
 *     ?RSSetTextValue@CRegSupport@@QAEHPBG00K@Z @ 0x69C115CD (-RSSetTextValue@CRegSupport@@QAEHPBG00K@Z.c)
 */

void __thiscall CMountPoint::_UpdateCommentFromDesktopINI(CMountPoint *this)
{
  HRESULT v2; // eax
  WCHAR pszSource[260]; // [esp+4h] [ebp-20Ch] BYREF

  if ( GetShellClassInfo((int)this + 32, (int)L"InfoTip", pszSource, (int)this) )
  {
    v2 = SHLoadIndirectString(pszSource, pszSource, 0x104u, 0);
  }
  else
  {
    pszSource[0] = 0;
    v2 = -2147467259;
  }
  if ( v2 >= 0 )
    CRegSupport::RSSetTextValue(this, 0, L"_CommentFromDesktopINI", pszSource, 0);
}
