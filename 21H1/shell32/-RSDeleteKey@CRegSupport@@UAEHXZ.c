/*
 * XREFs of ?RSDeleteKey@CRegSupport@@UAEHXZ @ 0x69C11490
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __thiscall CRegSupport::RSDeleteKey(HKEY *this)
{
  int v2; // edi
  const WCHAR *v3; // eax
  _BYTE v5[520]; // [esp+8h] [ebp-20Ch] BYREF

  v2 = 0;
  if ( this[5] )
  {
    v3 = (const WCHAR *)(*((int (__thiscall **)(HKEY *, _BYTE *, int))*this + 13))(this, v5, 260);
    return SHDeleteKeyW(this[5], v3) == 0;
  }
  return v2;
}
