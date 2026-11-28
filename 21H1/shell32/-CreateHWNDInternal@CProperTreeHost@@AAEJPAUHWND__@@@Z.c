/*
 * XREFs of ?CreateHWNDInternal@CProperTreeHost@@AAEJPAUHWND__@@@Z @ 0x698C1171
 * Callers:
 *     ?CreateHWND@CProperTreeHost@@EAEPAUHWND__@@PAU2@@Z @ 0x698C1750 (-CreateHWND@CProperTreeHost@@EAEPAUHWND__@@PAU2@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SetupPinnedImageList@CProperTreeHost@@AAEJPAUHWND__@@@Z @ 0x698C0F24 (-SetupPinnedImageList@CProperTreeHost@@AAEJPAUHWND__@@@Z.c)
 *     ??$?4VCImmersiveContextMenuOwnerDrawHelper@@@?$ComPtr@UIImmersiveContextMenuOwnerDrawHelper@@@WRL@Microsoft@@QAEAAV012@$$QAV?$ComPtr@VCImmersiveContextMenuOwnerDrawHelper@@@12@@Z @ 0x698C137A (--$-4VCImmersiveContextMenuOwnerDrawHelper@@@-$ComPtr@UIImmersiveContextMenuOwnerDrawHelper@@@WR.c)
 *     ??$Make@VCImmersiveContextMenuOwnerDrawHelper@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCImmersiveContextMenuOwnerDrawHelper@@@12@XZ @ 0x698C13AB (--$Make@VCImmersiveContextMenuOwnerDrawHelper@@$$V@Details@WRL@Microsoft@@YG-AV-$ComPtr@VCImmers.c)
 *     ?UpdateFadingExpandoStyle@CProperTreeHost@@AAEXXZ @ 0x698C141B (-UpdateFadingExpandoStyle@CProperTreeHost@@AAEXXZ.c)
 *     ?_SetColors@CProperTreeHost@@AAEXXZ @ 0x698C1459 (-_SetColors@CProperTreeHost@@AAEXXZ.c)
 *     ?_SetPositioningValues@CProperTreeHost@@AAEJXZ @ 0x698C15A9 (-_SetPositioningValues@CProperTreeHost@@AAEJXZ.c)
 *     ?_RefreshCompColorSetting@CProperTreeHost@@AAEXXZ @ 0x698CA791 (-_RefreshCompColorSetting@CProperTreeHost@@AAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CProperTreeHost::CreateHWNDInternal(CProperTreeHost *this, HWND a2)
{
  char *v3; // edi
  void *Instance; // eax
  int v5; // esi
  int (__thiscall ***v6)(_DWORD, _DWORD, _DWORD, _DWORD); // esi
  int (__thiscall *v7)(_DWORD, _DWORD, GUID *, void **); // edi
  IUnknown **v8; // edi
  int (__thiscall *v9)(_DWORD, _DWORD, HWND, _DWORD, int); // ecx
  int v10; // eax
  IUnknown *v11; // esi
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // edi
  int v13; // eax
  HWND v14; // ecx
  unsigned int v16; // [esp+0h] [ebp-2Ch]
  const char *v17; // [esp+4h] [ebp-28h]
  int v18; // [esp+8h] [ebp-24h]
  HWND v19; // [esp+10h] [ebp-1Ch] BYREF
  void *v20; // [esp+14h] [ebp-18h] BYREF
  void *v21[4]; // [esp+18h] [ebp-14h] BYREF
  int v22; // [esp+28h] [ebp-4h]

  v3 = (char *)this + 256;
  *((_DWORD *)this + 62) = 0;
  v19 = a2;
  *((_DWORD *)this + 63) = a2;
  Instance = (void *)CoCreateInstance(
                       &CLSID_NamespaceTreeControl,
                       0,
                       1u,
                       &_GUID_7cc7aed8_290e_49bc_8945_c1401cc9306c,
                       (LPVOID *)this + 64);
  v5 = (int)Instance;
  if ( (int)Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\propertreehost.cpp",
      Instance,
      v16,
      v17,
      v18);
    return v5;
  }
  CProperTreeHost::_RefreshCompColorSetting(this);
  v20 = 0;
  v22 = 0;
  v6 = *(int (__thiscall ****)(_DWORD, _DWORD, _DWORD, _DWORD))v3;
  v7 = ***(int (__thiscall ****)(_DWORD, _DWORD, GUID *, void **))v3;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v20);
  v5 = v7(v7, v6, &_GUID_536e14ed_11f6_02db_49b8_63d48565d0ce, &v20);
  if ( v5 < 0 )
    goto LABEL_24;
  v5 = (*(int (__thiscall **)(_DWORD, void *, int))(*(_DWORD *)v20 + 12))(*(_DWORD *)(*(_DWORD *)v20 + 12), v20, 14);
  if ( v5 < 0 )
    goto LABEL_24;
  v8 = (IUnknown **)((char *)this + 256);
  v9 = *(int (__thiscall **)(_DWORD, _DWORD, HWND, _DWORD, int))(**((_DWORD **)this + 64) + 12);
  v5 = v9(v9, *((_DWORD *)this + 64), v19, 0, 268437193);
  if ( v5 < 0 )
    goto LABEL_24;
  v10 = GetSystemMetrics(4096)
      ? ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, int, int))(*v8)->__vftable[8].QueryInterface)(
          (*v8)->__vftable[8].QueryInterface,
          *v8,
          54,
          54)
      : ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, int, int))(*v8)->__vftable[8].QueryInterface)(
          (*v8)->__vftable[8].QueryInterface,
          *v8,
          55,
          55);
  v5 = v10;
  if ( v10 < 0
    || (v5 = CProperTreeHost::_SetPositioningValues(this), v5 < 0)
    || (v5 = ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, char *, char *))(*v8)->__vftable[1].AddRef)(
               (*v8)->__vftable[1].AddRef,
               *v8,
               this != 0 ? (char *)this + 216 : 0,
               (char *)this + 268),
        v5 < 0)
    || (v5 = CProperTreeHost::SetupPinnedImageList(this, v19), v5 < 0) )
  {
LABEL_24:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\propertreehost.cpp",
      (void *)v5,
      v16,
      v17,
      v18);
    goto LABEL_17;
  }
  CProperTreeHost::_SetColors(this);
  IUnknown_GetWindow(*v8, (HWND *)this + 62);
  CProperTreeHost::UpdateFadingExpandoStyle(this);
  v21[0] = 0;
  LOBYTE(v22) = 1;
  v11 = *v8;
  QueryInterface = (*v8)->QueryInterface;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(v21);
  v5 = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, GUID *, void **))QueryInterface)(
         QueryInterface,
         v11,
         &_GUID_bc42e041_204e_2427_8668_17a000d808e1,
         v21);
  if ( v5 < 0 )
    goto LABEL_27;
  v13 = Microsoft::WRL::Details::Make<CImmersiveContextMenuOwnerDrawHelper,>(&v19);
  Microsoft::WRL::ComPtr<IImmersiveContextMenuOwnerDrawHelper>::operator=<CImmersiveContextMenuOwnerDrawHelper>(
    (char *)this + 312,
    v13);
  v14 = v19;
  if ( v19 )
  {
    v19 = 0;
    (*(void (__thiscall **)(_DWORD, HWND))(*(_DWORD *)v14 + 8))(*(_DWORD *)(*(_DWORD *)v14 + 8), v14);
  }
  if ( !*((_DWORD *)this + 78) )
  {
    v5 = -2147024882;
LABEL_27:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\propertreehost.cpp",
      (void *)v5,
      v16,
      v17,
      v18);
    goto LABEL_16;
  }
  (*(void (__thiscall **)(_DWORD, void *, _DWORD))(*(_DWORD *)v21[0] + 12))(
    *(_DWORD *)(*(_DWORD *)v21[0] + 12),
    v21[0],
    *((_DWORD *)this + 78));
  v5 = 0;
LABEL_16:
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(v21);
LABEL_17:
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v20);
  return v5;
}
