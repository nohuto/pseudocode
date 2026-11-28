/*
 * XREFs of ?HandleClosingPresenterView@CProjectingAppList@@QAEJPAUIImmersiveApplication@@PAUIImmersiveApplicationArrayService@@PAPAU2@@Z @ 0x1009CD99
 * Callers:
 *     ?HandleClosingProjectionApp@CProjectionManager@@UAGJPAUIImmersiveApplication@@PAW4CLOSE_PROJECTION_RESULT@@@Z @ 0x1009C790 (-HandleClosingProjectionApp@CProjectionManager@@UAGJPAUIImmersiveApplication@@PAW4CLOSE_PROJECTI.c)
 * Callees:
 *     ??0CImmersiveAppFinderByAppId@@QAE@PAUIImmersiveApplication@@@Z @ 0x1009CE3C (--0CImmersiveAppFinderByAppId@@QAE@PAUIImmersiveApplication@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ @ 0x100A4130 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?SHIsSameObject@@YGHPAUIUnknown@@0@Z @ 0x100C1E77 (-SHIsSameObject@@YGHPAUIUnknown@@0@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?get@?$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QAEPAVProjectionManagerTelemetry@@P6AXXZ@Z @ 0x100CB4CD (-get@-$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QAEPAVProjectionManagerTelemetry@@.c)
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QAAXPBGZZ @ 0x100CBF52 (-TraceDbgMsg_@ProjectionManagerTelemetry@@QAAXPBGZZ.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z @ 0x100CD631 (-IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z.c)
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@@@QAEJI@Z @ 0x102325ED (-RemoveAt@-$CTSimpleArray@V-$ComPtr@UIProjectionContext@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyL.c)
 *     ?Compare@CImmersiveAppFinderByAppId@@QBEHABV?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@0@Z @ 0x103401EF (-Compare@CImmersiveAppFinderByAppId@@QBEHABV-$ComPtr@UIProjectionContext@@@WRL@Microsoft@@0@Z.c)
 */

int __thiscall CProjectingAppList::HandleClosingPresenterView(
        RTL_SRWLOCK *this,
        struct IImmersiveApplication *a2,
        struct IImmersiveApplicationArrayService *a3,
        struct IImmersiveApplication **a4)
{
  RTL_SRWLOCK *v5; // esi
  CImmersiveAppFinderByAppId *v6; // ecx
  int v7; // edi
  int v8; // ebx
  wil::TraceLoggingProvider *v9; // eax
  int v10; // ecx
  ProjectionManagerTelemetry *v11; // eax
  int v13; // edi
  int v14; // eax
  int v15; // ebx
  char v16; // al
  struct IImmersiveApplication *v17; // ecx
  int v18; // ecx
  unsigned __int64 v19; // [esp+2Ah] [ebp-48h]
  struct IUnknown *v20; // [esp+32h] [ebp-40h]
  struct IUnknown *v21; // [esp+32h] [ebp-40h]
  struct IUnknown *v22; // [esp+36h] [ebp-3Ch]
  struct IUnknown *v23; // [esp+36h] [ebp-3Ch]
  __int16 v24; // [esp+40h] [ebp-32h]
  struct IImmersiveApplication *v25; // [esp+42h] [ebp-30h] BYREF
  int v26; // [esp+46h] [ebp-2Ch] BYREF
  int v27; // [esp+4Ah] [ebp-28h] BYREF
  int v28; // [esp+4Eh] [ebp-24h] BYREF
  int v29; // [esp+52h] [ebp-20h]
  int v30; // [esp+56h] [ebp-1Ch]
  int v31; // [esp+5Ah] [ebp-18h]
  CImmersiveAppFinderByAppId *v32; // [esp+5Eh] [ebp-14h] BYREF
  RTL_SRWLOCK *v33; // [esp+62h] [ebp-10h]
  int v34; // [esp+66h] [ebp-Ch] BYREF
  int v35; // [esp+6Ah] [ebp-8h]
  int v36; // [esp+6Eh] [ebp-4h]

