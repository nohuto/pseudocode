/*
 * XREFs of ?_CreateFileExtensionLeafCondition@CViewFilterFactory@@AAEJW4CONDITION_OPTIONS@1@PBGABU_GUID@@PAPAX@Z @ 0x10327290
 * Callers:
 *     ?_AttachFilterLeafConditions@CViewFilterFactory@@AAEJW4CONDITION_OPTIONS@1@PAUIObjectCollection@@@Z @ 0x10326E78 (-_AttachFilterLeafConditions@CViewFilterFactory@@AAEJW4CONDITION_OPTIONS@1@PAUIObjectCollection@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?_CreateLeafCondition@CViewFilterFactory@@AAEJABU_tagpropertykey@@W4tagCONDITION_OPERATION@@ABUtagPROPVARIANT@@PBG3ABU_GUID@@PAPAX@Z @ 0x10327328 (-_CreateLeafCondition@CViewFilterFactory@@AAEJABU_tagpropertykey@@W4tagCONDITION_OPERATION@@ABUt.c)
 */

int __thiscall CViewFilterFactory::_CreateFileExtensionLeafCondition(
        CViewFilterFactory *this,
        int a2,
        const unsigned __int16 *a3,
        int a4,
        void **a5)
{
  const PROPERTYKEY *v5; // esi
  const struct _GUID *v6; // ecx
  int v7; // esi
  struct tagPROPVARIANT v9; // [esp+10h] [ebp-40h] BYREF
  int v10; // [esp+24h] [ebp-2Ch] BYREF
  CViewFilterFactory *v11; // [esp+28h] [ebp-28h]
  struct _tagpropertykey v12; // [esp+2Ch] [ebp-24h] BYREF
  int v13; // [esp+4Ch] [ebp-4h]

  v11 = this;
  v10 = 0;
  *a5 = 0;
  v5 = &PKEY_Link_TargetExtension;
  v13 = 0;
  if ( a2 != 1 )
    v5 = &PKEY_FileExtension;
  qmemcpy(&v12, v5, sizeof(v12));
  v6 = (const struct _GUID *)wcslen(a3);
  if ( v6 && *a3 == 46 )
  {
    v9.vt = 31;
    v9.lVal = (LONG)a3;
    v7 = CViewFilterFactory::_CreateLeafCondition(v11, &v12, COP_EQUAL, &v9, 0, L"!x-sys-default-locale", v6, a5);
  }
  else
  {
    v7 = -2147024809;
  }
  v13 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v10);
  return v7;
}
