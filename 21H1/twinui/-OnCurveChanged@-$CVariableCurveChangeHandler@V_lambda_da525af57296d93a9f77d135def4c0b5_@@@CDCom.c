/*
 * XREFs of ?OnCurveChanged@?$CVariableCurveChangeHandler@V_lambda_da525af57296d93a9f77d135def4c0b5_@@@CDCompAbstractThumbnail@@UAGJPAUIUIAnimationVariable2@@@Z @ 0x100DD3B0
 * Callers:
 *     ??$_InitializeVariable@V_lambda_da525af57296d93a9f77d135def4c0b5_@@@CDCompAbstractThumbnail@@AAEJQANHPAPAUIUIAnimationVariable2@@PAPAUIUIAnimationVariableOffset@@V_lambda_da525af57296d93a9f77d135def4c0b5_@@@Z @ 0x100E3120 (--$_InitializeVariable@V_lambda_da525af57296d93a9f77d135def4c0b5_@@@CDCompAbstractThumbnail@@AAE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$As@UIStoryboardExtraData@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@@Details@12@@Z @ 0x100D72B8 (--$As@UIStoryboardExtraData@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr@UIS.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDCompositionAnimation@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100DD750 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDCompositionAni.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDCompositionAnimation@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100E2620 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDComposi.c)
 *     ??R_lambda_da525af57296d93a9f77d135def4c0b5_@@QBEJPAPAUIDCompositionAnimation@@H@Z @ 0x100E28EF (--R_lambda_da525af57296d93a9f77d135def4c0b5_@@QBEJPAPAUIDCompositionAnimation@@H@Z.c)
 *     ?InternalRelease@?$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@IAEKXZ @ 0x100E2EA8 (-InternalRelease@-$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??_U@YAPAXIABUnothrow_t@std@@@Z @ 0x10127B08 (--_U@YAPAXIABUnothrow_t@std@@@Z.c)
 *     _memcmp @ 0x10127CA8 (_memcmp.c)
 */

