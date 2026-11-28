/*
 * XREFs of ??1CSimpleAppList@@UAE@XZ @ 0x102B1ECC
 * Callers:
 *     ??_ECSimpleAppList@@UAEPAXI@Z @ 0x102B1F30 (--_ECSimpleAppList@@UAEPAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Destroy@CAppListHelper@@QAEXXZ @ 0x102B218D (-Destroy@CAppListHelper@@QAEXXZ.c)
 *     ?Release@CAppListHelper@@QAEKXZ @ 0x102B2519 (-Release@CAppListHelper@@QAEKXZ.c)
 */

void __thiscall CSimpleAppList::~CSimpleAppList(CSimpleAppList *this)
{
  ULONG v2; // eax
  CAppListHelper *v3; // ecx
  CAppListHelper *v4; // ecx

  v2 = *((_DWORD *)this + 35);
  *(_DWORD *)this = &CSimpleAppList::`vftable';
  if ( v2 )
    SHChangeNotifyDeregister(v2);
  v3 = (CAppListHelper *)*((_DWORD *)this + 33);
  if ( v3 )
  {
    CAppListHelper::Destroy(v3);
    v4 = (CAppListHelper *)*((_DWORD *)this + 33);
    *((_DWORD *)this + 33) = 0;
    if ( v4 )
      CAppListHelper::Release(v4);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 37);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 36);
  DirectUI::ItemList::~ItemList(this);
}
