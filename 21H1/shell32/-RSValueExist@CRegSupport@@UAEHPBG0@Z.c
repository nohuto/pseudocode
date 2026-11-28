/*
 * XREFs of ?RSValueExist@CRegSupport@@UAEHPBG0@Z @ 0x69C11650
 * Callers:
 *     ?_Init@CMtPtRemote@@AAEJPBG0H@Z @ 0x69C528D7 (-_Init@CMtPtRemote@@AAEJPBG0H@Z.c)
 *     ?GetBOOL@CFTAssocInfo@@UAGJKPAH@Z @ 0x69C5E540 (-GetBOOL@CFTAssocInfo@@UAGJKPAH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetSubKey@CRegSupport@@IAEPAUHKEY__@@PBGHK@Z @ 0x69C116EF (-_GetSubKey@CRegSupport@@IAEPAUHKEY__@@PBGHK@Z.c)
 */

BOOL __thiscall CRegSupport::RSValueExist(CRegSupport *this, unsigned __int16 *a2, const unsigned __int16 *lpValueName)
{
  BOOL v3; // edi
  HKEY SubKey; // eax
  HKEY v6; // esi

  v3 = 0;
  SubKey = CRegSupport::_GetSubKey(this, a2, 0, 0xFFFFFFFF);
  v6 = SubKey;
  if ( SubKey )
  {
    v3 = RegQueryValueExW(SubKey, lpValueName, 0, 0, 0, 0) == 0;
    (*(void (__thiscall **)(CRegSupport *, HKEY))(*(_DWORD *)this + 32))(this, v6);
  }
  return v3;
}