int __stdcall CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_da525af57296d93a9f77d135def4c0b5_>::OnCurveChanged(
        int a1,
        int a2)
{
  int v2; // ebx
  _DWORD *v3; // eax
  int v4; // edi
  unsigned int v5; // ecx
  _DWORD *v6; // edi
  char *v7; // edx
  float *v8; // edi
  float *v9; // esi
  int v10; // ebx
  double v11; // st7
  int v12; // ecx
  int (__thiscall *v13)(_DWORD, float *, GUID *, char *); // edi
  int Interface; // eax
  int (__stdcall *v15)(_DWORD); // edi
  int v16; // eax
  int v17; // ecx
  int *v18; // esi
  char *v19; // eax
  int *v20; // edi
  char *v21; // ebx
  int v22; // ecx
  int (__stdcall *v23)(_DWORD); // esi
  int v24; // ecx
  _DWORD **v26; // edi
  size_t v27; // [esp-4h] [ebp-8Ch]
  char *v28; // [esp+24h] [ebp-64h]
  int v29; // [esp+28h] [ebp-60h]
  float v30; // [esp+28h] [ebp-60h]
  unsigned int v31; // [esp+30h] [ebp-58h]
  char *v32; // [esp+34h] [ebp-54h]
  int v33; // [esp+38h] [ebp-50h] BYREF
  _DWORD **v34; // [esp+3Ch] [ebp-4Ch] BYREF
  int v35; // [esp+40h] [ebp-48h] BYREF
  _DWORD *v36; // [esp+44h] [ebp-44h]
  int v37; // [esp+48h] [ebp-40h] BYREF
  unsigned int v38; // [esp+4Ch] [ebp-3Ch] BYREF
  char *v39; // [esp+50h] [ebp-38h]
  _DWORD *v40; // [esp+54h] [ebp-34h]
  char v41[16]; // [esp+58h] [ebp-30h] BYREF
  GUID Buf1; // [esp+68h] [ebp-20h] BYREF
  int v43; // [esp+84h] [ebp-4h]

  v38 = 0;
  v2 = (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)a2 + 12))(
         *(_DWORD *)(*(_DWORD *)a2 + 12),
         a2,
         &v38);
  if ( v2 >= 0 )
  {
    v32 = (char *)operator new[](
                    (unsigned __int64)v38 >> 30 != 0 ? -1 : 4 * v38,
                    (const struct std::nothrow_t *)std::nothrow);
    v43 = 0;
    v3 = operator new[]((unsigned __int64)v38 >> 30 != 0 ? -1 : 4 * v38, (const struct std::nothrow_t *)std::nothrow);
    v36 = v3;
    LOBYTE(v43) = 1;
    if ( v32 && v3 )
    {
      v2 = 0;
      v37 = 0;
      Buf1 = GUID_NULL;
      LOBYTE(v43) = 2;
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v37);
      if ( (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)a2 + 72))(*(_DWORD *)(*(_DWORD *)a2 + 72), a2, &v37) >= 0
        && v37 )
      {
        v34 = 0;
        LOBYTE(v43) = 3;
        v4 = v37;
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&v34);
        if ( (*(int (__thiscall **)(_DWORD, int, _DWORD ***, _DWORD))(*(_DWORD *)v4 + 68))(
               *(_DWORD *)(*(_DWORD *)v4 + 68),
               v4,
               &v34,
               0) >= 0 )
        {
          v35 = 0;
          LOBYTE(v43) = 4;
          if ( Microsoft::WRL::ComPtr<IUnknown>::As<IStoryboardExtraData>(&v34, (int)&v35) >= 0
            && (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v35 + 16))(*(_DWORD *)(*(_DWORD *)v35 + 16), v35) )
          {
            Buf1 = *(GUID *)(*(int (__thiscall **)(_DWORD, int, char *))(*(_DWORD *)v35 + 12))(
                              *(_DWORD *)(*(_DWORD *)v35 + 12),
                              v35,
                              v41);
          }
          LOBYTE(v43) = 3;
          Microsoft::WRL::ComPtr<IStoryboardExtraData>::InternalRelease(&v35);
        }
        LOBYTE(v43) = 2;
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&v34);
      }
      v31 = 0;
      v5 = v38;
      if ( !v38 )
        goto LABEL_34;
      v6 = v36;
      v7 = (char *)(v32 - (char *)v36);
      v40 = v36;
      v39 = (char *)(v32 - (char *)v36);
      do
      {
        *(_DWORD *)((char *)v6 + (_DWORD)v7) = 0;
        *v6 = 0;
        v28 = (char *)v6 + (_DWORD)v7;
        if ( v2 >= 0 )
        {
          v2 = (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD *))(**(_DWORD **)(a1 + 32) + 92))(
                 *(_DWORD *)(**(_DWORD **)(a1 + 32) + 92),
                 *(_DWORD *)(a1 + 32),
                 v6);
          if ( v2 >= 0 )
          {
            LODWORD(v27) = 16;
            if ( memcmp(&Buf1, &GUID_NULL, v27) )
            {
              v33 = 0;
              LOBYTE(v43) = 5;
              v26 = (_DWORD **)*v6;
              Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v33);
              if ( ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**v26)(
                     **v26,
                     v26,
                     &_GUID_aa869e19_9176_46f9_9d0c_bc98d6a23724,
                     &v33) >= 0 )
                (*(void (__thiscall **)(_DWORD, int, GUID *))(*(_DWORD *)v33 + 40))(
                  *(_DWORD *)(*(_DWORD *)v33 + 40),
                  v33,
                  &Buf1);
              LOBYTE(v43) = 2;
              Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v33);
            }
            v8 = 0;
            v29 = *(_DWORD *)(a1 + 16);
            v9 = (float *)operator new(0x18u, (const struct std::nothrow_t *)std::nothrow);
            if ( v9 )
            {
              v10 = *v40;
              v11 = *(float *)(v29 + 4 * v31);
              v12 = Microsoft::WRL::Details::ModuleBase::module_;
              *((_DWORD *)v9 + 2) = 1;
              *(_DWORD *)v9 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDCompositionAnimation>::`vftable';
              if ( v12 )
                (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v12 + 4))(*(_DWORD *)(*(_DWORD *)v12 + 4), v12);
              *(_DWORD *)v9 = &CDCompositionVariableTransformer::`vftable';
              v9[3] = 1.0;
              v30 = v11;
              v9[4] = v30;
              *((_DWORD *)v9 + 5) = v10;
              if ( v10 )
                (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v10 + 4))(*(_DWORD *)(*(_DWORD *)v10 + 4), v10);
              v8 = v9;
            }
            else
            {
              v9 = 0;
            }
            LOBYTE(v43) = 6;
            if ( v9 )
            {
              v13 = **(int (__thiscall ***)(_DWORD, float *, GUID *, char *))v8;
              if ( (char *)v13 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDCompositionAnimation>::QueryInterface )
                Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDCompositionAnimation>::QueryInterface(
                              v9,
                              &_GUID_cbfd91d9_51b2_45e4_b3de_d19ccfb863c5,
                              v28);
              else
                Interface = v13(v13, v9, &_GUID_cbfd91d9_51b2_45e4_b3de_d19ccfb863c5, v28);
              v2 = Interface;
            }
            else
            {
              v2 = -2147024882;
            }
            LOBYTE(v43) = 2;
            if ( v9 )
            {
              v15 = *(int (__stdcall **)(_DWORD))(*(_DWORD *)v9 + 8);
              if ( v15 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDCompositionAnimation>::Release )
                Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDCompositionAnimation>::Release(v9);
              else
                ((void (__thiscall *)(_DWORD, float *))v15)(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
            }
            v6 = v40;
          }
          v7 = v39;
        }
        ++v6;
        v5 = v38;
        ++v31;
        v40 = v6;
      }
      while ( v31 < v38 );
      v40 = (_DWORD *)v2;
      if ( v2 < 0 )
      {
        v18 = v36;
      }
      else
      {
LABEL_34:
        v16 = (*(int (__thiscall **)(_DWORD, int, char *, unsigned int))(*(_DWORD *)a2 + 28))(
                *(_DWORD *)(*(_DWORD *)a2 + 28),
                a2,
                v32,
                v5);
        v18 = v36;
        v2 = v16;
        v40 = (_DWORD *)v16;
        if ( v16 >= 0 )
        {
          v2 = _lambda_da525af57296d93a9f77d135def4c0b5_::operator()(v36, v17);
          v40 = (_DWORD *)v2;
        }
        v5 = v38;
      }
      v19 = 0;
      v39 = 0;
      if ( v5 )
      {
        v20 = v18;
        v21 = (char *)(v32 - (char *)v18);
        do
        {
          v22 = *(_DWORD *)&v21[(_DWORD)v20];
          *(_DWORD *)&v21[(_DWORD)v20] = 0;
          if ( v22 )
          {
            v23 = *(int (__stdcall **)(_DWORD))(*(_DWORD *)v22 + 8);
            if ( v23 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDCompositionAnimation>::Release )
              Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDCompositionAnimation>::Release(v22);
            else
              ((void (__thiscall *)(_DWORD, int))v23)(*(_DWORD *)(*(_DWORD *)v22 + 8), v22);
            v19 = v39;
          }
          v24 = *v20;
          *v20 = 0;
          if ( v24 )
          {
            (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v24 + 8))(*(_DWORD *)(*(_DWORD *)v24 + 8), v24);
            v19 = v39;
          }
          ++v19;
          ++v20;
          v39 = v19;
        }
        while ( (unsigned int)v19 < v38 );
        v2 = (int)v40;
      }
      LOBYTE(v43) = 1;
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v37);
      v3 = v36;
    }
    else
    {
      v2 = -2147024882;
    }
    LOBYTE(v43) = 8;
    operator delete[](v3);
    v43 = 10;
    operator delete[](v32);
    v43 = -1;
  }
  return v2;
}
