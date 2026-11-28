/*
 * XREFs of ?CompareItems@CMruDataCompare@@UAGJPBEH0H@Z @ 0x1036BDC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x100AB0F6 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     _memcpy @ 0x10127BE2 (_memcpy.c)
 *     ??0CQuickLinkInfoPriv@@QAE@XZ @ 0x1036BCEA (--0CQuickLinkInfoPriv@@QAE@XZ.c)
 *     ?Deserialize@CQuickLinkInfoPriv@@QAEJPAX@Z @ 0x1036C28D (-Deserialize@CQuickLinkInfoPriv@@QAEJPAX@Z.c)
 *     ?FreeQuickLinkPrivInfo@@YGXPAUQUICK_LINK_INFO_PRIV@@@Z @ 0x1036C2D9 (-FreeQuickLinkPrivInfo@@YGXPAUQUICK_LINK_INFO_PRIV@@@Z.c)
 */

int __stdcall CMruDataCompare::CompareItems(
        CMruDataCompare *this,
        const unsigned __int8 *Src,
        int dwBytes,
        const unsigned __int8 *dwBytes_4,
        int Size)
{
  HGLOBAL v5; // eax
  void *v6; // edi
  HGLOBAL v7; // eax
  void *v8; // esi
  LPVOID v9; // eax
  int v10; // ebx
  signed int LastError; // eax
  bool v12; // sf
  SIZE_T v14; // [esp-4h] [ebp-F4h]
  SIZE_T v15; // [esp-4h] [ebp-F4h]
  size_t v16; // [esp-4h] [ebp-F4h]
  size_t v17; // [esp-4h] [ebp-F4h]
  void *v18; // [esp+10h] [ebp-E0h]
  LPVOID v19; // [esp+14h] [ebp-DCh]
  HGLOBAL v20; // [esp+18h] [ebp-D8h]
  HGLOBAL v21; // [esp+1Ch] [ebp-D4h]
  int v22; // [esp+20h] [ebp-D0h] BYREF
  wchar_t *v23[12]; // [esp+24h] [ebp-CCh] BYREF
  int v24; // [esp+54h] [ebp-9Ch] BYREF
  int v25; // [esp+58h] [ebp-98h] BYREF
  wchar_t *v26[12]; // [esp+5Ch] [ebp-94h] BYREF
  int v27; // [esp+8Ch] [ebp-64h] BYREF
  wchar_t *v28[12]; // [esp+90h] [ebp-60h] BYREF
  wchar_t *v29[12]; // [esp+C0h] [ebp-30h] BYREF

  LODWORD(v14) = dwBytes;
  v5 = GlobalAlloc(0, v14);
  LODWORD(v15) = Size;
  v6 = v5;
  v21 = v5;
  v7 = GlobalAlloc(0, v15);
  v8 = v7;
  v20 = v7;
  if ( v6 && v7 )
  {
    v19 = GlobalLock(v6);
    v9 = GlobalLock(v8);
    v18 = v9;
    if ( v19 && v9 )
    {
      LODWORD(v16) = dwBytes;
      v10 = 0;
      memcpy(v19, Src, v16);
      LODWORD(v17) = Size;
      memcpy(v18, dwBytes_4, v17);
    }
    else
    {
      LastError = GetLastError();
      v10 = LastError;
      v12 = LastError < 0;
      if ( LastError > 0 )
      {
        v10 = (unsigned __int16)LastError | 0x80070000;
        v12 = 1;
      }
      if ( !v12 )
        v10 = -2147467259;
    }
    if ( v18 )
      GlobalUnlock(v8);
    if ( v19 )
      GlobalUnlock(v6);
    if ( v10 >= 0 )
    {
      CQuickLinkInfoPriv::CQuickLinkInfoPriv((CQuickLinkInfoPriv *)&v25);
      v10 = CQuickLinkInfoPriv::Deserialize((CQuickLinkInfoPriv *)&v25, v6);
      if ( v10 >= 0 )
      {
        CQuickLinkInfoPriv::CQuickLinkInfoPriv((CQuickLinkInfoPriv *)&v22);
        v10 = CQuickLinkInfoPriv::Deserialize((CQuickLinkInfoPriv *)&v22, v8);
        if ( v10 >= 0 )
        {
          qmemcpy(v28, v26, sizeof(v28));
          qmemcpy(v29, v23, sizeof(v29));
          v10 = __wcsicmp(v26[6], v23[6]) || v28[3] != v29[3] && (!v28[3] || !v29[3] || __wcsicmp(v28[3], v29[3]));
          v6 = v21;
          v8 = v20;
        }
        FreeQuickLinkPrivInfo((struct QUICK_LINK_INFO_PRIV *)HIDWORD(v16));
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v24);
        CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v22);
      }
      FreeQuickLinkPrivInfo((struct QUICK_LINK_INFO_PRIV *)HIDWORD(v16));
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v27);
      CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v25);
    }
  }
  else
  {
    v10 = -2147024882;
  }
  GlobalFree(v8);
  GlobalFree(v6);
  return v10;
}
