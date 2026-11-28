/*
 * XREFs of ?Compare@ExtensionCompare@CExtensionList@@QBEHABV?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@0@Z @ 0x103DABE9
 * Callers:
 *     ??$_MergeSort@VExtensionCompare@CExtensionList@@@?$CTSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@QAEXABVExtensionCompare@CExtensionList@@II@Z @ 0x103DA1A1 (--$_MergeSort@VExtensionCompare@CExtensionList@@@-$CTSimpleArray@V-$ComPtr@UIExtensionListItem@@.c)
 *     ??$_MergeThem@VExtensionCompare@CExtensionList@@@?$CTSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@QAEXABVExtensionCompare@CExtensionList@@II@Z @ 0x103DA431 (--$_MergeThem@VExtensionCompare@CExtensionList@@@-$CTSimpleArray@V-$ComPtr@UIExtensionListItem@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??1CComPropVariant@@QAE@XZ @ 0x103029CC (--1CComPropVariant@@QAE@XZ.c)
 *     ??$As@UIObjectWithPropertyStore@@@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIObjectWithPropertyStore@@@WRL@Microsoft@@@Details@12@@Z @ 0x1032249D (--$As@UIObjectWithPropertyStore@@@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QBEJV-$ComPtrRef.c)
 */

int __thiscall CExtensionList::ExtensionCompare::Compare(int *this, _DWORD *a2, _DWORD *a3)
{
  int v3; // ebx
  int v4; // edi
  int v5; // edi
  unsigned int v6; // eax
  int v7; // ecx
  int v8; // edi
  int v9; // ebx
  PROPVARIANT propvar1; // [esp+10h] [ebp-40h] BYREF
  PROPVARIANT propvar2; // [esp+20h] [ebp-30h] BYREF
  int v13; // [esp+34h] [ebp-1Ch]
  int v14; // [esp+38h] [ebp-18h]
  int v15; // [esp+3Ch] [ebp-14h] BYREF
  int v16; // [esp+40h] [ebp-10h] BYREF
  int *v17; // [esp+44h] [ebp-Ch]
  int v18; // [esp+48h] [ebp-8h] BYREF
  int v19; // [esp+4Ch] [ebp-4h] BYREF

  v17 = this;
  v3 = 0;
  v15 = 0;
  v16 = 0;
  if ( Microsoft::WRL::ComPtr<IExtensionListItem>::As<IObjectWithPropertyStore>(a2, &v15) >= 0
    && Microsoft::WRL::ComPtr<IExtensionListItem>::As<IObjectWithPropertyStore>(a3, &v16) >= 0 )
  {
    v4 = v15;
    v18 = 0;
    v19 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v18);
    if ( (*(int (__thiscall **)(_DWORD, int, GUID *, int *))(*(_DWORD *)v4 + 12))(
           *(_DWORD *)(*(_DWORD *)v4 + 12),
           v4,
           &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
           &v18) >= 0 )
    {
      v5 = v16;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v19);
      if ( (*(int (__thiscall **)(_DWORD, int, GUID *, int *))(*(_DWORD *)v5 + 12))(
             *(_DWORD *)(*(_DWORD *)v5 + 12),
             v5,
             &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
             &v19) >= 0 )
      {
        v6 = 0;
        v13 = 0;
        v14 = 0;
        do
        {
          if ( v6 >= v17[1] )
            break;
          v7 = *v17;
          memset(&propvar1, 0, sizeof(propvar1));
          memset(&propvar2, 0, sizeof(propvar2));
          v8 = v13;
          if ( (*(int (__thiscall **)(_DWORD, int, int, PROPVARIANT *))(*(_DWORD *)v18 + 20))(
                 *(_DWORD *)(*(_DWORD *)v18 + 20),
                 v18,
                 v13 + v7,
                 &propvar1) >= 0
            && (*(int (__thiscall **)(_DWORD, int, int, PROPVARIANT *))(*(_DWORD *)v19 + 20))(
                 *(_DWORD *)(*(_DWORD *)v19 + 20),
                 v19,
                 v8 + *v17,
                 &propvar2) >= 0 )
          {
            v9 = 2 * (*(_DWORD *)(v8 + *v17 + 20) == 1) - 1;
            v13 = v9 * PropVariantCompareEx(&propvar1, &propvar2, PVCU_DEFAULT, 0);
            v3 = v13;
          }
          CComPropVariant::~CComPropVariant(&propvar2);
          CComPropVariant::~CComPropVariant(&propvar1);
          v6 = v14 + 1;
          v13 = v8 + 24;
          ++v14;
        }
        while ( !v3 );
      }
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v19);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v18);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v16);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v15);
  return v3;
}
