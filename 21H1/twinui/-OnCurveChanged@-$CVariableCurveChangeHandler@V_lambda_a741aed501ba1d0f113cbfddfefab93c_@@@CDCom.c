/*
 * XREFs of ?OnCurveChanged@?$CVariableCurveChangeHandler@V_lambda_a741aed501ba1d0f113cbfddfefab93c_@@@CDCompAbstractThumbnail@@UAGJPAUIUIAnimationVariable2@@@Z @ 0x101334C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$SafeRelease@UIDCompositionAnimation@@@@YGXPAPAUIDCompositionAnimation@@@Z @ 0x100A724F (--$SafeRelease@UIDCompositionAnimation@@@@YGXPAPAUIDCompositionAnimation@@@Z.c)
 *     ?Release@?$CTSmartObj@PAMV?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewVectorMem@@@@@@QAEXXZ @ 0x100AA8D2 (-Release@-$CTSmartObj@PAMV-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewVectorMem@@@@@@QAEXX.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YGPAPAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x100AE4D5 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YGPAPAXV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ??$CopyTo@UIDCompositionAnimation@@@?$ComPtr@VCDCompositionVariableTransformer@@@WRL@Microsoft@@QBEJPAPAUIDCompositionAnimation@@@Z @ 0x100C6239 (--$CopyTo@UIDCompositionAnimation@@@-$ComPtr@VCDCompositionVariableTransformer@@@WRL@Microsoft@@.c)
 *     ??$Make@VCDCompositionVariableTransformer@@AAPAUIDCompositionAnimation@@HAAM@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCDCompositionVariableTransformer@@@12@AAPAUIDCompositionAnimation@@$$QAHAAM@Z @ 0x100C6264 (--$Make@VCDCompositionVariableTransformer@@AAPAUIDCompositionAnimation@@HAAM@Details@WRL@Microso.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$As@UIStoryboardExtraData@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@@Details@12@@Z @ 0x100D72B8 (--$As@UIStoryboardExtraData@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr@UIS.c)
 *     ?InternalRelease@?$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@IAEKXZ @ 0x100E2EA8 (-InternalRelease@-$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??_U@YAPAXIABUnothrow_t@std@@@Z @ 0x10127B08 (--_U@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??R_lambda_a741aed501ba1d0f113cbfddfefab93c_@@QBEJPAPAUIDCompositionAnimation@@H@Z @ 0x10132FB4 (--R_lambda_a741aed501ba1d0f113cbfddfefab93c_@@QBEJPAPAUIDCompositionAnimation@@H@Z.c)
 */

int __stdcall CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_a741aed501ba1d0f113cbfddfefab93c_>::OnCurveChanged(
        int a1,
        int a2)
{
  int v2; // ebx
  struct IDCompositionAnimation **v3; // eax
  int v4; // edi
  unsigned int v5; // ecx
  struct IDCompositionAnimation **v6; // edi
  int v7; // edx
  unsigned int v8; // eax
  int v9; // ecx
  struct IDCompositionAnimation *v10; // esi
  struct IDCompositionAnimationVtbl *lpVtbl; // edi
  int *v12; // eax
  int *v13; // esi
  int v14; // eax
  int v15; // eax
  int v16; // ecx
  int *v17; // esi
  unsigned int v18; // edi
  char *v19; // ebx
  int v21; // [esp+10h] [ebp-60h]
  int v22; // [esp+1Ch] [ebp-54h]
  int *v23; // [esp+20h] [ebp-50h] BYREF
  struct IDCompositionAnimation **v24; // [esp+24h] [ebp-4Ch] BYREF
  _BYTE *v25; // [esp+28h] [ebp-48h] BYREF
  struct IDCompositionAnimation **v26; // [esp+2Ch] [ebp-44h] BYREF
  int v27; // [esp+30h] [ebp-40h] BYREF
  _DWORD **v28; // [esp+34h] [ebp-3Ch] BYREF
  unsigned int v29; // [esp+38h] [ebp-38h] BYREF
  int v30; // [esp+3Ch] [ebp-34h] BYREF
  char v31[16]; // [esp+40h] [ebp-30h] BYREF
  GUID v32; // [esp+50h] [ebp-20h] BYREF
  int v33; // [esp+6Ch] [ebp-4h]

  v29 = 0;
  v2 = (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)a2 + 12))(
         *(_DWORD *)(*(_DWORD *)a2 + 12),
         a2,
         &v29);
  if ( v2 >= 0 )
  {
    v25 = operator new[](4 * v29);
    v33 = 0;
    v3 = (struct IDCompositionAnimation **)operator new[](4 * v29);
    v26 = v3;
    LOBYTE(v33) = 1;
    if ( v25 && v3 )
    {
      v2 = 0;
      v27 = 0;
      v32 = GUID_NULL;
      LOBYTE(v33) = 2;
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v27);
      if ( (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)a2 + 72))(*(_DWORD *)(*(_DWORD *)a2 + 72), a2, &v27) >= 0
        && v27 )
      {
        v28 = 0;
        LOBYTE(v33) = 3;
        v4 = v27;
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&v28);
        if ( (*(int (__thiscall **)(_DWORD, int, _DWORD ***, _DWORD))(*(_DWORD *)v4 + 68))(
               *(_DWORD *)(*(_DWORD *)v4 + 68),
               v4,
               &v28,
               0) >= 0 )
        {
          v30 = 0;
          LOBYTE(v33) = 4;
          if ( Microsoft::WRL::ComPtr<IUnknown>::As<IStoryboardExtraData>(&v28, (int)&v30) >= 0
            && (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v30 + 16))(*(_DWORD *)(*(_DWORD *)v30 + 16), v30) )
          {
            v32 = *(GUID *)(*(int (__thiscall **)(_DWORD, int, char *))(*(_DWORD *)v30 + 12))(
                             *(_DWORD *)(*(_DWORD *)v30 + 12),
                             v30,
                             v31);
          }
          LOBYTE(v33) = 3;
          Microsoft::WRL::ComPtr<IStoryboardExtraData>::InternalRelease(&v30);
        }
        LOBYTE(v33) = 2;
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&v28);
      }
      v30 = 0;
      v5 = v29;
      if ( !v29 )
        goto LABEL_31;
      v6 = v26;
      v7 = v25 - (_BYTE *)v26;
      v24 = v26;
      v8 = v30;
      v22 = v25 - (_BYTE *)v26;
      do
      {
        *(struct IDCompositionAnimation **)((char *)v6 + v7) = 0;
        *v6 = 0;
        v21 = (int)v6 + v7;
        if ( v2 >= 0 )
        {
          v2 = (*(int (__thiscall **)(_DWORD, _DWORD, struct IDCompositionAnimation **))(**(_DWORD **)(a1 + 32) + 92))(
                 *(_DWORD *)(**(_DWORD **)(a1 + 32) + 92),
                 *(_DWORD *)(a1 + 32),
                 v6);
          if ( v2 >= 0 )
          {
            v9 = 0;
            while ( *(&v32.Data1 + v9) == *(&GUID_NULL.Data1 + v9) )
            {
              if ( ++v9 == 4 )
                goto LABEL_23;
            }
            v28 = 0;
            LOBYTE(v33) = 5;
            v10 = *v6;
            lpVtbl = (*v6)->lpVtbl;
            v12 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>((int *)&v28);
            if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IDCompositionAnimation *, const IID *const, void **), struct IDCompositionAnimation *, GUID *, int *))lpVtbl->QueryInterface)(
                   lpVtbl->QueryInterface,
                   v10,
                   &_GUID_aa869e19_9176_46f9_9d0c_bc98d6a23724,
                   v12) >= 0 )
              ((void (__thiscall *)(_DWORD, _DWORD **, GUID *))(*v28)[10])((*v28)[10], v28, &v32);
            LOBYTE(v33) = 2;
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v28);
            v6 = v24;
