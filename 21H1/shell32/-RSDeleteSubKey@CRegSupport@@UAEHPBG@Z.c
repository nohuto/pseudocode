/*
 * XREFs of ?RSDeleteSubKey@CRegSupport@@UAEHPBG@Z @ 0x699766D0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

BOOL __thiscall CRegSupport::RSDeleteSubKey(CRegSupport *this, const unsigned __int16 *pszSubKey)
{
  BOOL v3; // edi
  HKEY v4; // eax
  HKEY v5; // esi

  v3 = 0;
  v4 = (HKEY)(*(int (__thiscall **)(CRegSupport *, _DWORD))(*(_DWORD *)this + 36))(this, 0);
  v5 = v4;
  if ( v4 )
  {
    v3 = SHDeleteKeyW(v4, pszSubKey) == 0;
    (*(void (__thiscall **)(CRegSupport *, HKEY))(*(_DWORD *)this + 32))(this, v5);
  }
  return v3;
}
