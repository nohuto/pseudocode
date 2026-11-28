/*
 * XREFs of ?RuntimeClassInitialize@CImageDownloadTaskGroup@@QAEJPBQBGIPAUIImageDownloadedEventHandler@@@Z @ 0x10207759
 * Callers:
 *     ??$MakeAndInitialize@VCImageDownloadTaskGroup@@V1@AAPBQBGAAIPAVCImageDownloader@@@Details@WRL@Microsoft@@YGJPAPAVCImageDownloadTaskGroup@@AAPBQBGAAI$$QAPAVCImageDownloader@@@Z @ 0x102065F7 (--$MakeAndInitialize@VCImageDownloadTaskGroup@@V1@AAPBQBGAAIPAVCImageDownloader@@@Details@WRL@Mi.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IAEKXZ @ 0x100AD743 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PAUIUnknown@@@@@@QAEXXZ @ 0x100ADD98 (-RemoveAll@-$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAUIUnknown@@@@V-$CSimpl.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??4?$ComPtr@UID2D1DeviceContext@@@WRL@Microsoft@@QAEAAV012@PAUID2D1DeviceContext@@@Z @ 0x100D5E16 (--4-$ComPtr@UID2D1DeviceContext@@@WRL@Microsoft@@QAEAAV012@PAUID2D1DeviceContext@@@Z.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SGJHABU_GUID@@PAPAX@Z @ 0x100E3B05 (-CreateInstance@CEnumerableObjectCollection@@SGJHABU_GUID@@PAPAX@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PAUIGestureClient@@@@@@QAEJII@Z @ 0x101A4CA5 (-_EnsureCapacity@-$CTSimpleArray@PAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAUIGestureC.c)
 *     ??$MakeAndInitialize@VCImageDownloadTask@@UIImageDownloadTask@@ABQBGAAIPAVCImageDownloadTaskGroup@@@Details@WRL@Microsoft@@YGJPAPAUIImageDownloadTask@@ABQBGAAI$$QAPAVCImageDownloadTaskGroup@@@Z @ 0x10206579 (--$MakeAndInitialize@VCImageDownloadTask@@UIImageDownloadTask@@ABQBGAAIPAVCImageDownloadTaskGrou.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@_N$0PPPPPPPO@V?$CTPolicyCoTaskMem@_N@@V?$CSimpleArrayStandardCompareHelper@_N@@V?$CSimpleArrayStandardMergeHelper@_N@@@@QAEJII@Z @ 0x10207C4B (-_EnsureCapacity@-$CTSimpleArray@_N$0PPPPPPPO@V-$CTPolicyCoTaskMem@_N@@V-$CSimpleArrayStandardCo.c)
 */

int __thiscall CImageDownloadTaskGroup::RuntimeClassInitialize(
        CImageDownloadTaskGroup *this,
        const unsigned __int16 *const *a2,
        unsigned int a3,
        struct IImageDownloadedEventHandler *a4)
{
  unsigned int v4; // ebx
  unsigned int v5; // edi
  int v6; // esi
  unsigned int v7; // eax
  int v8; // ecx
  int v9; // eax
  char *v10; // ecx
  char *v11; // eax
  int v12; // ecx
  int v13; // eax
  _DWORD *v14; // ecx
  HANDLE Event; // eax
  CImageDownloadTaskGroup *v16; // ecx
  signed int LastError; // eax
  bool v18; // sf
  CImageDownloadTaskGroup *v19; // ecx
  int v20; // eax
  int v21; // esi
  unsigned __int16 *v23; // [esp-8h] [ebp-64h]
  const struct _GUID *v24; // [esp+0h] [ebp-5Ch]
  void **v25; // [esp+4h] [ebp-58h]
  char *v26; // [esp+10h] [ebp-4Ch] BYREF
  int v27; // [esp+14h] [ebp-48h]
  int v28; // [esp+18h] [ebp-44h]
  int v29; // [esp+1Ch] [ebp-40h]
  int v30; // [esp+20h] [ebp-3Ch] BYREF
  int v31; // [esp+24h] [ebp-38h]
  int v32; // [esp+28h] [ebp-34h]
  int v33; // [esp+2Ch] [ebp-30h]
  int v34; // [esp+30h] [ebp-2Ch] BYREF
  int v35; // [esp+34h] [ebp-28h]
  int v36; // [esp+38h] [ebp-24h]
  struct IImageDownloadCallback *v37; // [esp+3Ch] [ebp-20h] BYREF
  int v38; // [esp+40h] [ebp-1Ch]
  int v39; // [esp+44h] [ebp-18h] BYREF
  int v40; // [esp+48h] [ebp-14h] BYREF
  LPVOID pv; // [esp+4Ch] [ebp-10h]
  CImageDownloadTaskGroup *v42; // [esp+50h] [ebp-Ch]
  int v43[2]; // [esp+54h] [ebp-8h] BYREF

