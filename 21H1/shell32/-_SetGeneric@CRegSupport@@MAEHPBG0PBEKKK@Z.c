/*
 * XREFs of ?_SetGeneric@CRegSupport@@MAEHPBG0PBEKKK@Z @ 0x69C117B0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetSubKey@CRegSupport@@IAEPAUHKEY__@@PBGHK@Z @ 0x69C116EF (-_GetSubKey@CRegSupport@@IAEPAUHKEY__@@PBGHK@Z.c)
 */

BOOL __thiscall CRegSupport::_SetGeneric(
        CRegSupport *this,
        unsigned __int16 *a2,
        const unsigned __int16 *lpValueName,
        BYTE *lpData,
        DWORD cbData,
        DWORD dwType,
        DWORD a7)
{
  BOOL v8; // edi
  HKEY SubKey; // eax
  HKEY v10; // esi

  v8 = 0;
  SubKey = CRegSupport::_GetSubKey(this, a2, (void *)1, a7);
  v10 = SubKey;
  if ( SubKey )
  {
    v8 = RegSetValueExW(SubKey, lpValueName, 0, dwType, lpData, cbData) == 0;
    (*(void (__thiscall **)(CRegSupport *, HKEY))(*(_DWORD *)this + 32))(this, v10);
  }
  return v8;
}
