/*
 * XREFs of ?InitializeUI@DeviceHierarchy@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnknown@@@Z @ 0x180440EA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18002AD38 (-ResultFromKnownLastError@@YAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ?InitializeUI@FlowUIBase@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnknown@@@Z @ 0x180389780 (-InitializeUI@FlowUIBase@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnkn.c)
 *     ?_SetThemedIcon@AnimatedTouchButton@@AEAAJXZ @ 0x18038D4B0 (-_SetThemedIcon@AnimatedTouchButton@@AEAAJXZ.c)
 *     ??$element_cast@VAnimatedTouchButton@@@@YAPEAVAnimatedTouchButton@@PEAVElement@DirectUI@@@Z @ 0x180440B94 (--$element_cast@VAnimatedTouchButton@@@@YAPEAVAnimatedTouchButton@@PEAVElement@DirectUI@@@Z.c)
 */

int __fastcall DeviceHierarchy::InitializeUI(
        DeviceHierarchy *this,
        HWND hWnd,
        int a3,
        struct IPopupWindow *a4,
        struct IDataTransferBroker *a5,
        struct IUnknown *a6)
{
  char *v6; // rbx
  unsigned __int16 v11; // ax
  unsigned __int16 v12; // ax
  __int64 v13; // rax
  int result; // eax
  __int64 v15; // rbx
  _DWORD *v16; // rdi
  unsigned __int16 v17; // ax
  struct DirectUI::Element *Descendent; // rax
  AnimatedTouchButton *v19; // rax
  int v20; // edx

  v6 = (char *)this + 480;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 60);
  ((void (__fastcall *)(struct IUnknown *, GUID *, char *))a6->QueryInterface)(
    a6,
    &GUID_2364a3f2_693e_440c_a2c6_71b51819e87f,
    v6);
  v11 = StrToID(L"eProgressContainer");
  *((_QWORD *)this + 57) = DirectUI::Element::FindDescendent(this, v11);
  v12 = StrToID(L"eAppName");
  *((_QWORD *)this + 58) = DirectUI::Element::FindDescendent(this, v12);
  v13 = SHCreateWorkerWindowW(DeviceHierarchy::s_ProxyWndProc, 0LL, 0LL);
  *((_QWORD *)this + 56) = v13;
  if ( v13 || (result = ResultFromKnownLastError(), result >= 0) )
  {
    result = FlowUIBase::InitializeUI(this, hWnd, a3, a4, a5, a6);
    if ( result >= 0 )
    {
      v15 = 0LL;
      v16 = &unk_1805B8560;
      do
      {
        if ( result < 0 )
          break;
        v17 = StrToID(&rgDeviceHierarchyTiles + 9 * v15);
        Descendent = DirectUI::Element::FindDescendent(this, v17);
        v19 = (AnimatedTouchButton *)element_cast<AnimatedTouchButton>((__int64)Descendent);
        v20 = v16[1];
        *((_DWORD *)v19 + 94) = *v16;
        *((_DWORD *)v19 + 95) = v20;
        result = AnimatedTouchButton::_SetThemedIcon(v19);
        v15 = (unsigned int)(v15 + 1);
        v16 += 18;
      }
      while ( !(_DWORD)v15 );
    }
  }
  return result;
}
