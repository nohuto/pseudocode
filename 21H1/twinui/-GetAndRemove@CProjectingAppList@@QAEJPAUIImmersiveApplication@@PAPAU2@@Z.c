/*
 * XREFs of ?GetAndRemove@CProjectingAppList@@QAEJPAUIImmersiveApplication@@PAPAU2@@Z @ 0x10340988
 * Callers:
 *     ?_DoStartProjecting@CProjectionManager@@AAEJPAUIImmersiveApplication@@0PAUIImmersiveMonitor@@PBGW4GlomFlags@1@3PAUIProjectionContext@@@Z @ 0x10342B4D (-_DoStartProjecting@CProjectionManager@@AAEJPAUIImmersiveApplication@@0PAUIImmersiveMonitor@@PBG.c)
 * Callees:
 *     ??0CImmersiveAppFinderByAppId@@QAE@PAUIImmersiveApplication@@@Z @ 0x1009CE3C (--0CImmersiveAppFinderByAppId@@QAE@PAUIImmersiveApplication@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?get@?$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QAEPAVProjectionManagerTelemetry@@P6AXXZ@Z @ 0x100CB4CD (-get@-$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QAEPAVProjectionManagerTelemetry@@.c)
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QAAXPBGZZ @ 0x100CBF52 (-TraceDbgMsg_@ProjectionManagerTelemetry@@QAAXPBGZZ.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z @ 0x100CD631 (-IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z.c)
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@@@QAEJI@Z @ 0x102325ED (-RemoveAt@-$CTSimpleArray@V-$ComPtr@UIProjectionContext@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyL.c)
 *     ?Compare@CImmersiveAppFinderByAppId@@QBEHABV?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@0@Z @ 0x103401EF (-Compare@CImmersiveAppFinderByAppId@@QBEHABV-$ComPtr@UIProjectionContext@@@WRL@Microsoft@@0@Z.c)
 */

int __thiscall CProjectingAppList::GetAndRemove(
        CProjectingAppList *this,
        struct IImmersiveApplication *a2,
        struct IImmersiveApplication **a3)
{
  RTL_SRWLOCK *v4; // esi
  int v5; // ebx
  CImmersiveAppFinderByAppId *v6; // eax
  unsigned int v7; // ecx
  CImmersiveAppFinderByAppId *v8; // edx
  int v9; // eax
  unsigned int v10; // edi
  struct IImmersiveApplication *v11; // ecx
  unsigned int v12; // ecx
  wil::TraceLoggingProvider *v13; // eax
  int v14; // ecx
  ProjectionManagerTelemetry *v15; // eax
  unsigned __int64 v17; // [esp-8h] [ebp-30h]
  _BYTE v18[12]; // [esp+Ch] [ebp-1Ch] BYREF
  int *v19; // [esp+18h] [ebp-10h]
  unsigned int v20; // [esp+1Ch] [ebp-Ch]
  unsigned int v21; // [esp+20h] [ebp-8h] BYREF
  CImmersiveAppFinderByAppId *v22; // [esp+24h] [ebp-4h] BYREF

  v19 = (int *)this;
  v4 = (RTL_SRWLOCK *)((char *)this + 16);
  AcquireSRWLockExclusive((PSRWLOCK)this + 4);
  v5 = -2147319765;
  if ( *((_DWORD *)this + 1) )
  {
    v6 = CImmersiveAppFinderByAppId::CImmersiveAppFinderByAppId((CImmersiveAppFinderByAppId *)v18, a2);
    v20 = 0;
    v7 = 0;
    v8 = v6;
    v21 = 0;
    v22 = v6;
    if ( *((_DWORD *)this + 1) )
    {
      while ( CImmersiveAppFinderByAppId::Compare(v8, (int *)(*(_DWORD *)this + 4 * v7), v7) )
      {
        v8 = v22;
        v7 = v21 + 1;
        v21 = v7;
        if ( v7 >= *((_DWORD *)this + 1) )
          goto LABEL_7;
      }
      v5 = 0;
      v20 = v21;
    }
LABEL_7:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v18);
    if ( v5 >= 0 )
    {
      v9 = *(_DWORD *)this;
      v21 = 0;
      v5 = (***(int (__thiscall ****)(_DWORD, _DWORD, GUID *, unsigned int *))(v9 + 4 * v20))(
             ***(_DWORD ***)(v9 + 4 * v20),
             *(_DWORD *)(v9 + 4 * v20),
             &_GUID_d0dbbfe2_3d27_4669_8d17_966787361ffb,
             &v21);
      if ( v5 >= 0 )
      {
        v22 = 0;
        v10 = v21;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v22);
        v5 = (*(int (__thiscall **)(_DWORD, unsigned int, CImmersiveAppFinderByAppId **))(*(_DWORD *)v10 + 48))(
               *(_DWORD *)(*(_DWORD *)v10 + 48),
               v10,
               &v22);
        if ( v5 >= 0 )
        {
          v5 = (*(int (__thiscall **)(_DWORD, CImmersiveAppFinderByAppId *, int))(*(_DWORD *)v22 + 136))(
                 *(_DWORD *)(*(_DWORD *)v22 + 136),
                 v22,
                 3);
          if ( v5 >= 0 )
          {
            v5 = CTSimpleArray<Microsoft::WRL::ComPtr<IProjectionContext>,4294967294,CTPolicyLocalMem<Microsoft::WRL::ComPtr<IProjectionContext>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IProjectionContext>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IProjectionContext>>>::RemoveAt(
                   v19,
                   (int)v4,
                   v20);
            if ( v5 >= 0 )
            {
              v11 = v22;
              v22 = 0;
              *a3 = v11;
            }
          }
        }
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v22);
      }
      v12 = v21;
      if ( v21 )
      {
        v21 = 0;
        (*(void (__thiscall **)(_DWORD, unsigned int))(*(_DWORD *)v12 + 8))(*(_DWORD *)(*(_DWORD *)v12 + 8), v12);
      }
    }
  }
  v13 = (wil::TraceLoggingProvider *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(_lambda_754638793b23808b5178d8cbe01508a6_::_lambda_invoker_cdecl_);
  HIDWORD(v17) = v14;
  LODWORD(v17) = v14;
  if ( wil::TraceLoggingProvider::IsEnabled_(v13, 0, v17) )
  {
    v15 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(_lambda_754638793b23808b5178d8cbe01508a6_::_lambda_invoker_cdecl_);
    ProjectionManagerTelemetry::TraceDbgMsg_(v15, L"CProjectingAppList::GetAndRemove(0x%p) hr=0x%x", a2, v5);
  }
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
  return v5;
}
