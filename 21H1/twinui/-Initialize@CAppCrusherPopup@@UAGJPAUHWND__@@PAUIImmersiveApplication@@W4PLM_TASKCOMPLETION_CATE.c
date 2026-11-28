/*
 * XREFs of ?Initialize@CAppCrusherPopup@@UAGJPAUHWND__@@PAUIImmersiveApplication@@W4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@ABUtagRECT@@@Z @ 0x101B3920
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QAEAAV012@PAUIImmersiveApplication@@@Z @ 0x1009CFA8 (--4-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QAEAAV012@PAUIImmersiveApplication@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x100A8C90 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?IsEmpty@CRect@Geometry@@QBE_NXZ @ 0x10122F5D (-IsEmpty@CRect@Geometry@@QBE_NXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$WeakReferenceCallback@VCAppCrusherPopup@@UIPopupEventHandler@@PAUIPopupWindow@@@WRL@Microsoft@@YGJPAVCAppCrusherPopup@@P82@AEJPAUIPopupWindow@@@ZPAPAUIPopupEventHandler@@@Z @ 0x101B32DB (--$WeakReferenceCallback@VCAppCrusherPopup@@UIPopupEventHandler@@PAUIPopupWindow@@@WRL@Microsoft.c)
 *     ?GetCenter@CRect@Geometry@@QBE?AUCPoint@2@XZ @ 0x101B3713 (-GetCenter@CRect@Geometry@@QBE-AUCPoint@2@XZ.c)
 *     ?_SetDUIContent@CAppCrusherPopup@@AAEJPAUIPopupWindow@@@Z @ 0x101B3E73 (-_SetDUIContent@CAppCrusherPopup@@AAEJPAUIPopupWindow@@@Z.c)
 *     ?_SetPopupCommands@CAppCrusherPopup@@AAEJPAUIPopupWindow@@@Z @ 0x101B4003 (-_SetPopupCommands@CAppCrusherPopup@@AAEJPAUIPopupWindow@@@Z.c)
 */

HRESULT __stdcall CAppCrusherPopup::Initialize(int *a1, int a2, int a3, int a4, tagRECT *a5)
{
  HRESULT v5; // esi
  LONG v6; // esi
  LONG v7; // ecx
  LPVOID v8; // edi
  tagRECT *v10; // [esp+3Ch] [ebp-30h] BYREF
  struct IPopupWindow *v11; // [esp+40h] [ebp-2Ch] BYREF
  LPVOID ppv; // [esp+44h] [ebp-28h] BYREF
  HWND hWnd; // [esp+48h] [ebp-24h] BYREF
  int v14; // [esp+4Ch] [ebp-20h]
  _DWORD v15[2]; // [esp+50h] [ebp-1Ch] BYREF
  tagRECT Rect; // [esp+58h] [ebp-14h] BYREF

  v14 = a2;
  v10 = a5;
  Microsoft::WRL::ComPtr<IImmersiveApplication>::operator=(a1 + 4, a3);
  ppv = 0;
  a1[5] = a4;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  v5 = CoCreateInstance(&CLSID_PopupWindowFactory, 0, 1u, &_GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1, &ppv);
  if ( v5 >= 0 )
  {
    (*(void (__thiscall **)(_DWORD, LPVOID, int))(*(_DWORD *)ppv + 12))(*(_DWORD *)(*(_DWORD *)ppv + 12), ppv, 16);
    Rect = *v10;
    if ( Geometry::CRect::IsEmpty((Geometry::CRect *)&Rect) )
    {
      v10 = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v10);
      if ( (*(int (__thiscall **)(_DWORD, int, _DWORD, GUID *, tagRECT **))(*(_DWORD *)a3 + 12))(
             *(_DWORD *)(*(_DWORD *)a3 + 12),
             a3,
             0,
             &_GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
             &v10) >= 0
        && (*(int (__thiscall **)(_DWORD, tagRECT *, HWND *))(v10->left + 16))(*(_DWORD *)(v10->left + 16), v10, &hWnd) >= 0
        && GetWindowRect(hWnd, &Rect) )
      {
        v6 = *Geometry::CRect::GetCenter(&Rect, v15);
        Rect.left = v6;
        v7 = Geometry::CRect::GetCenter(&Rect, v15)[1];
        Rect.right = v6 + 1;
        Rect.top = v7;
        Rect.bottom = v7 + 1;
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v10);
    }
    v11 = 0;
    v8 = ppv;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v11);
    v5 = (*(int (__thiscall **)(_DWORD, LPVOID, int, tagRECT *, int, struct IPopupWindow **))(*(_DWORD *)v8 + 24))(
           *(_DWORD *)(*(_DWORD *)v8 + 24),
           v8,
           v14,
           &Rect,
           1,
           &v11);
    if ( v5 >= 0 )
    {
      v5 = CAppCrusherPopup::_SetDUIContent((CAppCrusherPopup *)(a1 - 5), v11);
      if ( v5 >= 0 )
      {
        v5 = CAppCrusherPopup::_SetPopupCommands((CAppCrusherPopup *)(a1 - 5), v11);
        if ( v5 >= 0 )
        {
          v10 = 0;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v10);
          v5 = Microsoft::WRL::WeakReferenceCallback<CAppCrusherPopup,IPopupEventHandler,IPopupWindow *>(
                 (int)(a1 - 5),
                 (int *)&v10,
                 (int)CAppCrusherPopup::OnDismiss,
                 0);
          if ( v5 >= 0 )
          {
            v5 = (*(int (__thiscall **)(_DWORD, struct IPopupWindow *, tagRECT *))(*(_DWORD *)v11 + 84))(
                   *(_DWORD *)(*(_DWORD *)v11 + 84),
                   v11,
                   v10);
            if ( v5 >= 0 )
              Microsoft::WRL::ComPtr<IApplicationView>::operator=(a1 + 3, (int *)&v11);
          }
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v10);
        }
      }
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v11);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  return v5;
}
