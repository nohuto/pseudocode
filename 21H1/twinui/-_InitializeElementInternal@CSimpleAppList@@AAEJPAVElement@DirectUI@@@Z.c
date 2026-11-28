/*
 * XREFs of ?_InitializeElementInternal@CSimpleAppList@@AAEJPAVElement@DirectUI@@@Z @ 0x102B2BBC
 * Callers:
 *     ?InitializeElement@CSimpleAppList@@QAEJPAVElement@DirectUI@@PAPAUREGISTERED_NCB_ENTRY@@IW4SIMPLE_APPLIST_FLAGS@@@Z @ 0x102B224E (-InitializeElement@CSimpleAppList@@QAEJPAVElement@DirectUI@@PAPAUREGISTERED_NCB_ENTRY@@IW4SIMPLE.c)
 *     ?InitializeElement@CSimpleAppList@@QAEJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PAVElement@DirectUI@@W4SIMPLE_APPLIST_FLAGS@@@Z @ 0x102B230D (-InitializeElement@CSimpleAppList@@QAEJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PAVElement@Direct.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$As@UISimpleTileFactory@@@?$ComPtr@UIItemTileFactory@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UISimpleTileFactory@@@WRL@Microsoft@@@Details@12@@Z @ 0x10282C2E (--$As@UISimpleTileFactory@@@-$ComPtr@UIItemTileFactory@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComP.c)
 *     ?Initialize@CAppListHelper@@QAEJXZ @ 0x102B21E3 (-Initialize@CAppListHelper@@QAEJXZ.c)
 */

HRESULT __thiscall CSimpleAppList::_InitializeElementInternal(CSimpleAppList *this, struct DirectUI::Element *a2)
{
  LPVOID *v3; // edi
  HRESULT result; // eax
  int v5; // ecx
  const ITEMIDLIST *v6; // eax
  ULONG v7; // eax
  SHChangeNotifyEntry pshcne; // [esp+8h] [ebp-8h] BYREF

  v3 = (LPVOID *)((char *)this + 148);
  *((_DWORD *)this + 34) = a2;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 37);
  result = CoCreateInstance(&CLSID_TileElementFactory, 0, 1u, &_GUID_cf0c87e9_bd03_411a_b470_e77447bbdf32, v3);
  if ( result >= 0 )
  {
    result = Microsoft::WRL::ComPtr<IItemTileFactory>::As<ISimpleTileFactory>(v3, (int *)this + 36);
    if ( result >= 0 )
    {
      result = CAppListHelper::Initialize(*((CAppListHelper **)this + 33));
      if ( result >= 0 )
      {
        v5 = *((_DWORD *)this + 33);
        v6 = *(const ITEMIDLIST **)(v5 + 12);
        pshcne.fRecursive = 0;
        pshcne.pidl = v6;
        v7 = SHChangeNotifyRegister(*(HWND *)(v5 + 8), 32771, 6, 0x40Cu, 1, &pshcne);
        *((_DWORD *)this + 35) = v7;
        if ( v7 )
          return 0;
        else
          return -2147467259;
      }
    }
  }
  return result;
}
