/*
 * XREFs of ?RSDeleteValue@CRegSupport@@UAEHPBG0@Z @ 0x69C114F0
 * Callers:
 *     ?DelString@CFTAssocInfo@@UAGJK@Z @ 0x69C5E3E0 (-DelString@CFTAssocInfo@@UAGJK@Z.c)
 *     ?SetBOOL@CFTAssocInfo@@UAGJKH@Z @ 0x69C5F330 (-SetBOOL@CFTAssocInfo@@UAGJKH@Z.c)
 *     ?_SetBrowseInPlace@CFTAssocInfo@@IAEJH@Z @ 0x69C60368 (-_SetBrowseInPlace@CFTAssocInfo@@IAEJH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetSubKey@CRegSupport@@IAEPAUHKEY__@@PBGHK@Z @ 0x69C116EF (-_GetSubKey@CRegSupport@@IAEPAUHKEY__@@PBGHK@Z.c)
 */

BOOL __thiscall CRegSupport::RSDeleteValue(
        CRegSupport *this,
        unsigned __int16 *a2,
        const unsigned __int16 *lpValueName)
{
  BOOL v3; // edi
  HKEY SubKey; // eax
  HKEY v6; // esi

  v3 = 0;
  SubKey = CRegSupport::_GetSubKey(this, a2, 0, 0xFFFFFFFF);
  v6 = SubKey;
  if ( SubKey )
  {
    v3 = RegDeleteValueW(SubKey, lpValueName) == 0;
    (*(void (__thiscall **)(CRegSupport *, HKEY))(*(_DWORD *)this + 32))(this, v6);
  }
  return v3;
}
