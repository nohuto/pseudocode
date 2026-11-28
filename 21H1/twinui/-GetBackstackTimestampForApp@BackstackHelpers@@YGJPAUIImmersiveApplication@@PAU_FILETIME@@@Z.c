/*
 * XREFs of ?GetBackstackTimestampForApp@BackstackHelpers@@YGJPAUIImmersiveApplication@@PAU_FILETIME@@@Z @ 0x100C94F3
 * Callers:
 *     ?IsBackstackTimestampForApp@BackstackHelpers@@YG_NPAUIImmersiveApplication@@PBU_FILETIME@@@Z @ 0x100C9496 (-IsBackstackTimestampForApp@BackstackHelpers@@YG_NPAUIImmersiveApplication@@PBU_FILETIME@@@Z.c)
 *     ?CreateInstance@CBackstackApp@@SGJPAUIImmersiveApplication@@_NABU_GUID@@PAPAX@Z @ 0x10115D07 (-CreateInstance@CBackstackApp@@SGJPAUIImmersiveApplication@@_NABU_GUID@@PAPAX@Z.c)
 *     ?PromoteBackstackApp@CBackstackManager@@UAGJPAUIImmersiveApplication@@@Z @ 0x101D54C0 (-PromoteBackstackApp@CBackstackManager@@UAGJPAUIImmersiveApplication@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x100AB0F6 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$GetAsFileTime@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAU_FILETIME@@@Z @ 0x100C956F (--$GetAsFileTime@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagprope.c)
 *     ??0CPropertyStoreHelper@@QAE@PAUIPropertyStore@@@Z @ 0x100C9963 (--0CPropertyStoreHelper@@QAE@PAUIPropertyStore@@@Z.c)
 */

int __fastcall BackstackHelpers::GetBackstackTimestampForApp(int a1, FILETIME *a2)
{
  int AsFile; // esi
  int v6[5]; // [esp-18h] [ebp-2Ch] BYREF
  int v7; // [esp+Ch] [ebp-8h] BYREF
  struct IPropertyStore *v8; // [esp+10h] [ebp-4h] BYREF

  v8 = 0;
  a2->dwLowDateTime = 0;
  a2->dwHighDateTime = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v8);
  AsFile = (*(int (__thiscall **)(_DWORD, int, _DWORD, GUID *, struct IPropertyStore **))(*(_DWORD *)a1 + 24))(
             *(_DWORD *)(*(_DWORD *)a1 + 24),
             a1,
             0,
             &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
             &v8);
  if ( AsFile >= 0 )
  {
    CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v7, v8);
    qmemcpy(v6, PKEY_ImmersiveApplication_VisibleTime, sizeof(v6));
    AsFile = CPropertyStoreHelperBase<IPropertyStore>::GetAsFileTime<_tagpropertykey>(
               v6[0],
               v6[1],
               v6[2],
               v6[3],
               v6[4],
               a2);
    CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v7);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v8);
  return AsFile;
}
