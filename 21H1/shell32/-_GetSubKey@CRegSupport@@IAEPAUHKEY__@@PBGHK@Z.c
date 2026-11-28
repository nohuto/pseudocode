/*
 * XREFs of ?_GetSubKey@CRegSupport@@IAEPAUHKEY__@@PBGHK@Z @ 0x69C116EF
 * Callers:
 *     ?RSDeleteValue@CRegSupport@@UAEHPBG0@Z @ 0x69C114F0 (-RSDeleteValue@CRegSupport@@UAEHPBG0@Z.c)
 *     ?RSDuplicateSubKey@CRegSupport@@UAEPAUHKEY__@@PBGHH@Z @ 0x69C115B0 (-RSDuplicateSubKey@CRegSupport@@UAEPAUHKEY__@@PBGHH@Z.c)
 *     ?RSSubKeyExist@CRegSupport@@UAEHPBG@Z @ 0x69C11610 (-RSSubKeyExist@CRegSupport@@UAEHPBG@Z.c)
 *     ?RSValueExist@CRegSupport@@UAEHPBG0@Z @ 0x69C11650 (-RSValueExist@CRegSupport@@UAEHPBG0@Z.c)
 *     ?_GetGeneric@CRegSupport@@MAEHPBG0PAEPAK@Z @ 0x69C116A0 (-_GetGeneric@CRegSupport@@MAEHPBG0PAEPAK@Z.c)
 *     ?_SetGeneric@CRegSupport@@MAEHPBG0PBEKKK@Z @ 0x69C117B0 (-_SetGeneric@CRegSupport@@MAEHPBG0PBEKKK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_RegOpenKeyExHelper@CRegSupport@@KGPAUHKEY__@@PAU2@PBGK@Z @ 0x6997699E (-_RegOpenKeyExHelper@CRegSupport@@KGPAUHKEY__@@PAU2@PBGK@Z.c)
 *     ?_RegCreateKeyExHelper@CRegSupport@@KGPAUHKEY__@@PAU2@PBGKK@Z @ 0x69C11767 (-_RegCreateKeyExHelper@CRegSupport@@KGPAUHKEY__@@PAU2@PBGKK@Z.c)
 */

HKEY __thiscall CRegSupport::_GetSubKey(CRegSupport *this, const unsigned __int16 *a2, void *a3, DWORD dwOptions)
{
  HKEY v5; // edi
  HKEY v6; // esi
  DWORD v7; // eax
  HKEY Key; // eax
  const unsigned __int16 *v10; // [esp+0h] [ebp-Ch]
  unsigned int v11; // [esp+4h] [ebp-8h]

  v5 = 0;
  v6 = (HKEY)(*(int (__thiscall **)(CRegSupport *, void *))(*(_DWORD *)this + 36))(this, a3);
  v7 = dwOptions;
  if ( dwOptions == -1 )
    v7 = *((_DWORD *)this + 4);
  if ( v6 )
  {
    if ( a2 && *a2 )
    {
      if ( a3 )
        Key = CRegSupport::_RegCreateKeyExHelper(*((HKEY *)this + 6), v7, (unsigned int)v10, v11);
      else
        Key = CRegSupport::_RegOpenKeyExHelper(a2, v6, *((_DWORD *)this + 6), v10, v11);
      v5 = Key;
      (*(void (__thiscall **)(CRegSupport *, HKEY))(*(_DWORD *)this + 32))(this, v6);
    }
    else
    {
      return v6;
    }
  }
  return v5;
}
