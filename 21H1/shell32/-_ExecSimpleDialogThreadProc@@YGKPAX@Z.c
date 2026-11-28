/*
 * XREFs of ?_ExecSimpleDialogThreadProc@@YGKPAX@Z @ 0x69D0E7E0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@PAVCItemSidMapping@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAVCItemSidMapping@@@@V?$CSimpleArrayStandardCompareHelper@PAVCItemSidMapping@@@@V?$CSimpleArrayStandardMergeHelper@PAVCItemSidMapping@@@@@@QAEXXZ @ 0x6995507C (-RemoveAll@-$CTSimpleArray@PAVCItemSidMapping@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAVCItemSidMappin.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PAU_ITEMIDLIST_ABSOLUTE@@@@@@QAEJII@Z @ 0x69A222B8 (-_EnsureCapacity@-$CTSimpleArray@PAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAU_IT.c)
 *     ?DUI_TransformContentAlign@@YGHPAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@H1@Z @ 0x69CF21D4 (-DUI_TransformContentAlign@@YGHPAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@H1@Z.c)
 *     Microsoft::WRL::Details::MakeAndInitialize_CLambdaCommandHandler_IPopupCommand_unsigned_int_const_&_unsigned_int_const_&__lambda_dc63440da40ed0c0be0873d0b8987a92___ @ 0x69D0E2FD (Microsoft--WRL--Details--MakeAndInitialize_CLambdaCommandHandler_IPopupCommand_unsigned_int_cons.c)
 *     ?CreateDummyWindow@@YGPAUHWND__@@XZ @ 0x69D0E604 (-CreateDummyWindow@@YGPAUHWND__@@XZ.c)
 */

