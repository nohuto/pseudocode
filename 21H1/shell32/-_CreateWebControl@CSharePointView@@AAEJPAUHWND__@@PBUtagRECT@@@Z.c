/*
 * XREFs of ?_CreateWebControl@CSharePointView@@AAEJPAUHWND__@@PBUtagRECT@@@Z @ 0x69C1DA5F
 * Callers:
 *     ?CreateViewWindow@CSharePointView@@UAGJPAUIShellView@@PBUFOLDERSETTINGS@@PAUIShellBrowser@@PAUtagRECT@@PAPAUHWND__@@@Z @ 0x69C1CA20 (-CreateViewWindow@CSharePointView@@UAGJPAUIShellView@@PBUFOLDERSETTINGS@@PAUIShellBrowser@@PAUta.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHFusionCreateWindow@44 @ 0x698F0401 (_SHFusionCreateWindow@44.c)
 *     _SHFusionCreateWindowEx@48 @ 0x699528F7 (_SHFusionCreateWindowEx@48.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_DestroyWebControl@CSharePointView@@AAEXXZ @ 0x69C1DC5F (-_DestroyWebControl@CSharePointView@@AAEXXZ.c)
 *     ?_Navigate@CSharePointView@@AAEJXZ @ 0x69C1E2C8 (-_Navigate@CSharePointView@@AAEJXZ.c)
 *     ?_RegisterWindowClasses@CSharePointView@@AAEXXZ @ 0x69C1EA6E (-_RegisterWindowClasses@CSharePointView@@AAEXXZ.c)
 */

int __thiscall CSharePointView::_CreateWebControl(CSharePointView *this, HWND hWndParent, const struct tagRECT *a3)
{
  HWND Window; // eax
  HWND v5; // ecx
  int v6; // edi
  _DWORD *v7; // esi
  HWND v9; // [esp-4h] [ebp-48h]
  WPARAM v10; // [esp+4h] [ebp-40h]
  WPARAM v11; // [esp+4h] [ebp-40h]
  LPARAM v12; // [esp+Ch] [ebp-38h]
  LPARAM v13; // [esp+Ch] [ebp-38h]
  LPARAM v14; // [esp+Ch] [ebp-38h]
  void *v15; // [esp+1Ch] [ebp-28h] BYREF
  unsigned int v16[2]; // [esp+20h] [ebp-24h] BYREF
  int v17; // [esp+28h] [ebp-1Ch] BYREF
  GUID v18; // [esp+2Ch] [ebp-18h]
  char *v19; // [esp+3Ch] [ebp-8h]

  CSharePointView::_RegisterWindowClasses(this);
  Window = SHFusionCreateWindowEx(
             0x10000u,
             L"SharePointView",
             0,
             0x56010000u,
             a3->left,
             a3->top,
             a3->right - a3->left,
             a3->bottom - a3->top,
             hWndParent,
             0,
             g_hinst,
             this);
  *((_DWORD *)this + 433) = Window;
  if ( Window )
  {
    v5 = SHFusionCreateWindow(
           L"OCHost",
           0,
           0x46010000u,
           0,
           0,
           a3->right - a3->left,
           a3->bottom - a3->top,
           Window,
           0,
           g_hinst,
           0);
    *((_DWORD *)this + 434) = v5;
    if ( v5 )
    {
      v17 = 24;
      v18 = CLSID_WebBrowser;
      v19 = (char *)this + 8;
      HIDWORD(v10) = &v17;
      LODWORD(v10) = 0;
      v6 = SendMessageW(v5, 0x401u, v10, v12);
      if ( v6 < 0 )
        return v6;
      v16[0] = (unsigned int)&_GUID_d30c1661_cdaf_11d0_8a3e_00c04fc9e26e;
      HIDWORD(v11) = v16;
      LODWORD(v11) = 8;
      v9 = (HWND)*((_DWORD *)this + 434);
      v7 = (_DWORD *)((char *)this + 1764);
      v16[1] = (unsigned int)this + 1764;
      v6 = SendMessageW(v9, 0x400u, v11, v13);
      if ( v6 >= 0 )
      {
        if ( *v7 )
        {
          v6 = (**(int (__thiscall ***)(_DWORD, _DWORD, GUID *, void **))*v7)(
                 **(_DWORD **)*v7,
                 *v7,
                 &_GUID_86d52e11_94a8_11d0_82af_00c04fd5ae38,
                 &v15);
          if ( v6 < 0 )
            goto LABEL_14;
          v6 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v15 + 40))(
                 *(_DWORD *)(*(_DWORD *)v15 + 40),
                 v15,
                 v16);
          if ( v6 >= 0 )
          {
            v16[0] |= 0x54u;
            v6 = (*(int (__thiscall **)(_DWORD, void *, unsigned int))(*(_DWORD *)v15 + 36))(
                   *(_DWORD *)(*(_DWORD *)v15 + 36),
                   v15,
                   v16[0]);
            if ( v6 >= 0 )
            {
              v6 = ConnectToConnectionPoint(
                     this != 0 ? (IUnknown *)this + 1 : 0,
                     &DIID_DWebBrowserEvents2,
                     1,
                     *((IUnknown **)this + 441),
                     (DWORD *)this + 439,
                     0);
              if ( v6 >= 0 )
              {
                SendMessageW(*((HWND *)this + 434), 0x403u, 0x1FFFFFFFBuLL, v14);
                CSharePointView::_Navigate(this);
              }
            }
          }
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v15 + 8))(*(_DWORD *)(*(_DWORD *)v15 + 8), v15);
        }
        if ( v6 >= 0 )
          return v6;
      }
LABEL_14:
      CSharePointView::_DestroyWebControl(this);
      return v6;
    }
  }
  return -2147467259;
}
