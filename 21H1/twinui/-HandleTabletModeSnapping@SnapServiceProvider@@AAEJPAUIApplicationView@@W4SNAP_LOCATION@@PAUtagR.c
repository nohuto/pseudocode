/*
 * XREFs of ?HandleTabletModeSnapping@SnapServiceProvider@@AAEJPAUIApplicationView@@W4SNAP_LOCATION@@PAUtagRECT@@@Z @ 0x103893BE
 * Callers:
 *     ?SnapToLocation@SnapServiceProvider@@UAGJPAUIApplicationView@@W4SNAP_LOCATION@@W4SNAP_TO_LOCATION_FLAGS@@PAUtagRECT@@@Z @ 0x103896F0 (-SnapToLocation@SnapServiceProvider@@UAGJPAUIApplicationView@@W4SNAP_LOCATION@@W4SNAP_TO_LOCATIO.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__thiscall SnapServiceProvider::HandleTabletModeSnapping(_DWORD *this, int a2, int a3, int a4)
{
  void *v5; // eax
  void *v6; // esi
  int v7; // edi
  void *v8; // eax
  int v9; // edi
  void *v10; // eax
  int v11; // edx
  int v12; // esi
  int v13; // edx
  int v14; // edx
  void *v15; // eax
  int v16; // esi
  void *v17; // eax
  int v18; // edi
  void *v19; // eax
  unsigned int v21; // [esp+0h] [ebp-34h]
  const char *v22; // [esp+4h] [ebp-30h]
  int v23; // [esp+8h] [ebp-2Ch]
  _DWORD v24[2]; // [esp+10h] [ebp-24h] BYREF
  int v25; // [esp+18h] [ebp-1Ch] BYREF
  int v26; // [esp+1Ch] [ebp-18h] BYREF
  int v27; // [esp+20h] [ebp-14h] BYREF
  int v28; // [esp+24h] [ebp-10h] BYREF
  int v29; // [esp+28h] [ebp-Ch] BYREF
  int v30; // [esp+2Ch] [ebp-8h] BYREF
  _DWORD **v31; // [esp+30h] [ebp-4h] BYREF
  int retaddr; // [esp+38h] [ebp+4h]

  v25 = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v25);
  v5 = (void *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)a2 + 40))(
                 *(_DWORD *)(*(_DWORD *)a2 + 40),
                 a2,
                 &v25);
  v6 = v5;
  if ( (int)v5 >= 0 )
  {
    v7 = this[5];
    v24[0] = 0;
    v24[1] = 0;
    v29 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v29);
    v8 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD *, GUID *, GUID *, int *))(*(_DWORD *)v7 + 48))(
                   *(_DWORD *)(*(_DWORD *)v7 + 48),
                   v7,
                   v24,
                   &_GUID_975d55f5_ce62_42c0_868a_eda817f3871e,
                   &_GUID_975d55f5_ce62_42c0_868a_eda817f3871e,
                   &v29);
    v6 = v8;
    if ( (int)v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        124,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snapserviceprovider.cpp",
        v8,
        v21,
        v22,
        v23);
LABEL_34:
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v29);
      goto LABEL_35;
    }
    v31 = 0;
    v9 = v29;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v31);
    v10 = (void *)(*(int (__thiscall **)(_DWORD, int, GUID *, GUID *, _DWORD ***))(*(_DWORD *)v9 + 40))(
                    *(_DWORD *)(*(_DWORD *)v9 + 40),
                    v9,
                    &CLSID_WindowArrangementOperation,
                    &_GUID_83266822_9e63_4b62_a1b4_75b389df3388,
                    &v31);
    v6 = v10;
    if ( (int)v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        127,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snapserviceprovider.cpp",
        v10,
        v21,
        v22,
        v23);
LABEL_33:
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v31);
      goto LABEL_34;
    }
    if ( a3 == 2 )
    {
      v6 = (void *)((int (__thiscall *)(_DWORD, _DWORD **, int, int))(*v31)[5])((*v31)[5], v31, a2, 5);
      if ( (int)v6 < 0 )
      {
        v11 = 131;
        goto LABEL_32;
      }
LABEL_20:
      if ( a4 )
      {
        v26 = 0;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v26);
        v15 = (void *)((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**v31)(
                        **v31,
                        v31,
                        &_GUID_c28f3b94_b47f_4211_8f2c_88d0b2d975bb,
                        &v26);
        v6 = v15;
        if ( (int)v15 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            154,
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snapserviceprovider.cpp",
            v15,
            v21,
            v22,
            v23);
LABEL_28:
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v26);
          goto LABEL_33;
        }
        v16 = v26;
        v27 = 0;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v27);
        v17 = (void *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v16 + 24))(
                        *(_DWORD *)(*(_DWORD *)v16 + 24),
                        v16,
                        &v27);
        v6 = v17;
        if ( (int)v17 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            157,
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snapserviceprovider.cpp",
            v17,
            v21,
            v22,
            v23);
LABEL_27:
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v27);
          goto LABEL_28;
        }
        v28 = 0;
        v18 = v27;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v28);
        v19 = (void *)(*(int (__thiscall **)(_DWORD, int, int, int *, _DWORD))(*(_DWORD *)v18 + 76))(
                        *(_DWORD *)(*(_DWORD *)v18 + 76),
                        v18,
                        a2,
                        &v28,
                        0);
        v6 = v19;
        if ( (int)v19 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            160,
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snapserviceprovider.cpp",
            v19,
            v21,
            v22,
            v23);
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v28);
          goto LABEL_27;
        }
        (*(void (__thiscall **)(_DWORD, int, _DWORD, int))(*(_DWORD *)v28 + 28))(
          *(_DWORD *)(*(_DWORD *)v28 + 28),
          v28,
          0,
          a4);
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v28);
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v27);
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v26);
      }
      v6 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD **))(*(_DWORD *)v29 + 44))(
                     *(_DWORD *)(*(_DWORD *)v29 + 44),
                     v29,
                     v31);
      if ( (int)v6 >= 0 )
        goto LABEL_33;
      v11 = 165;
LABEL_32:
      wil::details::in1diag3::Return_Hr(
        v11,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snapserviceprovider.cpp",
        v6,
        v21,
        v22,
        v23);
      goto LABEL_33;
    }
    v30 = 0;
    v12 = v29;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v30);
    v6 = (void *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v12 + 36))(
                   *(_DWORD *)(*(_DWORD *)v12 + 36),
                   v12,
                   &v30);
    if ( (int)v6 >= 0 )
    {
      if ( (*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v30 + 40))(*(_DWORD *)(*(_DWORD *)v30 + 40), v30, 1) != 2
        || (*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v30 + 92))(*(_DWORD *)(*(_DWORD *)v30 + 92), v30, a2) )
      {
        v14 = (a3 != 0) + 1;
      }
      else
      {
        v14 = (a3 != 0) + 3;
      }
      v6 = (void *)((int (__thiscall *)(_DWORD, _DWORD **, int, int))(*v31)[5])((*v31)[5], v31, a2, v14);
      if ( (int)v6 >= 0 )
      {
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v30);
        goto LABEL_20;
      }
      v13 = 148;
    }
    else
    {
      v13 = 136;
    }
    wil::details::in1diag3::Return_Hr(
      v13,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snapserviceprovider.cpp",
      v6,
      v21,
      v22,
      v23);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v30);
    goto LABEL_33;
  }
  wil::details::in1diag3::Return_Hr(
    120,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snapserviceprovider.cpp",
    v5,
    v21,
    v22,
    v23);
LABEL_35:
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v25);
  return v6;
}
