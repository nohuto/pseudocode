/*
 * XREFs of ?ShowFlyout@CMenuSFToolbar@@UAEXXZ @ 0x69CE3940
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CFlyoutMenuCallback@@QAE@PAVCMenuSFToolbar@@@Z @ 0x69CE1DF8 (--0CFlyoutMenuCallback@@QAE@PAVCMenuSFToolbar@@@Z.c)
 *     ?Release@CFlyoutMenuCallback@@UAGKXZ @ 0x69CE3630 (-Release@CFlyoutMenuCallback@@UAGKXZ.c)
 */

void __usercall CMenuSFToolbar::ShowFlyout(CMenuSFToolbar *this@<ecx>, int a2@<esi>)
{
  IUnknown **v3; // edi
  HANDLE ProcessHeap; // eax
  CFlyoutMenuCallback *v5; // ecx
  CFlyoutMenuCallback *v6; // eax
  unsigned int v7; // eax
  IUnknown *v8; // esi
  ULONG (__cdecl *AddRef)(IUnknown *__hidden); // edi
  void *v10; // ecx
  _BYTE v11[12]; // [esp-4h] [ebp-3Ch]
  IUnknown **v12; // [esp+8h] [ebp-30h]
  CFlyoutMenuCallback *v13; // [esp+Ch] [ebp-2Ch]
  HKEY phkResult; // [esp+10h] [ebp-28h] BYREF
  void *v15; // [esp+14h] [ebp-24h] BYREF
  _BYTE v16[4]; // [esp+18h] [ebp-20h] BYREF
  _DWORD v17[2]; // [esp+1Ch] [ebp-1Ch] BYREF
  tagRECT Rect; // [esp+24h] [ebp-14h] BYREF

  v3 = (IUnknown **)((char *)this + 120);
  v12 = (IUnknown **)((char *)this + 120);
  if ( CoCreateInstance(&CLSID_TrackShellMenu, 0, 1u, &_GUID_8278f932_2a3e_11d2_838f_00c04fd918d0, (LPVOID *)this + 30) >= 0 )
  {
    *(_DWORD *)v11 = 12;
    ProcessHeap = GetProcessHeap();
    v5 = (CFlyoutMenuCallback *)HeapAlloc(ProcessHeap, 8u, *(SIZE_T *)v11);
    if ( !v5 )
    {
      std::bad_alloc::bad_alloc((std::bad_alloc *)v16);
      _CxxThrowException(v10, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
    }
    v6 = CFlyoutMenuCallback::CFlyoutMenuCallback(v5, (CMenuSFToolbar *)((char *)this - 256));
    v13 = v6;
    if ( v6 )
    {
      ((void (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, CFlyoutMenuCallback *, int, int, int))(*v3)->__vftable[1].QueryInterface)(
        (*v3)->__vftable[1].QueryInterface,
        *v3,
        v6,
        1,
        -1,
        *((_DWORD *)this + 6) & 0x40000 | 0x10000004);
      IUnknown_SetSite(*v3, *(IUnknown **)(*((_DWORD *)this + 5) + 4));
      RegOpenKeyExW(*((HKEY *)this + 22), 0, 0, 0x2001Fu, &phkResult);
      if ( ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, _DWORD, _DWORD, HKEY, int))(*v3)->__vftable[1].Release)(
             (*v3)->__vftable[1].Release,
             *v3,
             *((_DWORD *)this - 26),
             *((_DWORD *)this - 27),
             phkResult,
             1065032) >= 0 )
      {
        if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, GUID *, void **, int))(*v3)->QueryInterface)(
               (*v3)->QueryInterface,
               *v3,
               &_GUID_6f51c646_0efe_4370_882a_c1f61cb27c3b,
               &v15,
               a2) >= 0 )
        {
          (*(void (__thiscall **)(_DWORD, void *, _DWORD))(*(_DWORD *)v15 + 64))(
            *(_DWORD *)(*(_DWORD *)v15 + 64),
            v15,
            *((_DWORD *)this + 3));
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v15 + 8))(*(_DWORD *)(*(_DWORD *)v15 + 8), v15);
        }
        GetWindowRect(*((HWND *)this - 23), &Rect);
        if ( Rect.right > *((_DWORD *)this + 18) + Rect.left )
          Rect.right = *((_DWORD *)this + 18) + Rect.left;
        v7 = SendMessageW((HWND)*((_DWORD *)this - 23), 0x43Au, 0LL, *(LPARAM *)&v11[4]);
        v8 = *v3;
        Rect.top = Rect.bottom - HIWORD(v7);
        v17[0] = Rect.right;
        v17[1] = Rect.top;
        AddRef = v8->__vftable[4].AddRef;
        GetWindowLongW(*((HWND *)this - 23), -20);
        ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, _DWORD, _DWORD *, tagRECT *))AddRef)(
          AddRef,
          v8,
          *((_DWORD *)this - 23),
          v17,
          &Rect);
        v3 = v12;
      }
      CFlyoutMenuCallback::Release(v13);
    }
    IUnknown_SetSite(*v3, 0);
    SafeRelease<IBrowserProgressSessionProvider>((int *)v3);
  }
}
