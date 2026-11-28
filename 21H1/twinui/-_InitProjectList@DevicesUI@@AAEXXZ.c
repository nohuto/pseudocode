/*
 * XREFs of ?_InitProjectList@DevicesUI@@AAEXXZ @ 0x10403894
 * Callers:
 *     ?s_ProxyWndProc@DevicesUI@@CGJPAUHWND__@@IIJ@Z @ 0x10404DA0 (-s_ProxyWndProc@DevicesUI@@CGJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?_HandleProjectAvailableDevicesUpdated@DevicesUI@@AAEXXZ @ 0x10403455 (-_HandleProjectAvailableDevicesUpdated@DevicesUI@@AAEXXZ.c)
 *     ?Initialize@CCollapsibleDeviceList@@QAEJPAVElement@DirectUI@@PAUIUnknown@@@Z @ 0x10406610 (-Initialize@CCollapsibleDeviceList@@QAEJPAVElement@DirectUI@@PAUIUnknown@@@Z.c)
 */

void __thiscall DevicesUI::_InitProjectList(DevicesUI *this)
{
  HINSTANCE v2; // esi
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // eax
  unsigned __int16 v5; // ax
  DirectUI::Element *v6; // eax
  struct IUnknown *v7; // [esp-4h] [ebp-Ch]

  v2 = (HINSTANCE)operator new(0x23Cu);
  if ( v2 )
  {
    *((_DWORD *)v2 + 2) = 9530;
    *(_DWORD *)v2 = 0;
    *((_DWORD *)v2 + 1) = 0;
    *((_DWORD *)v2 + 3) = 0;
    *((_DWORD *)v2 + 4) = 0;
    *((_DWORD *)v2 + 5) = 0;
    *((_BYTE *)v2 + 568) = 0;
  }
  else
  {
    v2 = 0;
  }
  *((_DWORD *)this + 67) = v2;
  if ( v2
    && (v7 = (struct IUnknown *)*((_DWORD *)this + 107),
        v3 = StrToID(L"eDeviceList"),
        Descendent = DirectUI::Element::FindDescendent(this, v3),
        CCollapsibleDeviceList::Initialize(v2, Descendent, v7) >= 0)
    && (v5 = StrToID(L"eErrorPlaceHolder"),
        v6 = DirectUI::Element::FindDescendent(this, v5),
        DirectUI::Element::SetLayoutPos(v6, -3) >= 0)
    && (*(int (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 113) + 28))(
         *(_DWORD *)(**((_DWORD **)this + 113) + 28),
         *((_DWORD *)this + 113)) >= 0 )
  {
    DevicesUI::_HandleProjectAvailableDevicesUpdated(this);
    if ( (*(unsigned __int8 (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 113) + 32))(
           *(_DWORD *)(**((_DWORD **)this + 113) + 32),
           *((_DWORD *)this + 113)) )
    {
      *(_BYTE *)(*((_DWORD *)this + 105) + 12) = 1;
      DevicesUI::_HandleProjectAvailableDevicesUpdated(this);
    }
  }
  else
  {
    *(_BYTE *)(*((_DWORD *)this + 105) + 12) = 1;
    DevicesUI::_SyncUIToState(this);
  }
}
