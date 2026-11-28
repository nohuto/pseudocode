/*
 * XREFs of ?_InvokeExternal@CTravelEntry@@IAEJPAUIUnknown@@@Z @ 0x69B86A39
 * Callers:
 *     ?Invoke@CTravelEntry@@UAGJPAUIUnknown@@@Z @ 0x69B85E20 (-Invoke@CTravelEntry@@UAGJPAUIUnknown@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?_UpdateTravelLog@CTravelEntry@@IAEJPAUIUnknown@@HH@Z @ 0x69B86F03 (-_UpdateTravelLog@CTravelEntry@@IAEJPAUIUnknown@@HH@Z.c)
 */

int __thiscall CTravelEntry::_InvokeExternal(CTravelEntry *this, struct IUnknown *punk)
{
  CTravelEntry *v2; // edi
  int (__thiscall *v3)(_DWORD, _DWORD, int, _DWORD, _DWORD, _DWORD); // ecx
  int v4; // edi
  CTravelEntry *v5; // ecx
  size_t v7; // [esp-4h] [ebp-88h]
  size_t v8; // [esp-4h] [ebp-88h]
  void *ppvOut; // [esp+10h] [ebp-74h] BYREF
  HWND phwnd; // [esp+14h] [ebp-70h] BYREF
  WINDOWPLACEMENT wndpl; // [esp+18h] [ebp-6Ch] BYREF
  unsigned int v13; // [esp+44h] [ebp-40h] BYREF
  int v14; // [esp+48h] [ebp-3Ch]
  RECT rcNormalPosition; // [esp+4Ch] [ebp-38h]

  phwnd = 0;
  v2 = this;
  IUnknown_GetWindow(punk, &phwnd);
  LODWORD(v7) = 60;
  memset(&v13, 0, v7);
  v14 = 0;
  v13 = 60;
  if ( phwnd )
  {
    LODWORD(v8) = 44;
    memset(&wndpl, 0, v8);
    wndpl.length = 44;
    GetWindowPlacement(phwnd, &wndpl);
    v14 = 1;
    rcNormalPosition = wndpl.rcNormalPosition;
    v2 = this;
    if ( wndpl.showCmd == 3 )
      v14 = 5;
  }
  (*(void (__thiscall **)(_DWORD, _DWORD, unsigned int *))(**((_DWORD **)v2 + 15) + 24))(
    *(_DWORD *)(**((_DWORD **)v2 + 15) + 24),
    *((_DWORD *)v2 + 15),
    &v13);
  v3 = *(int (__thiscall **)(_DWORD, _DWORD, int, _DWORD, _DWORD, _DWORD))(**((_DWORD **)v2 + 14) + 56);
  v4 = v3(v3, *((_DWORD *)v2 + 14), 4, 0, 0, *((_DWORD *)v2 + 15));
  if ( IUnknown_QueryService(punk, &IID_IWebBrowserApp, &_GUID_d30c1661_cdaf_11d0_8a3e_00c04fc9e26e, &ppvOut) >= 0 )
  {
    (*(void (__thiscall **)(_DWORD, void *, _DWORD))(*(_DWORD *)ppvOut + 164))(
      *(_DWORD *)(*(_DWORD *)ppvOut + 164),
      ppvOut,
      0);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  }
  CTravelEntry::_UpdateTravelLog(v5, punk, (int)v5, (int)v5);
  return v4;
}
