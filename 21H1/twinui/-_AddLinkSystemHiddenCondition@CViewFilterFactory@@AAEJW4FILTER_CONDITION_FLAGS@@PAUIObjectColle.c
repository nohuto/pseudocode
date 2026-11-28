/*
 * XREFs of ?_AddLinkSystemHiddenCondition@CViewFilterFactory@@AAEJW4FILTER_CONDITION_FLAGS@@PAUIObjectCollection@@@Z @ 0x10326CFE
 * Callers:
 *     ?GetViewFilterCondition@CViewFilterFactory@@QAEJW4FILTER_CONDITION_FLAGS@@PAPAUIFilterCondition@@@Z @ 0x103246DA (-GetViewFilterCondition@CViewFilterFactory@@QAEJW4FILTER_CONDITION_FLAGS@@PAPAUIFilterCondition@.c)
 *     ?_AddFolderReparsePointCondition@CViewFilterFactory@@AAEJW4FILTER_CONDITION_FLAGS@@PAUIObjectCollection@@@Z @ 0x1032655E (-_AddFolderReparsePointCondition@CViewFilterFactory@@AAEJW4FILTER_CONDITION_FLAGS@@PAUIObjectCol.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?_CreateLeafCondition@CViewFilterFactory@@AAEJABU_tagpropertykey@@W4tagCONDITION_OPERATION@@ABUtagPROPVARIANT@@PBG3ABU_GUID@@PAPAX@Z @ 0x10327328 (-_CreateLeafCondition@CViewFilterFactory@@AAEJABU_tagpropertykey@@W4tagCONDITION_OPERATION@@ABUt.c)
 *     ?_CreateNotCondition@CViewFilterFactory@@AAEJPAUICondition@@ABU_GUID@@PAPAX@Z @ 0x10327381 (-_CreateNotCondition@CViewFilterFactory@@AAEJPAUICondition@@ABU_GUID@@PAPAX@Z.c)
 */

int __thiscall CViewFilterFactory::_AddLinkSystemHiddenCondition(CViewFilterFactory *this, char a2, int a3)
{
  const struct _GUID *v4; // ecx
  int NotCondition; // esi
  struct tagPROPVARIANT v7; // [esp+10h] [ebp-24h] BYREF
  struct ICondition *v8; // [esp+20h] [ebp-14h] BYREF
  void *v9[3]; // [esp+24h] [ebp-10h] BYREF
  int v10; // [esp+30h] [ebp-4h]

  v8 = 0;
  v10 = 0;
  v7.vt = 19;
  v7.lVal = (a2 & 0x20 | ((a2 & 8 | (4 * (a2 & 0x10))) << 6)) << 7;
  NotCondition = CViewFilterFactory::_CreateLeafCondition(
                   this,
                   &PKEY_SFGAOFlags,
                   COP_APPLICATION_SPECIFIC,
                   &v7,
                   L"System.StructuredQueryType.AnyBitsSet",
                   (const unsigned __int16 *)&pszDefault,
                   (const struct _GUID *)this,
                   (void **)&v8);
  if ( NotCondition >= 0 )
  {
    v9[0] = 0;
    LOBYTE(v10) = 1;
    NotCondition = CViewFilterFactory::_CreateNotCondition(this, v8, v4, v9);
    if ( NotCondition >= 0 )
      NotCondition = (*(int (__thiscall **)(_DWORD, int, void *))(*(_DWORD *)a3 + 20))(
                       *(_DWORD *)(*(_DWORD *)a3 + 20),
                       a3,
                       v9[0]);
    LOBYTE(v10) = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v9);
  }
  v10 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v8);
  return NotCondition;
}
