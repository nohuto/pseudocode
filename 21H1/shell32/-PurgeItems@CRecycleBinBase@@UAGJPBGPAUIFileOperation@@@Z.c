/*
 * XREFs of ?PurgeItems@CRecycleBinBase@@UAGJPBGPAUIFileOperation@@@Z @ 0x69C53A30
 * Callers:
 *     <none>
 * Callees:
 *     ?_ValidateRecycleBin@CRecycleBinBase@@IAEJXZ @ 0x6991A898 (-_ValidateRecycleBin@CRecycleBinBase@@IAEJXZ.c)
 *     ?_AddPurgeItem@CRecycleBinBase@@IAEJPBGPAUIFileOperation@@@Z @ 0x69C53E81 (-_AddPurgeItem@CRecycleBinBase@@IAEJPBGPAUIFileOperation@@@Z.c)
 */

int __stdcall CRecycleBinBase::PurgeItems(CRecycleBinBase *this, LPCWSTR lpString, struct IFileOperation *a3)
{
  const unsigned __int16 *v3; // esi
  int v4; // edi

  v3 = lpString;
  v4 = -2147024809;
  if ( lpString )
  {
    if ( a3 )
    {
      v4 = CRecycleBinBase::_ValidateRecycleBin(this);
      if ( v4 >= 0 )
      {
        while ( *v3 )
        {
          CRecycleBinBase::_AddPurgeItem(this, v3, a3);
          v3 += lstrlenW(v3) + 1;
        }
      }
    }
  }
  return v4;
}