  v33 = this;
  v5 = this + 4;
  AcquireSRWLockExclusive(this + 4);
  v6 = CImmersiveAppFinderByAppId::CImmersiveAppFinderByAppId((CImmersiveAppFinderByAppId *)&v34, a2);
  v7 = 0;
  v32 = v6;
  v31 = 0;
  if ( this[1].Ptr )
  {
    while ( CImmersiveAppFinderByAppId::Compare((char *)this->Ptr + 4 * v7, v6) )
    {
      v6 = v32;
      if ( (PVOID)++v7 >= this[1].Ptr )
        goto LABEL_2;
    }
    v31 = v7;
    v8 = 0;
  }
  else
  {
LABEL_2:
    v7 = v31;
    v8 = -2147319765;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v34);
  if ( v8 < 0 )
    goto LABEL_4;
  v28 = 0;
  v8 = (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, int *))v33->Ptr + v7))(
         ***((_DWORD ***)v33->Ptr + v7),
         *((_DWORD *)v33->Ptr + v7),
         &_GUID_d0dbbfe2_3d27_4669_8d17_966787361ffb,
         &v28);
  if ( v8 < 0 )
    goto LABEL_40;
  v25 = 0;
  v13 = v28;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v25);
  v8 = (*(int (__thiscall **)(_DWORD, int, struct IImmersiveApplication **))(*(_DWORD *)v13 + 48))(
         *(_DWORD *)(*(_DWORD *)v13 + 48),
         v13,
         &v25);
  v30 = v8;
  if ( v8 < 0 )
    goto LABEL_39;
  if ( SHIsSameObject(v20, v22) )
  {
    v8 = -2147467259;
    v30 = -2147467259;
  }
  if ( v8 < 0 )
    goto LABEL_39;
  v24 = 0;
  v34 = 0;
  v35 = 0;
  v36 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v34);
  v14 = *(_DWORD *)a2;
  v35 = -1;
  v36 = -1;
  if ( (*(int (__thiscall **)(_DWORD, struct IImmersiveApplication *, int *))(v14 + 16))(
         *(_DWORD *)(v14 + 16),
         a2,
         &v34) < 0 )
  {
    v16 = 0;
    goto LABEL_36;
  }
  v27 = 0;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v27);
  if ( (*(int (__thiscall **)(_DWORD, struct IImmersiveApplicationArrayService *, int, int *))(*(_DWORD *)a3 + 20))(
         *(_DWORD *)(*(_DWORD *)a3 + 20),
         a3,
         v34,
         &v27) < 0 )
    goto LABEL_32;
  if ( (*(int (__thiscall **)(_DWORD, int, CImmersiveAppFinderByAppId **))(*(_DWORD *)v27 + 12))(
         *(_DWORD *)(*(_DWORD *)v27 + 12),
         v27,
         &v32) < 0 )
    goto LABEL_32;
  v29 = 0;
  if ( !v32 )
    goto LABEL_32;
  while ( 1 )
  {
    v26 = 0;
    v15 = v27;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v26);
    if ( (*(int (__thiscall **)(_DWORD, int, int, GUID *, int *))(*(_DWORD *)v15 + 16))(
           *(_DWORD *)(*(_DWORD *)v15 + 16),
           v15,
           v29,
           &_GUID_8b14e88b_5663_4caf_b196_c31479262831,
           &v26) < 0 )
      goto LABEL_27;
    if ( SHIsSameObject(v21, v23) )
      break;
    if ( !SHIsSameObject(v21, v23) )
      HIBYTE(v24) = 1;
LABEL_27:
    if ( (_BYTE)v24 )
      goto LABEL_28;
LABEL_30:
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v26);
    if ( ++v29 >= (unsigned int)v32 )
      goto LABEL_31;
  }
  LOBYTE(v24) = 1;
LABEL_28:
  if ( !HIBYTE(v24) )
    goto LABEL_30;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v26);
LABEL_31:
  v8 = v30;
LABEL_32:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v27);
  v16 = v24;
  if ( (_BYTE)v24 && !HIBYTE(v24) )
  {
    v17 = v25;
    v25 = 0;
    *a4 = v17;
    goto LABEL_38;
  }
LABEL_36:
  v8 = -2147467259;
  if ( !v16 )
  {
    CTSimpleArray<Microsoft::WRL::ComPtr<IProjectionContext>,4294967294,CTPolicyLocalMem<Microsoft::WRL::ComPtr<IProjectionContext>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IProjectionContext>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IProjectionContext>>>::RemoveAt(v31);
    (*(void (__thiscall **)(_DWORD, struct IImmersiveApplication *, int))(*(_DWORD *)v25 + 136))(
      *(_DWORD *)(*(_DWORD *)v25 + 136),
      v25,
      3);
  }
LABEL_38:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v34);
LABEL_39:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v25);
LABEL_40:
  v18 = v28;
  if ( v28 )
  {
    v28 = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v18 + 8))(*(_DWORD *)(*(_DWORD *)v18 + 8), v18);
  }
LABEL_4:
  v9 = (wil::TraceLoggingProvider *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(_lambda_754638793b23808b5178d8cbe01508a6_::_lambda_invoker_cdecl_);
  HIDWORD(v19) = v10;
  LODWORD(v19) = v10;
  if ( wil::TraceLoggingProvider::IsEnabled_(v9, 0, v19) )
  {
    v11 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(_lambda_754638793b23808b5178d8cbe01508a6_::_lambda_invoker_cdecl_);
    ProjectionManagerTelemetry::TraceDbgMsg_(
      v11,
      L"CProjectingAppList::HandleClosingPresenterView(0x%p) hr=0x%x",
      a2,
      v8);
  }
  if ( v5 )
    ReleaseSRWLockExclusive(v5);
  return v8;
}
