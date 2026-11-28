/*
 * XREFs of ?_GetRootKey@CRegSupport@@MAEPAUHKEY__@@H@Z @ 0x69976740
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_RegOpenKeyExHelper@CRegSupport@@KGPAUHKEY__@@PAU2@PBGK@Z @ 0x6997699E (-_RegOpenKeyExHelper@CRegSupport@@KGPAUHKEY__@@PAU2@PBGK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_RegCreateKeyExHelper@CRegSupport@@KGPAUHKEY__@@PAU2@PBGKK@Z @ 0x69C11767 (-_RegCreateKeyExHelper@CRegSupport@@KGPAUHKEY__@@PAU2@PBGKK@Z.c)
 */

HKEY __thiscall CRegSupport::_GetRootKey(CRegSupport *this, int a2)
{
  HKEY v2; // ebx
  const unsigned __int16 *v4; // [esp+0h] [ebp-218h]
  unsigned int v5; // [esp+4h] [ebp-214h]
  _BYTE v6[520]; // [esp+Ch] [ebp-20Ch] BYREF

  v2 = (HKEY)*((_DWORD *)this + 6);
  (*(void (__thiscall **)(CRegSupport *, _BYTE *, int))(*(_DWORD *)this + 52))(this, v6, 260);
  if ( a2 )
    return CRegSupport::_RegCreateKeyExHelper(v2, 0, (unsigned int)v4, v5);
  else
    return CRegSupport::_RegOpenKeyExHelper(v2, v4, v5);
}
