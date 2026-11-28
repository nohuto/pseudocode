/*
 * XREFs of ?_RemoveRecycleData@CRecycleBinBase@@IAEJPBG@Z @ 0x69C54BE0
 * Callers:
 *     ?PostDeleteItem@CRecycleBinBase@@UAGJKPAUIShellItem@@J0@Z @ 0x69C53820 (-PostDeleteItem@CRecycleBinBase@@UAGJKPAUIShellItem@@J0@Z.c)
 *     ?PostMoveItem@CRecycleBinBase@@UAGJKPAUIShellItem@@0PBGJ0@Z @ 0x69C538B0 (-PostMoveItem@CRecycleBinBase@@UAGJKPAUIShellItem@@0PBGJ0@Z.c)
 *     ?_MakeRecycleItem@CRecycleBinBase@@IAEJPBGK_K_NPAPAUIShellItem@@@Z @ 0x69C546BF (-_MakeRecycleItem@CRecycleBinBase@@IAEJPBGK_K_NPAPAUIShellItem@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetRecycleDataPath@CRecycleBinBase@@IAEJPBGPAGI@Z @ 0x69C5437C (-_GetRecycleDataPath@CRecycleBinBase@@IAEJPBGPAGI@Z.c)
 */

int __thiscall CRecycleBinBase::_RemoveRecycleData(CRecycleBinBase *this, unsigned __int16 *a2)
{
  int result; // eax
  bool v3; // sf
  WCHAR FileName[260]; // [esp+0h] [ebp-20Ch] BYREF

  result = CRecycleBinBase::_GetRecycleDataPath((CRecycleBinBase *)FileName, a2, (char *)FileName, (unsigned int)this);
  if ( result >= 0 )
  {
    if ( DeleteFileW(FileName) )
    {
      return 0;
    }
    else
    {
      result = GetLastError();
      v3 = result < 0;
      if ( result > 0 )
      {
        result = (unsigned __int16)result | 0x80070000;
        v3 = result < 0;
      }
      if ( !v3 )
        return -2147467259;
    }
  }
  return result;
}
