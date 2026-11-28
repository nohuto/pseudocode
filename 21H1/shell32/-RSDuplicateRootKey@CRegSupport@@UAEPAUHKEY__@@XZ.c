/*
 * XREFs of ?RSDuplicateRootKey@CRegSupport@@UAEPAUHKEY__@@XZ @ 0x69C11540
 * Callers:
 *     ?GetRegKey@CMtPtRemote@@UAEPAUHKEY__@@XZ @ 0x69C52220 (-GetRegKey@CMtPtRemote@@UAEPAUHKEY__@@XZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_RegCreateKeyExHelper@CRegSupport@@KGPAUHKEY__@@PAU2@PBGKK@Z @ 0x69C11767 (-_RegCreateKeyExHelper@CRegSupport@@KGPAUHKEY__@@PAU2@PBGKK@Z.c)
 */

HKEY __thiscall CRegSupport::RSDuplicateRootKey(CRegSupport *this)
{
  DWORD v1; // edi
  HKEY v2; // ebx
  unsigned int v4; // [esp+0h] [ebp-21Ch]
  unsigned int v5; // [esp+4h] [ebp-218h]
  _BYTE v6[520]; // [esp+10h] [ebp-20Ch] BYREF

  v1 = *((_DWORD *)this + 3);
  v2 = (HKEY)*((_DWORD *)this + 6);
  (*(void (__thiscall **)(CRegSupport *, _BYTE *, int))(*(_DWORD *)this + 52))(this, v6, 260);
  return CRegSupport::_RegCreateKeyExHelper(v2, v1, v4, v5);
}
