/*
 * XREFs of ?_RemoveData@CIDLNode@@IEAAJ_J@Z @ 0x1800764B4
 * Callers:
 *     ?RemoveData@CIDLTree@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_J@Z @ 0x180075B4C (-RemoveData@CIDLTree@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_J@Z.c)
 *     ?_DeregisterClientByID@CChangeNotify@@AEAAHIKK@Z @ 0x180076FE0 (-_DeregisterClientByID@CChangeNotify@@AEAAHIKK@Z.c)
 *     ?RemoveAliasedRealLocationsListIfUnused@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18007A758 (-RemoveAliasedRealLocationsListIfUnused@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?ReleaseInterruptSource@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18007AAEC (-ReleaseInterruptSource@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z @ 0x18007B050 (-_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CIDLNode::_RemoveData(CIDLNode *this, __int64 a2)
{
  unsigned int v3; // r8d
  _QWORD *v4; // rdx
  _QWORD *v5; // rax
  _QWORD *v6; // rcx
  _QWORD *v7; // r8
  _QWORD *v8; // r9

  v3 = -2147467259;
  if ( a2 == *((_QWORD *)this + 6) )
  {
    *((_QWORD *)this + 6) = 0LL;
    return 0;
  }
  else
  {
    v4 = (_QWORD *)((char *)this + 40);
    v5 = 0LL;
    while ( 1 )
    {
      if ( v5 )
      {
        v5 = (_QWORD *)*v5;
      }
      else
      {
        if ( this == (CIDLNode *)-40LL )
          return v3;
        v5 = (_QWORD *)*v4;
      }
      if ( !v5 )
        break;
      if ( v5[2] == a2 )
      {
        v6 = (_QWORD *)*v4;
        v7 = 0LL;
        while ( v6 )
        {
          if ( v6 == v5 )
          {
            v8 = (_QWORD *)*v5;
            if ( v7 )
              *v7 = v8;
            else
              *v4 = v8;
            *v5 = 0LL;
            CZeroInitNew::operator delete(v6, (const struct std::nothrow_t *)0x18);
            return 0;
          }
          v7 = v6;
          v6 = (_QWORD *)*v6;
        }
        return 0;
      }
    }
  }
  return v3;
}
