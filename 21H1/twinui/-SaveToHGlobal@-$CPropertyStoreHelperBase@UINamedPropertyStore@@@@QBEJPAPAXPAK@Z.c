/*
 * XREFs of ?SaveToHGlobal@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QBEJPAPAXPAK@Z @ 0x1036CA4A
 * Callers:
 *     ?Serialize@CQuickLinkInfoPriv@@QAEJPAPAXPAK@Z @ 0x1036CB20 (-Serialize@CQuickLinkInfoPriv@@QAEJPAPAXPAK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?QIInner@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QBEJABU_GUID@@PAPAX@Z @ 0x1036C706 (-QIInner@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QBEJABU_GUID@@PAPAX@Z.c)
 */

int __thiscall CPropertyStoreHelperBase<INamedPropertyStore>::SaveToHGlobal(_DWORD *this, HGLOBAL *a2, DWORD *a3)
{
  int v4; // ecx
  int HGlobalFromStream; // esi
  HGLOBAL v6; // ecx
  ULARGE_INTEGER pui; // [esp+Ch] [ebp-14h] BYREF
  int v9; // [esp+14h] [ebp-Ch] BYREF
  HGLOBAL phglobal; // [esp+18h] [ebp-8h] BYREF
  LPSTREAM ppstm; // [esp+1Ch] [ebp-4h] BYREF

  *a3 = 0;
  v9 = 0;
  *a2 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v9);
  HGlobalFromStream = CPropertyStoreHelperBase<INamedPropertyStore>::QIInner(this, v4, &v9);
  if ( HGlobalFromStream >= 0 )
  {
    ppstm = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppstm);
    HGlobalFromStream = CreateStreamOnHGlobal(0, 0, &ppstm);
    if ( HGlobalFromStream >= 0 )
    {
      HGlobalFromStream = (*(int (__thiscall **)(_DWORD, int, LPSTREAM, int))(*(_DWORD *)v9 + 24))(
                            *(_DWORD *)(*(_DWORD *)v9 + 24),
                            v9,
                            ppstm,
                            1);
      if ( HGlobalFromStream >= 0 )
      {
        phglobal = 0;
        HGlobalFromStream = GetHGlobalFromStream(ppstm, &phglobal);
        if ( HGlobalFromStream < 0 || (HGlobalFromStream = IStream_Size(ppstm, &pui), HGlobalFromStream < 0) )
        {
          v6 = phglobal;
        }
        else
        {
          v6 = 0;
          *a2 = phglobal;
          *a3 = pui.LowPart;
        }
        phglobal = 0;
        GlobalFree(v6);
      }
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppstm);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v9);
  return HGlobalFromStream;
}
