/*
 * XREFs of ?RSSubKeyExist@CRegSupport@@UAEHPBG@Z @ 0x69C11610
 * Callers:
 *     ?_Init@CMtPtRemote@@AAEJPBG0H@Z @ 0x69C528D7 (-_Init@CMtPtRemote@@AAEJPBG0H@Z.c)
 *     ?_ReadDesktopIni@CMtPtRemote@@AAEXXZ @ 0x69C52AC4 (-_ReadDesktopIni@CMtPtRemote@@AAEXXZ.c)
 *     ?_IsBrowseInPlace@CFTAssocInfo@@IAEJPAH@Z @ 0x69C60172 (-_IsBrowseInPlace@CFTAssocInfo@@IAEJPAH@Z.c)
 *     ?_IsBrowseInPlaceEnabled@CFTAssocInfo@@IAEJPAH@Z @ 0x69C601FA (-_IsBrowseInPlaceEnabled@CFTAssocInfo@@IAEJPAH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetSubKey@CRegSupport@@IAEPAUHKEY__@@PBGHK@Z @ 0x69C116EF (-_GetSubKey@CRegSupport@@IAEPAUHKEY__@@PBGHK@Z.c)
 */

int __thiscall CRegSupport::RSSubKeyExist(CRegSupport *this, unsigned __int16 *a2)
{
  int v2; // edi
  HKEY SubKey; // eax

  v2 = 0;
  SubKey = CRegSupport::_GetSubKey(this, a2, 0, 0xFFFFFFFF);
  if ( SubKey )
  {
    v2 = 1;
    (*(void (__thiscall **)(CRegSupport *, HKEY))(*(_DWORD *)this + 32))(this, SubKey);
  }
  return v2;
}