DWORD __stdcall _ExecSimpleDialogThreadProc(const unsigned __int16 ***a1)
{
  const unsigned __int16 **v1; // edi
  unsigned int v2; // ebx
  unsigned int v3; // eax
  unsigned __int16 *v4; // eax
  HWND v5; // edi
  int v6; // esi
  int v7; // ecx
  int v8; // edi
  int v9; // edx
  unsigned int v10; // ecx
  int v11; // edx
  int v12; // eax
  unsigned int *v13; // esi
  int v14; // ecx
  int v15; // eax
  void *v16; // esi
  _DWORD *v17; // eax
  int v18; // ecx
  int v19; // esi
  HWND v20; // eax
  _DWORD *v21; // ecx
  int v22; // edx
  char v24; // [esp+1h] [ebp-95h]
  int v25; // [esp+2h] [ebp-94h] BYREF
  void *v26; // [esp+6h] [ebp-90h]
  void *v27; // [esp+Ah] [ebp-8Ch]
  int v28; // [esp+Eh] [ebp-88h]
  unsigned int v29; // [esp+12h] [ebp-84h] BYREF
  void *v30; // [esp+16h] [ebp-80h]
  int v31; // [esp+1Ah] [ebp-7Ch]
  void *v32; // [esp+1Eh] [ebp-78h] BYREF
  unsigned int v33; // [esp+22h] [ebp-74h]
  HWND hWnd; // [esp+26h] [ebp-70h]
  void *v35; // [esp+2Ah] [ebp-6Ch]
  int *v36; // [esp+2Eh] [ebp-68h]
  void *v37; // [esp+32h] [ebp-64h] BYREF
  int v38; // [esp+36h] [ebp-60h]
  void *v39; // [esp+3Ah] [ebp-5Ch]
  unsigned int v40; // [esp+3Eh] [ebp-58h] BYREF
  int v41; // [esp+42h] [ebp-54h]
  int v42; // [esp+46h] [ebp-50h] BYREF
  int v43; // [esp+4Ah] [ebp-4Ch]
  DirectUI::Element *v44; // [esp+52h] [ebp-44h]
  void *v45; // [esp+56h] [ebp-40h]
  void *v46; // [esp+5Ah] [ebp-3Ch] BYREF
  LPVOID ppv; // [esp+5Eh] [ebp-38h] BYREF
  struct DirectUI::Element *v48[4]; // [esp+62h] [ebp-34h] BYREF
  HWND DummyWindow; // [esp+72h] [ebp-24h]
  const unsigned __int16 ***v50; // [esp+8Eh] [ebp-8h]

  v1 = *a1;
  v50 = a1;
  v48[3] = (struct DirectUI::Element *)v1;
  if ( (int)InitProcessPriv(14, &_ImageBase, 1, 1, 1) < 0 )
    return 0;
  if ( (int)InitThread(65538) < 0 )
    goto LABEL_38;
  v2 = 0;
  if ( DirectUI::RichText::Create(0, 0, v48) < 0 )
    goto LABEL_37;
  DirectUI::Element::SetAccessible((DirectUI::Element *)v45, 1);
  DirectUI::Element::SetAccRole((DirectUI::Element *)v45, 41);
  DirectUI::Element::SetID((DirectUI::Element *)v45, L"ExecSimpleDialogContentElement");
  DirectUI::RichText::SetConstrainLayout((DirectUI::RichText *)v45, 1);
  v3 = DUI_TransformContentAlign(v44, 0xCu, 0);
  DirectUI::Element::SetContentAlign(v44, v3);
  DirectUI::Element::SetContentString(v44, v1[3]);
  ppv = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppv);
  if ( CoCreateInstance(&CLSID_PopupWindowFactory, 0, 1u, &_GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1, &ppv) < 0 )
    goto LABEL_34;
  v4 = (unsigned __int16 *)*v1;
  HIBYTE(v43) = 0;
  DummyWindow = (HWND)v4;
  if ( !v4 )
  {
    DummyWindow = CreateDummyWindow();
    HIBYTE(v43) = DummyWindow != 0;
  }
  v38 = 9;
  v37 = ppv;
  (*(void (__thiscall **)(_DWORD))(*(_DWORD *)ppv + 12))(*(_DWORD *)(*(_DWORD *)ppv + 12));
  v5 = (HWND)v45;
  v42 = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v42);
  v6 = *(_DWORD *)v5;
  v36 = &v42;
  v35 = v48[2];
  v7 = *(_DWORD *)(v6 + 36);
  hWnd = v5;
  if ( (*(int (__thiscall **)(int))(v6 + 36))(v7) < 0 )
    goto LABEL_33;
  v33 = v40;
  v32 = v39;
  v8 = (*(int (__thiscall **)(_DWORD))(*(_DWORD *)v39 + 172))(*(_DWORD *)(*(_DWORD *)v39 + 172));
  if ( v8 < 0 )
    goto LABEL_30;
  v38 = 0;
  v9 = *(_DWORD *)v37;
  v31 = *(_DWORD *)(v40 + 8);
  v30 = v37;
  (*(void (__thiscall **)(_DWORD))(v9 + 16))(*(_DWORD *)(v9 + 16));
  v40 = 0;
  v10 = 0;
  v41 = 0;
  v42 = 0;
  v43 = 0;
  v44 = 0;
  while ( 1 )
  {
    v11 = v38;
    if ( v10 >= *(_DWORD *)(v38 + 20) )
      break;
    v46 = v45;
    v12 = *(_DWORD *)(v38 + 16);
    v37 = 0;
    v13 = (unsigned int *)(v12 + 4 * v10);
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v37);
    v8 = Microsoft::WRL::Details::MakeAndInitialize_CLambdaCommandHandler_IPopupCommand_unsigned_int_const___unsigned_int_const____lambda_dc63440da40ed0c0be0873d0b8987a92___(
           &v37,
           v13,
           v13,
           (int)&v46);
    if ( v8 >= 0 )
    {
      v15 = v41;
      v8 = 0;
      v16 = v37;
      if ( v41 != v43 )
        goto LABEL_15;
      v8 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
             (unsigned int)&v40,
             0,
             (unsigned int)v37,
             v41 + 1,
             v14);
      if ( v8 >= 0 )
      {
        v15 = v41;
LABEL_15:
        v41 = v15 + 1;
        v17 = (_DWORD *)(v40 - 4 + 4 * (v15 + 1));
        if ( v17 )
          *v17 = v16;
        v37 = 0;
      }
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v37);
    v10 = (unsigned int)v44 + 1;
    v44 = (DirectUI::Element *)((char *)v44 + 1);
    if ( v8 < 0 )
    {
      v11 = v38;
      break;
    }
  }
  if ( v8 >= 0 )
  {
    v29 = v40;
    v28 = *(_DWORD *)(v11 + 20);
    v18 = *(_DWORD *)v35;
    v27 = v35;
    v8 = (*(int (__thiscall **)(_DWORD))(v18 + 32))(*(_DWORD *)(v18 + 32));
    if ( v8 >= 0 )
    {
      v19 = *(_DWORD *)v32;
      v26 = (void *)(*((_DWORD *)v35 + 5) - *((_DWORD *)v35 + 6) - 1);
      (*(void (__thiscall **)(_DWORD, void *))(v19 + 44))(*(_DWORD *)(v19 + 44), v32);
      (*(void (__thiscall **)(_DWORD, void *, int))(*(_DWORD *)v30 + 60))(
        *(_DWORD *)(*(_DWORD *)v30 + 60),
        v30,
        *(_DWORD *)(v33 + 20) - *(_DWORD *)(v33 + 28) - 1);
    }
  }
  v20 = hWnd;
  if ( hWnd )
  {
    v21 = (_DWORD *)v33;
    do
    {
      v22 = v21[v2];
      if ( v22 )
      {
        (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v22 + 8))(*(_DWORD *)(*(_DWORD *)v22 + 8), v21[v2]);
        v20 = (HWND)v33;
        v21 = v32;
      }
      ++v2;
    }
    while ( v2 < (unsigned int)v20 );
  }
  CTSimpleArray<CItemSidMapping *,4294967294,CTPolicyCoTaskMem<CItemSidMapping *>,CSimpleArrayStandardCompareHelper<CItemSidMapping *>,CSimpleArrayStandardMergeHelper<CItemSidMapping *>>::RemoveAll((int)&v32);
  CTSimpleArray<CItemSidMapping *,4294967294,CTPolicyCoTaskMem<CItemSidMapping *>,CSimpleArrayStandardCompareHelper<CItemSidMapping *>,CSimpleArrayStandardMergeHelper<CItemSidMapping *>>::RemoveAll((int)&v32);
  if ( v8 < 0
    || (v8 = (*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)v27 + 136))(*(_DWORD *)(*(_DWORD *)v27 + 136), v27),
        v8 < 0) )
  {
LABEL_30:
    *((_DWORD *)v37 + 1) = v8;
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v26 + 148))(*(_DWORD *)(*(_DWORD *)v26 + 148), v26);
  }
  StartMessagePump();
  if ( v24 )
    DestroyWindow(hWnd);
LABEL_33:
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v25);
LABEL_34:
  if ( v26 )
    DirectUI::Element::Destroy((DirectUI::Element *)v26, 1);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v29);
LABEL_37:
  UnInitThread();
LABEL_38:
  UnInitProcessPriv(&_ImageBase);
  return 0;
}
