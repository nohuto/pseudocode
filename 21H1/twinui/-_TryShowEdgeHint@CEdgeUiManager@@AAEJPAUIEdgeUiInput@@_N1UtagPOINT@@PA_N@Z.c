/*
 * XREFs of ?_TryShowEdgeHint@CEdgeUiManager@@AAEJPAUIEdgeUiInput@@_N1UtagPOINT@@PA_N@Z @ 0x10234B5D
 * Callers:
 *     ?MouseHitCornerOrEdge@CEdgeUiManager@@UAGJPAUIEdgeUiInput@@_N1UtagPOINT@@PA_NPAPAUIEdgeUiMouseInvocation@@@Z @ 0x10233AB0 (-MouseHitCornerOrEdge@CEdgeUiManager@@UAGJPAUIEdgeUiInput@@_N1UtagPOINT@@PA_NPAPAUIEdgeUiMouseIn.c)
 *     ?TouchSwipeStart@CEdgeUiManager@@UAGJPAUIEdgeUiInput@@_NUtagPOINT@@PA_NPAPAUIEdgeUiTouchInvocation@@4@Z @ 0x10233F70 (-TouchSwipeStart@CEdgeUiManager@@UAGJPAUIEdgeUiInput@@_NUtagPOINT@@PA_NPAPAUIEdgeUiTouchInvocati.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_HideHint@CEdgeUiManager@@AAEX_N@Z @ 0x100A1048 (-_HideHint@CEdgeUiManager@@AAEX_N@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ @ 0x100A19BE (-InternalRelease@-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x100AB0F6 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ?SHIsSameObject@@YGHPAUIUnknown@@0@Z @ 0x100C1E77 (-SHIsSameObject@@YGHPAUIUnknown@@0@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??0CPropertyStoreHelper@@QAE@PAUIPropertyStore@@@Z @ 0x100C9963 (--0CPropertyStoreHelper@@QAE@PAUIPropertyStore@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??4?$ComPtr@UIEdgeUiHint@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x101EEF1A (--4-$ComPtr@UIEdgeUiHint@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 *     ??$GetAsInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAJ@Z @ 0x1023286A (--$GetAsInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagproperty.c)
 *     ?GetTargetApplicationFromPoint@CEdgeUiManager@@UAGJUtagPOINT@@HPAPAUIImmersiveApplication@@@Z @ 0x10233120 (-GetTargetApplicationFromPoint@CEdgeUiManager@@UAGJUtagPOINT@@HPAPAUIImmersiveApplication@@@Z.c)
 *     ?_AcquireInvokerForComponent@CEdgeUiManager@@AAEJW4EDGEUI_COMPONENT@@ABU_GUID@@PAPAX@Z @ 0x10234459 (-_AcquireInvokerForComponent@CEdgeUiManager@@AAEJW4EDGEUI_COMPONENT@@ABU_GUID@@PAPAX@Z.c)
 */

