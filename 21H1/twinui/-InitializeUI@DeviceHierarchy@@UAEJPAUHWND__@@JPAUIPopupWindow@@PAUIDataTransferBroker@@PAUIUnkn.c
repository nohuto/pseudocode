/*
 * XREFs of ?InitializeUI@DeviceHierarchy@@UAEJPAUHWND__@@JPAUIPopupWindow@@PAUIDataTransferBroker@@PAUIUnknown@@@Z @ 0x10405550
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InitializeUI@FlowUIBase@@UAEJPAUHWND__@@JPAUIPopupWindow@@PAUIDataTransferBroker@@PAUIUnknown@@@Z @ 0x10378020 (-InitializeUI@FlowUIBase@@UAEJPAUHWND__@@JPAUIPopupWindow@@PAUIDataTransferBroker@@PAUIUnknown@@.c)
 *     ?_SetThemedIcon@AnimatedTouchButton@@AAEJXZ @ 0x1037AB9D (-_SetThemedIcon@AnimatedTouchButton@@AAEJXZ.c)
 *     ??$IsSubclassOf@VAnimatedTouchButton@@@@YGHPAVElement@DirectUI@@@Z @ 0x1040520B (--$IsSubclassOf@VAnimatedTouchButton@@@@YGHPAVElement@DirectUI@@@Z.c)
 */

int __thiscall DeviceHierarchy::InitializeUI(
        DeviceHierarchy *this,
        HWND hwnd,
        int a3,
        struct IPopupWindow *a4,
        struct IDataTransferBroker *a5,
        struct IUnknown *a6)
{
  DeviceHierarchy *v6; // ebx
  char *v7; // esi
  unsigned __int16 v8; // ax
  unsigned __int16 v9; // ax
  unsigned int v10; // esi
  int v11; // eax
  int result; // eax
  bool v13; // sf
  unsigned __int16 v14; // ax
  struct DirectUI::Element *Descendent; // eax
  struct DirectUI::Element *v16; // ebx
  AnimatedTouchButton *v17; // edi
  int v18; // edx

  v6 = this;
  v7 = (char *)this + 284;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 71);
  ((void (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IUnknown *, GUID *, char *))a6->QueryInterface)(
    a6->QueryInterface,
    a6,
    &_GUID_2364a3f2_693e_440c_a2c6_71b51819e87f,
    v7);
  v8 = StrToID(L"eProgressContainer");
  *((_DWORD *)v6 + 68) = DirectUI::Element::FindDescendent(v6, v8);
  v9 = StrToID(L"eAppName");
  v10 = 0;
  *((_DWORD *)v6 + 69) = DirectUI::Element::FindDescendent(v6, v9);
  v11 = SHCreateWorkerWindowW(DeviceHierarchy::s_ProxyWndProc, 0, 0, 0, 0, v6);
  *((_DWORD *)v6 + 67) = v11;
  if ( v11 )
  {
    result = FlowUIBase::InitializeUI(v6, hwnd, a3, a4, a5, a6);
    if ( result >= 0 )
    {
      do
      {
        if ( result < 0 )
          break;
        v14 = StrToID((char *)&rgDeviceHierarchyTiles + v10 * 4);
        Descendent = DirectUI::Element::FindDescendent(v6, v14);
        v16 = Descendent;
        v17 = 0;
        if ( Descendent && IsSubclassOf<AnimatedTouchButton>(Descendent) )
          v17 = v16;
        v18 = dword_1043B5D4[v10];
        *((_DWORD *)v17 + 66) = dword_1043B5D0[v10];
        *((_DWORD *)v17 + 67) = v18;
        result = AnimatedTouchButton::_SetThemedIcon(v17);
        v6 = this;
        v10 += 18;
      }
      while ( v10 < 18 );
    }
  }
  else
  {
    result = GetLastError();
    v13 = result < 0;
    if ( result > 0 )
    {
      result = (unsigned __int16)result | 0x80070000;
      v13 = result < 0;
    }
    if ( !v13 )
      return -2147467259;
  }
  return result;
}
