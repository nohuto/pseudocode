/*
 * XREFs of ?OnCurveChanged@?$CVariableCurveChangeHandler@V_lambda_40849f8ac61d148178491aa675ce474e_@@@CDCompAbstractThumbnail@@UAGJPAUIUIAnimationVariable2@@@Z @ 0x1022D3A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$SafeRelease@UIDCompositionAnimation@@@@YGXPAPAUIDCompositionAnimation@@@Z @ 0x100A724F (--$SafeRelease@UIDCompositionAnimation@@@@YGXPAPAUIDCompositionAnimation@@@Z.c)
 *     ??$Make@VCDCompositionVariableTransformer@@AAPAUIDCompositionAnimation@@HAAM@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCDCompositionVariableTransformer@@@12@AAPAUIDCompositionAnimation@@$$QAHAAM@Z @ 0x100C6264 (--$Make@VCDCompositionVariableTransformer@@AAPAUIDCompositionAnimation@@HAAM@Details@WRL@Microso.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$As@UIStoryboardExtraData@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@@Details@12@@Z @ 0x100D72B8 (--$As@UIStoryboardExtraData@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr@UIS.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDCompositionAnimation@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100DD750 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDCompositionAni.c)
 *     ?InternalRelease@?$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@IAEKXZ @ 0x100E2EA8 (-InternalRelease@-$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??_U@YAPAXIABUnothrow_t@std@@@Z @ 0x10127B08 (--_U@YAPAXIABUnothrow_t@std@@@Z.c)
 *     _memcmp @ 0x10127CA8 (_memcmp.c)
 *     ??R_lambda_40849f8ac61d148178491aa675ce474e_@@QBEJPAPAUIDCompositionAnimation@@H@Z @ 0x1022C306 (--R_lambda_40849f8ac61d148178491aa675ce474e_@@QBEJPAPAUIDCompositionAnimation@@H@Z.c)
 */

