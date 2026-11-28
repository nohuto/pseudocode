/*
 * XREFs of ?_ValidateRegLastEnum@CRecycleBinManager@@AEAAJPEAUHKEY__@@PEAUIRecycleBin@@@Z @ 0x180097ADC
 * Callers:
 *     ?_CheckRegLastEnum@CRecycleBinManager@@AEAAJPEAUIRecycleBin@@@Z @ 0x180097A40 (-_CheckRegLastEnum@CRecycleBinManager@@AEAAJPEAUIRecycleBin@@@Z.c)
 * Callees:
 *     ?_GetRegLastEnum@CRecycleBinManager@@AEAAJPEAUHKEY__@@PEAV?$CDSA@URecycleBinEntry@@@@PEAPEAG@Z @ 0x180052ED0 (-_GetRegLastEnum@CRecycleBinManager@@AEAAJPEAUHKEY__@@PEAV-$CDSA@URecycleBinEntry@@@@PEAPEAG@Z.c)
 *     ?_ValidateRecycleBin@CRecycleBinManager@@AEAAJPEAV?$CDSA@URecycleBinEntry@@@@PEAUIRecycleBin@@@Z @ 0x180097BBC (-_ValidateRecycleBin@CRecycleBinManager@@AEAAJPEAV-$CDSA@URecycleBinEntry@@@@PEAUIRecycleBin@@@Z.c)
 *     DSA_Destroy @ 0x1800B1D70 (DSA_Destroy.c)
 *     DPA_GetPtr @ 0x1800B5870 (DPA_GetPtr.c)
 */

__int64 __fastcall CRecycleBinManager::_ValidateRegLastEnum(CRecycleBinManager *this, HKEY a2, struct IRecycleBin *a3)
{
  int RegLastEnum; // eax
  __int64 v6; // rcx
  __int64 v7; // rbx
  struct _DPA *v8; // rcx
  int v9; // eax
  PVOID Ptr; // rax
  __int64 v11; // rcx
  int v12; // eax
  struct _DSA *v13; // rcx
  int v15; // eax
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF
  HDSA hdsa; // [rsp+58h] [rbp+20h] BYREF

  hdsa = 0LL;
  RegLastEnum = CRecycleBinManager::_GetRegLastEnum((__int64)this, a2, &hdsa, (WCHAR **)&pv);
  v7 = RegLastEnum;
  if ( RegLastEnum >= 0 )
  {
    if ( a3 )
    {
      v12 = CRecycleBinManager::_ValidateRecycleBin(v6, &hdsa, a3);
      v13 = hdsa;
      LODWORD(v7) = v12;
    }
    else
    {
      while ( 1 )
      {
        v8 = (struct _DPA *)*((_QWORD *)this + 8);
        v9 = v8 ? *(_DWORD *)v8 : 0;
        if ( (__int64)a3 >= v9 || v7 < 0 )
          break;
        Ptr = g_pfn_DPA_GetPtr(v8, (INT_PTR)a3);
        CRecycleBinManager::_ValidateRecycleBin(v11, &hdsa, Ptr);
        a3 = (struct IRecycleBin *)((char *)a3 + 1);
      }
      v13 = hdsa;
      if ( hdsa )
        v15 = *(_DWORD *)hdsa;
      else
        v15 = 0;
      LODWORD(v7) = 0;
      if ( v15 > 0 )
        LODWORD(v7) = -2147467259;
    }
    if ( v13 )
      DSA_Destroy(v13);
    CoTaskMemFree(pv);
  }
  return (unsigned int)v7;
}