void *__thiscall CEdgeUiManager::_TryShowEdgeHint(
        CEdgeUiManager *this,
        struct IEdgeUiInput *a2,
        bool a3,
        bool a4,
        struct tagPOINT a5,
        bool *a6)
{
  bool v6; // bl
  CEdgeUiManager *v7; // edi
  HWND v8; // eax
  void *v9; // edi
  int v10; // edx
  HRESULT TargetApplicationFromPoint; // eax
  struct IImmersiveApplication *v12; // edi
  void *v13; // eax
  void *v14; // eax
  int **v15; // ecx
  int v16; // eax
  bool v17; // zf
  void *v18; // eax
  int **v19; // eax
  int v21[6]; // [esp-18h] [ebp-4Ch] BYREF
  unsigned int v22; // [esp+0h] [ebp-34h]
  const char *v23; // [esp+4h] [ebp-30h]
  int v24; // [esp+8h] [ebp-2Ch]
  int v25; // [esp+Ch] [ebp-28h] BYREF
  LONG plRet; // [esp+10h] [ebp-24h] BYREF
  int v27; // [esp+14h] [ebp-20h] BYREF
  CEdgeUiManager *v28; // [esp+18h] [ebp-1Ch]
  int v29; // [esp+1Ch] [ebp-18h] BYREF
  void *ppvOut; // [esp+20h] [ebp-14h] BYREF
  struct IPropertyStore *v31; // [esp+24h] [ebp-10h] BYREF
  int v32; // [esp+28h] [ebp-Ch] BYREF
  struct IImmersiveApplication *v33; // [esp+2Ch] [ebp-8h] BYREF
  int **v34; // [esp+30h] [ebp-4h] BYREF
  int retaddr; // [esp+38h] [ebp+4h]

  v33 = 0;
  v6 = 0;
  *(_BYTE *)a5.x = 0;
  v7 = this;
  v28 = this;
  if ( !a3 )
  {
    v21[5] = (int)&a5.y;
    v8 = (HWND)(*(int (__thiscall **)(_DWORD, struct IEdgeUiInput *))(*(_DWORD *)a2 + 12))(
                 *(_DWORD *)(*(_DWORD *)a2 + 12),
                 a2);
    ClientToScreen(v8, (LPPOINT)&a5.y);
    ppvOut = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
    v9 = (void *)IUnknown_QueryService(
                   *((IUnknown **)v7 + 2),
                   (const GUID *const)&SID_FullScreenManager,
                   &_GUID_f0093591_bfa3_471f_b9f0_f17f8a979c6d,
                   &ppvOut);
    if ( (int)v9 < 0 )
    {
      v10 = 631;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        v10,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
        v9,
        v22,
        v23,
        v24);
LABEL_18:
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
      goto LABEL_38;
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v33);
    TargetApplicationFromPoint = CEdgeUiManager::GetTargetApplicationFromPoint(
                                   (IUnknown **)v28 + 17,
                                   (POINT)__PAIR64__((unsigned int)a6, a5.y),
                                   1,
                                   &v33);
    v9 = (void *)TargetApplicationFromPoint;
    if ( TargetApplicationFromPoint != -2147023728 )
    {
      if ( TargetApplicationFromPoint < 0 )
      {
        v10 = 637;
        goto LABEL_9;
      }
      v9 = (void *)(*(int (__thiscall **)(_DWORD, void *, struct IImmersiveApplication *, int *))(*(_DWORD *)ppvOut + 32))(
                     *(_DWORD *)(*(_DWORD *)ppvOut + 32),
                     ppvOut,
                     v33,
                     &v27);
      if ( (int)v9 < 0 )
      {
        v10 = 642;
        goto LABEL_9;
      }
      if ( v27 )
      {
        v31 = 0;
        v12 = v33;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v31);
        v13 = (void *)(*(int (__thiscall **)(_DWORD, struct IImmersiveApplication *, _DWORD, GUID *, struct IPropertyStore **))(*(_DWORD *)v12 + 24))(
                        *(_DWORD *)(*(_DWORD *)v12 + 24),
                        v12,
                        0,
                        &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                        &v31);
        v9 = v13;
        if ( (int)v13 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            648,
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
            v13,
            v22,
            v23,
            v24);
LABEL_17:
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v31);
          goto LABEL_18;
        }
        CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v29, v31);
        qmemcpy(v21, PKEY_ImmersiveApplication_FullScreenSystemOverlayMode, 0x14u);
        if ( CPropertyStoreHelperBase<IPropertyStore>::GetAsInt32<_tagpropertykey>(
               &v29,
               v21[0],
               v21[1],
               v21[2],
               v21[3],
               v21[4],
               &plRet) >= 0
          && plRet == 1 )
        {
          v6 = 1;
          v14 = (void *)(*(int (__thiscall **)(_DWORD, struct IEdgeUiInput *, int *))(*(_DWORD *)a2 + 16))(
                          *(_DWORD *)(*(_DWORD *)a2 + 16),
                          a2,
                          &v25);
          v9 = v14;
          if ( (int)v14 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              660,
              retaddr,
              (wil::details::in1diag3 *)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
              v14,
              v22,
              v23,
              v24);
            CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v29);
            goto LABEL_17;
          }
          v32 = 0;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v32);
          v32 = 0;
          if ( CEdgeUiManager::_AcquireInvokerForComponent(
                 (int)v28,
                 dword_10049250[v25],
                 (int)&_GUID_dec04b18_357e_41d8_9b71_b991243bea34,
                 &v32) >= 0 )
            v6 = (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v32 + 12))(*(_DWORD *)(*(_DWORD *)v32 + 12), v32) == 0;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v32);
        }
        CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v29);
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v31);
      }
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
    v7 = v28;
  }
  v34 = 0;
  Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)&v34);
  if ( (*(int (__thiscall **)(_DWORD, struct IEdgeUiInput *, int ***))(*(_DWORD *)a2 + 52))(
         *(_DWORD *)(*(_DWORD *)a2 + 52),
         a2,
         &v34) < 0 )
  {
    v6 = 0;
  }
  else
  {
    v15 = (int **)*((_DWORD *)v7 + 72);
    plRet = (LONG)v7 + 288;
    v16 = -SHIsSameObject(v15, v34);
    LOBYTE(v16) = v16 == 0;
    v17 = *((_DWORD *)v7 + 72) == 0;
    v25 = v16;
    if ( !v17 && (!v6 || (_BYTE)v16) )
    {
      CEdgeUiManager::_HideHint(v7, 0);
      LOBYTE(v16) = v25;
    }
    if ( v6 && (_BYTE)v16 )
    {
      v18 = (void *)((int (__thiscall *)(int, int **, _DWORD, struct IImmersiveApplication *, int))(*v34)[3])(
                      (*v34)[3],
                      v34,
                      *((_DWORD *)v7 + 2),
                      v33,
                      1);
      v9 = v18;
      if ( (int)v18 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          699,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
          v18,
          v22,
          v23,
          v24);
        goto LABEL_36;
      }
      Microsoft::WRL::ComPtr<IEdgeUiHint>::operator=((int *)plRet, (int *)&v34);
    }
  }
  v9 = 0;
  *(_BYTE *)a5.x = v6;
LABEL_36:
  v19 = v34;
  if ( v34 )
  {
    v34 = 0;
    ((void (__thiscall *)(int, int **))(*v19)[2])((*v19)[2], v19);
  }
LABEL_38:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v33);
  return v9;
}