  v4 = 0;
  v42 = this;
  v40 = 0;
  v5 = 0;
  pv = 0;
  v26 = 0;
  v27 = 0;
  v28 = 0;
  v29 = 0;
  v30 = 0;
  v31 = 0;
  v32 = 0;
  v33 = 0;
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&v40);
  v6 = CEnumerableObjectCollection::CreateInstance(&v40, v24, v25);
  v39 = 0;
  v43[0] = v6;
  if ( v6 < 0 )
    goto LABEL_34;
  v7 = 0;
  v38 = 0;
  while ( v7 < a3 )
  {
    v43[0] = 0;
    v37 = v42;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v43);
    v6 = Microsoft::WRL::Details::MakeAndInitialize<CImageDownloadTask,IImageDownloadTask,unsigned short const * const &,unsigned int &,CImageDownloadTaskGroup *>(
           v43,
           (const unsigned __int16 **)&a2[v38],
           (unsigned int *)&v39,
           &v37);
    if ( v6 >= 0 )
    {
      v6 = (*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v40 + 20))(
             *(_DWORD *)(*(_DWORD *)v40 + 20),
             v40,
             v43[0]);
      if ( v6 >= 0 )
      {
        v9 = v27;
        v6 = 0;
        if ( v27 == v29 )
        {
          v6 = CTSimpleArray<bool,4294967294,CTPolicyCoTaskMem<bool>,CSimpleArrayStandardCompareHelper<bool>,CSimpleArrayStandardMergeHelper<bool>>::_EnsureCapacity(
                 &v26,
                 v27 + 1,
                 v8);
          if ( v6 < 0 )
          {
            pv = v26;
          }
          else
          {
            v10 = v26;
            v9 = v27;
            pv = v26;
LABEL_11:
            v27 = v9 + 1;
            v11 = &v10[v9];
            if ( v11 )
              *v11 = 0;
          }
          if ( v6 >= 0 )
          {
            v34 = 0;
            v35 = 0;
            v23 = (unsigned __int16 *)a2[v39];
            v36 = 0;
            v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   &v34,
                   v23,
                   0xFFFFFFFF);
            if ( v6 >= 0 )
            {
              if ( v5 != v33
                || (v13 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                            (unsigned int)&v30,
                            0,
                            (unsigned int *)v6,
                            v5 + 1,
                            v12),
                    v5 = v31,
                    v13 >= 0) )
              {
                v31 = ++v5;
                v14 = (_DWORD *)(v30 - 4 + 4 * v5);
                if ( v14 )
                  *v14 = v34;
                v34 = 0;
                v36 = 0;
                v35 = 0;
              }
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v34);
          }
          goto LABEL_21;
        }
        v10 = (char *)pv;
        goto LABEL_11;
      }
    }
LABEL_21:
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v43);
    v7 = ++v39;
    v38 = v39;
    if ( v6 < 0 )
      break;
  }
  v43[0] = v6;
  if ( v6 < 0 )
    goto LABEL_34;
  Event = CreateEventExW(0, 0, 1u, 0x100002u);
  v16 = v42;
  *((_DWORD *)v42 + 8) = Event;
  if ( Event )
  {
    v6 = 0;
    v43[0] = 0;
  }
  else
  {
    LastError = GetLastError();
    v6 = LastError;
    v43[0] = LastError;
    v18 = LastError < 0;
    if ( LastError > 0 )
    {
      v6 = (unsigned __int16)LastError | 0x80070000;
      v43[0] = v6;
      v18 = 1;
    }
    if ( !v18 )
    {
      v6 = -2147467259;
      v43[0] = -2147467259;
      goto LABEL_34;
    }
    v16 = v42;
  }
  if ( v6 >= 0 )
  {
    Microsoft::WRL::ComPtr<ID2D1DeviceContext>::operator=((int *)v16 + 20, (int)a4);
    v19 = v42;
    v37 = (struct IImageDownloadCallback *)v40;
    if ( *((_DWORD *)v42 + 7) != v40 )
    {
      v39 = v40;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v39);
      v39 = *((_DWORD *)v42 + 7);
      *((_DWORD *)v42 + 7) = v37;
      Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&v39);
      v19 = v42;
    }
    *((_DWORD *)v19 + 11) = pv;
    *((_DWORD *)v19 + 13) = v28;
    *((_DWORD *)v19 + 12) = v27;
    *((_DWORD *)v19 + 14) = v29;
    *((_DWORD *)v19 + 16) = v30;
    v20 = v32;
    *((_DWORD *)v19 + 17) = v5;
    v5 = 0;
    *((_DWORD *)v19 + 18) = v20;
    pv = 0;
    *((_DWORD *)v19 + 19) = v33;
    v30 = 0;
    v32 = 0;
    v31 = 0;
    v33 = 0;
  }
LABEL_34:
  if ( v5 )
  {
    v21 = v30;
    do
      CoTaskMemFree(*(LPVOID *)(v21 + 4 * v4++));
    while ( v4 < v5 );
    v6 = v43[0];
  }
  CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((int)&v30);
  CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((int)&v30);
  if ( pv )
    CoTaskMemFree(pv);
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&v40);
  return v6;
}
