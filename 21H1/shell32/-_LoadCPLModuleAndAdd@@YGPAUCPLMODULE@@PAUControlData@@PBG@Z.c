/*
 * XREFs of ?_LoadCPLModuleAndAdd@@YGPAUCPLMODULE@@PAUControlData@@PBG@Z @ 0x698D62AA
 * Callers:
 *     ?CPLD_InitModule@@YGHPAUControlData@@HPAPAUCPLMODULE@@PAUMINST@@@Z @ 0x698D625C (-CPLD_InitModule@@YGHPAUControlData@@HPAPAUCPLMODULE@@PAUMINST@@@Z.c)
 * Callees:
 *     ?CPL_LoadCPLModule@@YGPAUCPLMODULE@@PBGH@Z @ 0x698D62EE (-CPL_LoadCPLModule@@YGPAUCPLMODULE@@PBGH@Z.c)
 *     ?CPL_ReleaseModuleReference@@YGXPAUCPLMODULE@@@Z @ 0x698D68E4 (-CPL_ReleaseModuleReference@@YGXPAUCPLMODULE@@@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     _DSA_InsertItem@12 @ 0x69956800 (_DSA_InsertItem@12.c)
 */

struct CPLMODULE *__thiscall _LoadCPLModuleAndAdd(HDSA *this)
{
  struct CPLMODULE *CPLModule; // esi
  struct _DSA *v4; // ecx
  int v5; // edi
  _DWORD *ItemPtr; // eax
  const unsigned __int16 *v7; // [esp+0h] [ebp-Ch]
  struct CPLMODULE *v8; // [esp+0h] [ebp-Ch]
  int v9; // [esp+4h] [ebp-8h]

  CPLModule = CPL_LoadCPLModule(v7, v9);
  if ( CPLModule )
  {
    v4 = *this;
    v5 = *(_DWORD *)*this - 1;
    if ( v5 >= 0 )
    {
      while ( 1 )
      {
        ItemPtr = g_pfn_DSA_GetItemPtr(*this, v5);
        if ( ItemPtr )
        {
          if ( *ItemPtr == *((_DWORD *)CPLModule + 1) && ItemPtr[1] == *((_DWORD *)CPLModule + 2) )
            break;
        }
        if ( --v5 < 0 )
        {
          v4 = *this;
          goto LABEL_4;
        }
      }
    }
    else
    {
LABEL_4:
      if ( g_pfn_DSA_InsertItem(v4, 0x7FFFFFFF, (char *)CPLModule + 4) >= 0 )
        return CPLModule;
    }
    CPL_ReleaseModuleReference(v8);
    return 0;
  }
  return CPLModule;
}