LABEL_23:
            v24 = (struct IDCompositionAnimation **)1;
            Microsoft::WRL::Details::Make<CDCompositionVariableTransformer,IDCompositionAnimation * &,int,float &>(
              &v23,
              v6,
              (int *)&v24,
              (float *)(*(_DWORD *)(a1 + 16) + 4 * v30));
            LOBYTE(v33) = 6;
            v13 = v23;
            if ( v23 )
              v2 = Microsoft::WRL::ComPtr<CDCompositionVariableTransformer>::CopyTo<IDCompositionAnimation>(&v23, v21);
            else
              v2 = -2147024882;
            LOBYTE(v33) = 2;
            if ( v13 )
            {
              v14 = *v13;
              v23 = 0;
              (*(void (__thiscall **)(_DWORD, int *))(v14 + 8))(*(_DWORD *)(v14 + 8), v13);
            }
          }
          v8 = v30;
          v7 = v22;
        }
        ++v6;
        ++v8;
        v5 = v29;
        v30 = v8;
        v24 = v6;
      }
      while ( v8 < v29 );
      v30 = v2;
      if ( v2 < 0 )
      {
        v17 = (int *)v26;
      }
      else
      {
LABEL_31:
        v15 = (*(int (__thiscall **)(_DWORD, int, _BYTE *, unsigned int))(*(_DWORD *)a2 + 28))(
                *(_DWORD *)(*(_DWORD *)a2 + 28),
                a2,
                v25,
                v5);
        v17 = (int *)v26;
        v2 = v15;
        v30 = v15;
        if ( v15 >= 0 )
        {
          v2 = (int)_lambda_a741aed501ba1d0f113cbfddfefab93c_::operator()((_DWORD *)(a1 + 24), v26, v16);
          v30 = v2;
        }
        v5 = v29;
      }
      v18 = 0;
      if ( v5 )
      {
        v19 = (char *)(v25 - (_BYTE *)v17);
        do
        {
          SafeRelease<IDCompositionAnimation>((int *)&v19[(_DWORD)v17]);
          SafeRelease<IDCompositionAnimation>(v17);
          ++v18;
          ++v17;
        }
        while ( v18 < v29 );
        v2 = v30;
      }
      LOBYTE(v33) = 1;
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v27);
    }
    else
    {
      v2 = -2147024882;
    }
    LOBYTE(v33) = 0;
    CTSmartObj<float *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewVectorMem>>::Release((void **)&v26);
    v33 = -1;
    CTSmartObj<float *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewVectorMem>>::Release((void **)&v25);
  }
  return v2;
}
