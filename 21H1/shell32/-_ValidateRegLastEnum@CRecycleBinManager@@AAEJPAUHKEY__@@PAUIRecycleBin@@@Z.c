/*
 * XREFs of ?_ValidateRegLastEnum@CRecycleBinManager@@AAEJPAUHKEY__@@PAUIRecycleBin@@@Z @ 0x6991B387
 * Callers:
 *     ?_CheckRegLastEnum@CRecycleBinManager@@AAEJPAUIRecycleBin@@@Z @ 0x6991991D (-_CheckRegLastEnum@CRecycleBinManager@@AAEJPAUIRecycleBin@@@Z.c)
 * Callees:
 *     _DSA_Destroy@4 @ 0x69916530 (_DSA_Destroy@4.c)
 *     ?_GetRegLastEnum@CRecycleBinManager@@AAEJPAUHKEY__@@PAV?$CDSA@URecycleBinEntry@@@@PAPAG@Z @ 0x6991996F (-_GetRegLastEnum@CRecycleBinManager@@AAEJPAUHKEY__@@PAV-$CDSA@URecycleBinEntry@@@@PAPAG@Z.c)
 *     ?_ValidateRecycleBin@CRecycleBinManager@@AAEJPAV?$CDSA@URecycleBinEntry@@@@PAUIRecycleBin@@@Z @ 0x6991B423 (-_ValidateRecycleBin@CRecycleBinManager@@AAEJPAV-$CDSA@URecycleBinEntry@@@@PAUIRecycleBin@@@Z.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 */

int __thiscall CRecycleBinManager::_ValidateRegLastEnum(CRecycleBinManager *this, HKEY a2, struct IRecycleBin *a3)
{
  signed int RegLastEnum; // esi
  struct _DSA *v5; // eax
  int i; // esi
  struct _DPA *v7; // eax
  int v8; // ecx
  CRecycleBinBase *Ptr; // eax
  int v10; // ecx
  INT_PTR v12; // [esp-4h] [ebp-14h]
  LPVOID pv; // [esp+8h] [ebp-8h] BYREF
  HDSA hdsa; // [esp+Ch] [ebp-4h] BYREF

  hdsa = 0;
  RegLastEnum = CRecycleBinManager::_GetRegLastEnum(this, a2, &hdsa, &pv);
  if ( RegLastEnum >= 0 )
  {
    if ( a3 )
    {
      RegLastEnum = CRecycleBinManager::_ValidateRecycleBin((int)&hdsa, a3);
      v5 = hdsa;
    }
    else
    {
      for ( i = 0; ; ++i )
      {
        v7 = (struct _DPA *)*((_DWORD *)this + 12);
        v8 = v7 ? *(_DWORD *)v7 : 0;
        if ( i >= v8 )
          break;
        LODWORD(v12) = i;
        Ptr = (CRecycleBinBase *)g_pfn_DPA_GetPtr(v7, v12);
        CRecycleBinManager::_ValidateRecycleBin((int)&hdsa, Ptr);
      }
      v5 = hdsa;
      if ( hdsa )
        v10 = *(_DWORD *)hdsa;
      else
        v10 = 0;
      if ( v10 <= 0 )
        RegLastEnum = 0;
      else
        RegLastEnum = -2147467259;
    }
    if ( v5 )
      DSA_Destroy(v5);
    CoTaskMemFree(pv);
  }
  return RegLastEnum;
}
