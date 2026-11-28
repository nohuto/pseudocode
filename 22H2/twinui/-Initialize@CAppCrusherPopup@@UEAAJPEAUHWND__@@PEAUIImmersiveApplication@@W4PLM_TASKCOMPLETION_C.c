/*
 * XREFs of ?Initialize@CAppCrusherPopup@@UEAAJPEAUHWND__@@PEAUIImmersiveApplication@@W4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@AEBUtagRECT@@@Z @ 0x180149480
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveApplication@@@Z @ 0x18001D1A0 (--4-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveApplication@@@Z.c)
 *     ??4?$ComPtr@UIPopupWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18003F000 (--4-$ComPtr@UIPopupWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?IsEmpty@CRect@Geometry@@QEBA_NXZ @ 0x18009B5C0 (-IsEmpty@CRect@Geometry@@QEBA_NXZ.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ??$WeakReferenceCallback@VCAppCrusherPopup@@UIPopupEventHandler@@PEAUIPopupWindow@@@WRL@Microsoft@@YAJPEAVCAppCrusherPopup@@P82@EAAJPEAUIPopupWindow@@@ZPEAPEAUIPopupEventHandler@@@Z @ 0x180148DA8 (--$WeakReferenceCallback@VCAppCrusherPopup@@UIPopupEventHandler@@PEAUIPopupWindow@@@WRL@Microsof.c)
 *     ?_SetDUIContent@CAppCrusherPopup@@AEAAJPEAUIPopupWindow@@@Z @ 0x180149BD0 (-_SetDUIContent@CAppCrusherPopup@@AEAAJPEAUIPopupWindow@@@Z.c)
 *     ?_SetPopupCommands@CAppCrusherPopup@@AEAAJPEAUIPopupWindow@@@Z @ 0x180149DE0 (-_SetPopupCommands@CAppCrusherPopup@@AEAAJPEAUIPopupWindow@@@Z.c)
 */

__int64 __fastcall CAppCrusherPopup::Initialize(__int64 a1, __int64 a2, __int64 a3, int a4, LONG *a5)
{
  int Instance; // ebx
  LPVOID v10; // rbx
  __int64 v12; // [rsp+30h] [rbp-50h] BYREF
  struct IPopupWindow *v13; // [rsp+38h] [rbp-48h] BYREF
  LPVOID ppv[2]; // [rsp+40h] [rbp-40h] BYREF
  HWND hWnd[2]; // [rsp+50h] [rbp-30h] BYREF
  tagRECT Rect; // [rsp+60h] [rbp-20h] BYREF

  Microsoft::WRL::ComPtr<IImmersiveApplication>::operator=((__int64 *)(a1 + 32), a3);
  ppv[0] = 0LL;
  *(_DWORD *)(a1 + 40) = a4;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
  Instance = CoCreateInstance(&CLSID_PopupWindowFactory, 0LL, 1u, &GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1, ppv);
  if ( Instance >= 0 )
  {
    (*(void (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv[0] + 24LL))(ppv[0], 16LL);
    Rect.left = *a5;
    Rect.top = a5[1];
    Rect.right = a5[2];
    Rect.bottom = a5[3];
    if ( Geometry::CRect::IsEmpty((Geometry::CRect *)&Rect) )
    {
      v12 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
      if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)a3 + 24LL))(
             a3,
             0LL,
             &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
             &v12) >= 0
        && (*(int (__fastcall **)(__int64, HWND *))(*(_QWORD *)v12 + 32LL))(v12, hWnd) >= 0
        && GetWindowRect(hWnd[0], &Rect) )
      {
        Rect.left += (Rect.right - Rect.left) / 2;
        Rect.right = Rect.left + 1;
        Rect.top += (Rect.bottom - Rect.top) / 2;
        Rect.bottom = Rect.top + 1;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    }
    v13 = 0LL;
    v10 = ppv[0];
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v13);
    Instance = (*(__int64 (__fastcall **)(LPVOID, __int64, tagRECT *, __int64, struct IPopupWindow **))(*(_QWORD *)v10 + 48LL))(
                 v10,
                 a2,
                 &Rect,
                 1LL,
                 &v13);
    if ( Instance >= 0 )
    {
      Instance = CAppCrusherPopup::_SetDUIContent((CAppCrusherPopup *)(a1 - 40), v13);
      if ( Instance >= 0 )
      {
        Instance = CAppCrusherPopup::_SetPopupCommands((CAppCrusherPopup *)(a1 - 40), v13);
        if ( Instance >= 0 )
        {
          LODWORD(hWnd[1]) = 0;
          v12 = 0LL;
          hWnd[0] = (HWND)CAppCrusherPopup::OnDismiss;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
          Instance = Microsoft::WRL::WeakReferenceCallback<CAppCrusherPopup,IPopupEventHandler,IPopupWindow *>(
                       a1 - 40,
                       (__int128 *)hWnd,
                       &v12);
          if ( Instance >= 0 )
          {
            Instance = (*(__int64 (__fastcall **)(struct IPopupWindow *, __int64))(*(_QWORD *)v13 + 168LL))(v13, v12);
            if ( Instance >= 0 )
              Microsoft::WRL::ComPtr<IPopupWindow>::operator=((__int64 *)(a1 + 24), (__int64 *)&v13);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
        }
      }
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v13);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
  return (unsigned int)Instance;
}