int __stdcall CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_40849f8ac61d148178491aa675ce474e_>::OnCurveChanged(
        int a1,
        int a2)
{
  int v2; // ebx
  int *v3; // eax
  int *v4; // esi
  int v5; // edi
  unsigned int v6; // ecx
  struct IDCompositionAnimation **v7; // edi
  int v8; // edx
  _DWORD **v9; // eax
  struct IDCompositionAnimation *v10; // edi
  CDCompositionVariableTransformer *v11; // edi
  int v12; // eax
  unsigned int (__stdcall *v13)(CDCompositionVariableTransformer *); // esi
  _DWORD **v14; // eax
  int v15; // ecx
  int *v16; // edi
  unsigned int v17; // ebx
  char *v18; // esi
  size_t v20; // [esp-4h] [ebp-7Ch]
  CDCompositionVariableTransformer *v21; // [esp+18h] [ebp-60h] BYREF
  char *v22; // [esp+1Ch] [ebp-5Ch]
  unsigned int v23; // [esp+20h] [ebp-58h] BYREF
  int v24; // [esp+24h] [ebp-54h]
  _BYTE *v25; // [esp+28h] [ebp-50h]
  int v26; // [esp+2Ch] [ebp-4Ch]
  int v27; // [esp+30h] [ebp-48h] BYREF
  int v28; // [esp+34h] [ebp-44h] BYREF
  struct IDCompositionAnimation **v29; // [esp+38h] [ebp-40h]
  unsigned int v30; // [esp+3Ch] [ebp-3Ch] BYREF
  struct IDCompositionAnimation **v31; // [esp+40h] [ebp-38h] BYREF
  int v32; // [esp+44h] [ebp-34h] BYREF
  char v33[16]; // [esp+48h] [ebp-30h] BYREF
  GUID Buf1; // [esp+58h] [ebp-20h] BYREF
  int v35; // [esp+74h] [ebp-4h]

  v30 = 0;
  v24 = a1;
  v2 = (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)a2 + 12))(
         *(_DWORD *)(*(_DWORD *)a2 + 12),
         a2,
         &v30);
  if ( v2 >= 0 )
  {
    v25 = operator new[](4 * v30);
    v35 = 0;
    v3 = (int *)operator new[](4 * v30);
    v4 = v3;
    v29 = (struct IDCompositionAnimation **)v3;
    LOBYTE(v35) = 1;
    if ( v25 && v3 )
    {
      v2 = 0;
      v28 = 0;
      Buf1 = GUID_NULL;
      LOBYTE(v35) = 2;
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v28);
      if ( (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)a2 + 72))(*(_DWORD *)(*(_DWORD *)a2 + 72), a2, &v28) >= 0
        && v28 )
      {
        v32 = 0;
        LOBYTE(v35) = 3;
        v5 = v28;
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v32);
        if ( (*(int (__thiscall **)(_DWORD, int, int *, _DWORD))(*(_DWORD *)v5 + 68))(
               *(_DWORD *)(*(_DWORD *)v5 + 68),
               v5,
               &v32,
               0) >= 0 )
        {
          v31 = 0;
          LOBYTE(v35) = 4;
          if ( Microsoft::WRL::ComPtr<IUnknown>::As<IStoryboardExtraData>((_DWORD ***)&v32, (int)&v31) >= 0
            && ((int (__thiscall *)(struct IDCompositionAnimationVtbl *, struct IDCompositionAnimation **))(*v31)[4].lpVtbl)(
                 (*v31)[4].lpVtbl,
                 v31) )
          {
            Buf1 = *(GUID *)((int (__thiscall *)(struct IDCompositionAnimationVtbl *, struct IDCompositionAnimation **, char *))(*v31)[3].lpVtbl)(
                              (*v31)[3].lpVtbl,
                              v31,
                              v33);
          }
          LOBYTE(v35) = 3;
          Microsoft::WRL::ComPtr<IStoryboardExtraData>::InternalRelease(&v31);
        }
        LOBYTE(v35) = 2;
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v32);
      }
      v32 = 0;
      v6 = v30;
      if ( !v30 )
        goto LABEL_31;
      v7 = v29;
      v8 = v25 - (_BYTE *)v29;
      v31 = v29;
      v9 = (_DWORD **)v32;
      v26 = v25 - (_BYTE *)v29;
      do
      {
        *(struct IDCompositionAnimation **)((char *)v7 + v8) = 0;
        *v7 = 0;
        v22 = (char *)v7 + v8;
        if ( v2 >= 0 )
        {
          v2 = (*(int (__thiscall **)(_DWORD, _DWORD, struct IDCompositionAnimation **))(**(_DWORD **)(v24 + 32) + 92))(
                 *(_DWORD *)(**(_DWORD **)(v24 + 32) + 92),
                 *(_DWORD *)(v24 + 32),
                 v7);
          if ( v2 >= 0 )
          {
            LODWORD(v20) = 16;
            if ( memcmp(&Buf1, &GUID_NULL, v20) )
            {
              v27 = 0;
              LOBYTE(v35) = 5;
              v10 = *v7;
              Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v27);
              if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IDCompositionAnimation *, const IID *const, void **), struct IDCompositionAnimation *, GUID *, int *))v10->lpVtbl->QueryInterface)(
                     v10->lpVtbl->QueryInterface,
                     v10,
                     &_GUID_aa869e19_9176_46f9_9d0c_bc98d6a23724,
                     &v27) >= 0 )
                (*(void (__thiscall **)(_DWORD, int, GUID *))(*(_DWORD *)v27 + 40))(
                  *(_DWORD *)(*(_DWORD *)v27 + 40),
                  v27,
                  &Buf1);
              LOBYTE(v35) = 2;
              Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v27);
              v7 = v31;
            }
            v23 = 1;
            Microsoft::WRL::Details::Make<CDCompositionVariableTransformer,IDCompositionAnimation * &,int,float &>(
              &v21,
              v7,
              (int *)&v23,
              (float *)(*(_DWORD *)(v24 + 16) + 4 * v32));
            LOBYTE(v35) = 6;
            v11 = v21;
            if ( v21 )
              v2 = (**(int (__thiscall ***)(_DWORD, CDCompositionVariableTransformer *, GUID *, char *))v21)(
                     **(_DWORD **)v21,
                     v21,
                     &_GUID_cbfd91d9_51b2_45e4_b3de_d19ccfb863c5,
                     v22);
            else
              v2 = -2147024882;
            LOBYTE(v35) = 2;
            if ( v11 )
            {
              v12 = *(_DWORD *)v11;
              v21 = 0;
              v13 = *(unsigned int (__stdcall **)(CDCompositionVariableTransformer *))(v12 + 8);
              if ( v13 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDCompositionAnimation>::Release )
                Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDCompositionAnimation>::Release(v11);
              else
                ((void (__thiscall *)(_DWORD, CDCompositionVariableTransformer *))v13)(*(_DWORD *)(v12 + 8), v11);
            }
            v7 = v31;
          }
          v8 = v26;
          v9 = (_DWORD **)v32;
        }
        ++v7;
        v9 = (_DWORD **)((char *)v9 + 1);
        v6 = v30;
        v32 = (int)v9;
        v31 = v7;
      }
      while ( (unsigned int)v9 < v30 );
      v32 = v2;
      if ( v2 < 0 )
      {
        v4 = (int *)v29;
      }
      else
      {
LABEL_31:
        v14 = (_DWORD **)(*(int (__thiscall **)(_DWORD, int, _BYTE *, unsigned int))(*(_DWORD *)a2 + 28))(
                           *(_DWORD *)(*(_DWORD *)a2 + 28),
                           a2,
                           v25,
                           v6);
        v4 = (int *)v29;
        v2 = (int)v14;
        v32 = (int)v14;
        if ( (int)v14 >= 0 )
        {
          v2 = _lambda_40849f8ac61d148178491aa675ce474e_::operator()((_DWORD *)(v24 + 24), v29, v15);
          v32 = v2;
        }
        v6 = v30;
      }
      v23 = 0;
      if ( v6 )
      {
        v16 = v4;
        v17 = v23;
        v22 = (char *)(v25 - (_BYTE *)v4);
        v18 = (char *)(v25 - (_BYTE *)v4);
        do
        {
          SafeRelease<IDCompositionAnimation>((int *)&v18[(_DWORD)v16]);
          SafeRelease<IDCompositionAnimation>(v16);
          ++v17;
          ++v16;
        }
        while ( v17 < v30 );
        v2 = v32;
        v4 = (int *)v29;
      }
      LOBYTE(v35) = 1;
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v28);
    }
    else
    {
      v2 = -2147024882;
    }
    LOBYTE(v35) = 8;
    v29 = 0;
    operator delete[](v4);
    v35 = 10;
    operator delete[](v25);
    v35 = -1;
  }
  return v2;
}
