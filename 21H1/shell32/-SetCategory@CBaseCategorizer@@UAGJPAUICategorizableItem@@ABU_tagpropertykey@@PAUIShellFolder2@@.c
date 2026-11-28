/*
 * XREFs of ?SetCategory@CBaseCategorizer@@UAGJPAUICategorizableItem@@ABU_tagpropertykey@@PAUIShellFolder2@@W4SETCAT_FLAGS@@@Z @ 0x69A83BF0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?AddCategory@CBaseCategorizer@@IAEJK@Z @ 0x69A8064D (-AddCategory@CBaseCategorizer@@IAEJK@Z.c)
 */

int __stdcall CBaseCategorizer::SetCategory(CBaseCategorizer *a1, void *a2, int a3, unsigned int a4, int a5)
{
  int v5; // edi
  unsigned __int32 v6; // esi
  PROPVARIANT pvar; // [esp+10h] [ebp-14h] BYREF

  if ( (*(int (__thiscall **)(CBaseCategorizer *, void *, unsigned int, PROPVARIANT *))(*(_DWORD *)a1 + 24))(
         a1,
         a2,
         a4,
         &pvar) < 0 )
  {
    pvar.vt = 19;
    pvar.lVal = -10;
  }
  v5 = (*(int (__thiscall **)(_DWORD, void *, int, PROPVARIANT *, int))(*(_DWORD *)a2 + 20))(
         *(_DWORD *)(*(_DWORD *)a2 + 20),
         a2,
         a3,
         &pvar,
         a5);
  if ( v5 >= 0 )
  {
    if ( pvar.vt == 19 )
    {
      v5 = CBaseCategorizer::AddCategory(a1, pvar.bVal);
    }
    else
    {
      v6 = 0;
      do
      {
        if ( v6 >= pvar.lVal )
          break;
        v5 = CBaseCategorizer::AddCategory(a1, *(_DWORD *)(pvar.hVal.HighPart + 4 * v6++));
      }
      while ( v5 >= 0 );
    }
  }
  PropVariantClear(&pvar);
  return v5;
}
