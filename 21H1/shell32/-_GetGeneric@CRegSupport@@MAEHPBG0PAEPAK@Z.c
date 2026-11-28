/*
 * XREFs of ?_GetGeneric@CRegSupport@@MAEHPBG0PAEPAK@Z @ 0x69C116A0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetSubKey@CRegSupport@@IAEPAUHKEY__@@PBGHK@Z @ 0x69C116EF (-_GetSubKey@CRegSupport@@IAEPAUHKEY__@@PBGHK@Z.c)
 */

BOOL __thiscall CRegSupport::_GetGeneric(
        CRegSupport *this,
        unsigned __int16 *a2,
        const unsigned __int16 *pszValue,
        unsigned __int8 *pvData,
        unsigned int *pcbData)
{
  BOOL v5; // edi
  HKEY SubKey; // eax
  HKEY v8; // esi

  v5 = 0;
  SubKey = CRegSupport::_GetSubKey(this, a2, 0, 0xFFFFFFFF);
  v8 = SubKey;
  if ( SubKey )
  {
    v5 = SHQueryValueExW(SubKey, pszValue, 0, 0, pvData, pcbData) == 0;
    (*(void (__thiscall **)(CRegSupport *, HKEY))(*(_DWORD *)this + 32))(this, v8);
  }
  return v5;
}
