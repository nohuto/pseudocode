/*
 * XREFs of ?GetTargetApplicationFromPoint@CEdgeUiManager@@UAGJUtagPOINT@@HPAPAUIImmersiveApplication@@@Z @ 0x10233120
 * Callers:
 *     ?_TryShowEdgeHint@CEdgeUiManager@@AAEJPAUIEdgeUiInput@@_N1UtagPOINT@@PA_N@Z @ 0x10234B5D (-_TryShowEdgeHint@CEdgeUiManager@@AAEJPAUIEdgeUiInput@@_N1UtagPOINT@@PA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ @ 0x100A4130 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$As@UIWinRTApplicationView@@@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIWinRTApplicationView@@@WRL@Microsoft@@@Details@12@@Z @ 0x100B1C17 (--$As@UIWinRTApplicationView@@@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$C.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

HRESULT __stdcall CEdgeUiManager::GetTargetApplicationFromPoint(
        IUnknown **this,
        POINT pt,
        int a3,
        struct IImmersiveApplication **a4)
{
  HRESULT v4; // esi
  int v5; // edx
  LONG x; // ebx
  LONG v7; // ecx
  LONG y; // ecx
  void *v9; // eax
  void *v10; // eax
  void *v11; // esi
  int v12; // edx
  CEnumerableObjectCollection *v13; // edi
  int v14; // edi
  int v15; // esi
  void *v16; // eax
  unsigned int v18; // [esp+48h] [ebp-68h]
  const char *v19; // [esp+4Ch] [ebp-64h]
  int v20; // [esp+50h] [ebp-60h]
  int v21; // [esp+58h] [ebp-58h] BYREF
  _DWORD **v22; // [esp+5Ch] [ebp-54h] BYREF
  int v23; // [esp+60h] [ebp-50h] BYREF
  int v24; // [esp+64h] [ebp-4Ch] BYREF
  CEnumerableObjectCollection *v25; // [esp+68h] [ebp-48h] BYREF
  IUnknown **v26; // [esp+6Ch] [ebp-44h]
  void *v27; // [esp+70h] [ebp-40h] BYREF
  void *ppvOut; // [esp+74h] [ebp-3Ch] BYREF
  LONG v29; // [esp+78h] [ebp-38h]
  void *v30; // [esp+7Ch] [ebp-34h] BYREF
  unsigned int v31; // [esp+80h] [ebp-30h] BYREF
  int v32; // [esp+84h] [ebp-2Ch] BYREF
  struct IImmersiveApplication **v33; // [esp+88h] [ebp-28h]
  LONG v34; // [esp+8Ch] [ebp-24h] BYREF
  LONG v35; // [esp+90h] [ebp-20h]
  LONG v36; // [esp+94h] [ebp-1Ch]
  LONG v37; // [esp+98h] [ebp-18h]
  RECT rc; // [esp+9Ch] [ebp-14h] BYREF
  int retaddr; // [esp+B4h] [ebp+4h]

  ppvOut = 0;
  *a4 = 0;
  v26 = this;
  v33 = a4;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppvOut);
  v4 = IUnknown_QueryService(
         *(this - 15),
         &_GUID_880b26f8_9197_43d0_8045_8702d0d72000,
         &_GUID_880b26f8_9197_43d0_8045_8702d0d72000,
         &ppvOut);
  if ( v4 < 0 )
  {
    v5 = 1156;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      v5,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
      (void *)v4,
      v18,
      v19,
      v20);
    goto LABEL_47;
  }
  v4 = (*(int (__thiscall **)(_DWORD, void *, LONG *))(*(_DWORD *)ppvOut + 44))(
         *(_DWORD *)(*(_DWORD *)ppvOut + 44),
         ppvOut,
         &v34);
  if ( v4 < 0 )
  {
    v5 = 1158;
    goto LABEL_5;
  }
  x = pt.x;
  v7 = pt.x;
  if ( pt.x <= v34 )
    v7 = v34;
  if ( v7 >= v36 )
  {
    x = v36;
  }
  else if ( pt.x <= v34 )
  {
    x = v34;
  }
  y = pt.y;
  v29 = pt.y;
  if ( pt.y <= v35 )
    y = v35;
  if ( y >= v37 )
  {
    v29 = v37;
  }
  else if ( pt.y <= v35 )
  {
    v29 = v35;
  }
  v27 = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v27);
  v9 = (void *)IUnknown_QueryService(
                 *(v26 - 15),
                 &_GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
                 &_GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
                 &v27);
  v4 = (HRESULT)v9;
  if ( (int)v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      1163,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
      v9,
      v18,
      v19,
      v20);
    goto LABEL_46;
  }
  v30 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v30);
  v10 = (void *)IUnknown_QueryService(
                  *(v26 - 15),
                  &IID_IImmersiveApplicationManager,
                  &_GUID_9886efb0_afb3_4a35_b381_329935b32d5a,
                  &v30);
  v4 = (HRESULT)v10;
  if ( (int)v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      1166,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
      v10,
      v18,
      v19,
      v20);
    goto LABEL_45;
  }
  v25 = 0;
  v11 = v27;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v25);
  v4 = (*(int (__thiscall **)(_DWORD, void *, CEnumerableObjectCollection **))(*(_DWORD *)v11 + 16))(
         *(_DWORD *)(*(_DWORD *)v11 + 16),
         v11,
         &v25);
  if ( v4 < 0 )
  {
    v12 = 1169;
LABEL_26:
    wil::details::in1diag3::Return_Hr(
      v12,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
      (void *)v4,
      v18,
      v19,
      v20);
    goto LABEL_44;
  }
  v4 = (*(int (__thiscall **)(_DWORD, CEnumerableObjectCollection *, unsigned int *))(*(_DWORD *)v25 + 12))(
         *(_DWORD *)(*(_DWORD *)v25 + 12),
         v25,
         &v31);
  if ( v4 < 0 )
  {
    v12 = 1172;
    goto LABEL_26;
  }
  v26 = 0;
  if ( !v31 )
  {
LABEL_43:
    v4 = -2147023728;
    goto LABEL_44;
  }
  while ( 1 )
  {
    v21 = 0;
    v13 = v25;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v21);
    if ( (*(int (__thiscall **)(_DWORD, CEnumerableObjectCollection *, IUnknown **, GUID *, int *))(*(_DWORD *)v13 + 16))(
           *(_DWORD *)(*(_DWORD *)v13 + 16),
           v13,
           v26,
           &_GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513,
           &v21) >= 0 )
      break;
LABEL_37:
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v21);
    v26 = (IUnknown **)((char *)v26 + 1);
    if ( (unsigned int)v26 >= v31 )
      goto LABEL_43;
  }
  v23 = 0;
  v14 = v21;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v23);
  if ( (*(int (__thiscall **)(_DWORD, int, GUID *, int *))(*(_DWORD *)v14 + 52))(
         *(_DWORD *)(*(_DWORD *)v14 + 52),
         v14,
         &_GUID_f9b8d4b3_64da_447c_b1ba_68861510eed6,
         &v23) < 0
    || (*(int (__thiscall **)(_DWORD, int, RECT *))(*(_DWORD *)v23 + 12))(*(_DWORD *)(*(_DWORD *)v23 + 12), v23, &rc) < 0
    || !PtInRect(&rc, (POINT)__PAIR64__(v29, x)) )
  {
LABEL_36:
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v23);
    goto LABEL_37;
  }
  v24 = 0;
  if ( Microsoft::WRL::ComPtr<IApplicationView>::As<IWinRTApplicationView>(&v21, &v24) < 0 )
  {
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v24);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v23);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v21);
    goto LABEL_43;
  }
  v22 = 0;
  v15 = v24;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v22);
  (*(void (__thiscall **)(_DWORD, int, _DWORD ***))(*(_DWORD *)v15 + 12))(*(_DWORD *)(*(_DWORD *)v15 + 12), v15, &v22);
  if ( ((int (__thiscall *)(_DWORD, _DWORD **, int *))(*v22)[8])((*v22)[8], v22, &v32) < 0 || !v32 )
  {
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v22);
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v24);
    goto LABEL_36;
  }
  v16 = (void *)((int (__thiscall *)(_DWORD, _DWORD **, GUID *, struct IImmersiveApplication **))**v22)(
                  **v22,
                  v22,
                  &_GUID_8b14e88b_5663_4caf_b196_c31479262831,
                  v33);
  v4 = (HRESULT)v16;
  if ( (int)v16 < 0 )
    wil::details::in1diag3::Return_Hr(
      1194,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
      v16,
      v18,
      v19,
      v20);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v22);
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v24);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v23);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v21);
LABEL_44:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v25);
LABEL_45:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v30);
LABEL_46:
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v27);
LABEL_47:
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppvOut);
  return v4;
}
