/*
 * XREFs of ?AssocElementQueryExists@@YG_NPBG0@Z @ 0x10284186
 * Callers:
 *     ?Invoke@CStoreHandler@@UAGJPAUIDataObject@@@Z @ 0x10285A00 (-Invoke@CStoreHandler@@UAGJPAUIDataObject@@@Z.c)
 *     ?_CreateAndShow@CImmersiveOpenWithUI@@AAEJXZ @ 0x102885E9 (-_CreateAndShow@CImmersiveOpenWithUI@@AAEJXZ.c)
 *     ?_CreateTileForAssocHandler@CImmersiveOpenWithUI@@AAEJPAUIAssocHandler@@PBG_NPAPAVElement@DirectUI@@PAPAUISharedBitmap@@PAW4AppCategories@@@Z @ 0x10288DE6 (-_CreateTileForAssocHandler@CImmersiveOpenWithUI@@AAEJPAUIAssocHandler@@PBG_NPAPAVElement@Direct.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?AssocElemCreateForClass@@YGJABU_GUID@@PBG0PAPAX@Z @ 0x1028410B (-AssocElemCreateForClass@@YGJABU_GUID@@PBG0PAPAX@Z.c)
 */

bool __fastcall AssocElementQueryExists(int a1, int a2)
{
  bool v3; // bl
  const struct _GUID *v5; // ecx
  const struct _GUID *v7; // [esp+0h] [ebp-10h]
  void **v8; // [esp+4h] [ebp-Ch]
  unsigned __int16 v9[2]; // [esp+Ch] [ebp-4h] BYREF

  v3 = 0;
  *(_DWORD *)v9 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v9);
  if ( AssocElemCreateForClass(a1, v5, v9, v7, v8) >= 0 )
    v3 = (*(int (__thiscall **)(_DWORD, _DWORD, int, int))(**(_DWORD **)v9 + 24))(
           *(_DWORD *)(**(_DWORD **)v9 + 24),
           *(_DWORD *)v9,
           17760256,
           a2) >= 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v9);
  return v3;
}
