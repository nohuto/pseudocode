/*
 * XREFs of ?_InitializeManipulationManager@CCrossSlideGestureProvider@@AAEJXZ @ 0x102B6A14
 * Callers:
 *     ?_InitializeRegion@CCrossSlideGestureProvider@@AAEJXZ @ 0x102B6AA1 (-_InitializeRegion@CCrossSlideGestureProvider@@AAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_FindTouchScrollViewers@CCrossSlideGestureProvider@@AAEXXZ @ 0x102B67F6 (-_FindTouchScrollViewers@CCrossSlideGestureProvider@@AAEXXZ.c)
 *     ?DUI_GetElementRootHWND@@YGJPAVElement@DirectUI@@PAPAUHWND__@@@Z @ 0x103CCB51 (-DUI_GetElementRootHWND@@YGJPAVElement@DirectUI@@PAPAUHWND__@@@Z.c)
 */

HRESULT __usercall CCrossSlideGestureProvider::_InitializeManipulationManager@<eax>(
        CCrossSlideGestureProvider *this@<ecx>,
        struct DirectUI::Element *a2@<esi>)
{
  int v3; // ebx
  HWND *v5; // [esp+0h] [ebp-8h]

  v3 = 0;
  if ( !*((_DWORD *)this + 28) )
    CCrossSlideGestureProvider::_FindTouchScrollViewers((DirectUI::Element **)this);
  if ( !*((_DWORD *)this + 31) )
  {
    DirectUI::Element::GetRoot(*((DirectUI::Element **)this + 48));
    DUI_GetElementRootHWND(a2, v5);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 31);
    return CoCreateInstance(
             &CLSID_DirectManipulationManager,
             0,
             1u,
             &_GUID_fbf5d3b4_70c7_4163_9322_5a6f660d6fbc,
             (LPVOID *)this + 31);
  }
  return v3;
}
