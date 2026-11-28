/*
 * XREFs of ?_UpdateLabelFromDesktopINI@CMtPtRemote@@AAEXXZ @ 0x69C52D83
 * Callers:
 *     ?_ReadDesktopIni@CMtPtRemote@@AAEXXZ @ 0x69C52AC4 (-_ReadDesktopIni@CMtPtRemote@@AAEXXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _GetShellClassInfo@16 @ 0x69A64D8F (_GetShellClassInfo@16.c)
 *     ?RSSetTextValue@CRegSupport@@QAEHPBG00K@Z @ 0x69C115CD (-RSSetTextValue@CRegSupport@@QAEHPBG00K@Z.c)
 */

void __thiscall CMtPtRemote::_UpdateLabelFromDesktopINI(CMtPtRemote *this)
{
  WCHAR String[260]; // [esp+4h] [ebp-20Ch] BYREF

  if ( !GetShellClassInfo((int)this + 32, (int)L"NetShareDisplayName", String, (int)this) )
    String[0] = 0;
  CRegSupport::RSSetTextValue(this, 0, L"_LabelFromDesktopINI", String, 0);
}
