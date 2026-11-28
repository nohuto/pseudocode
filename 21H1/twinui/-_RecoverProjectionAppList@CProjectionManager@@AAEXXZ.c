/*
 * XREFs of ?_RecoverProjectionAppList@CProjectionManager@@AAEXXZ @ 0x1011BCA3
 * Callers:
 *     ?PerformDelayedInitialization@CProjectionManager@@UAGJXZ @ 0x1011BC50 (-PerformDelayedInitialization@CProjectionManager@@UAGJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$MakeAndInitialize@VCProjectionContext@@UIProjectionContext@@$$V@Details@WRL@Microsoft@@YGJPAPAUIProjectionContext@@@Z @ 0x1033EF55 (--$MakeAndInitialize@VCProjectionContext@@UIProjectionContext@@$$V@Details@WRL@Microsoft@@YGJPAP.c)
 *     ??$TraceDbgMsg@AAY0CC@$$CBGPAUHWND__@@@ProjectionManagerTelemetry@@SGXAAY0CC@$$CBG$$QAPAUHWND__@@@Z @ 0x1033F0BD (--$TraceDbgMsg@AAY0CC@$$CBGPAUHWND__@@@ProjectionManagerTelemetry@@SGXAAY0CC@$$CBG$$QAPAUHWND__@.c)
 *     ?Add@CProjectingAppList@@QAEJPAUIProjectionContext@@@Z @ 0x103400F8 (-Add@CProjectingAppList@@QAEJPAUIProjectionContext@@@Z.c)
 *     ?_GetPresentedWindowInGlom@CProjectionManager@@CGPAUHWND__@@PAUIImmersiveApplication@@@Z @ 0x10344026 (-_GetPresentedWindowInGlom@CProjectionManager@@CGPAUHWND__@@PAUIImmersiveApplication@@@Z.c)
 */

void __usercall CProjectionManager::_RecoverProjectionAppList(
        CProjectionManager *this@<ecx>,
        struct IImmersiveApplication *a2@<edi>)
{
  int v2; // esi
  unsigned int v3; // ebx
  int v4; // edi
  struct IProjectionContext *v5; // ecx
  struct IImmersiveApplication *v6; // [esp-8h] [ebp-28h]
  _BYTE v8[4]; // [esp+Ch] [ebp-14h] BYREF
  unsigned int v9; // [esp+10h] [ebp-10h] BYREF
  int v10; // [esp+14h] [ebp-Ch] BYREF
  struct IProjectionContext *v11; // [esp+18h] [ebp-8h] BYREF
  int v12; // [esp+1Ch] [ebp-4h] BYREF

  v10 = 0;
  v2 = *((_DWORD *)this + 38);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v10);
  if ( (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v2 + 12))(*(_DWORD *)(*(_DWORD *)v2 + 12), v2, &v10) >= 0
    && (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v10 + 12))(
         *(_DWORD *)(*(_DWORD *)v10 + 12),
         v10,
         &v9) >= 0 )
  {
    v3 = 0;
    if ( v9 )
    {
      v6 = a2;
      do
      {
        v12 = 0;
        v4 = v10;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
        if ( (*(int (__thiscall **)(_DWORD, int, unsigned int, GUID *, int *))(*(_DWORD *)v4 + 16))(
               *(_DWORD *)(*(_DWORD *)v4 + 16),
               v4,
               v3,
               &_GUID_8b14e88b_5663_4caf_b196_c31479262831,
               &v12) >= 0
          && (*(int (__thiscall **)(_DWORD, int, _BYTE *))(*(_DWORD *)v12 + 128))(
               *(_DWORD *)(*(_DWORD *)v12 + 128),
               v12,
               v8) >= 0
          && (v8[0] & 2) != 0 )
        {
          v11 = 0;
          if ( Microsoft::WRL::Details::MakeAndInitialize<CProjectionContext,IProjectionContext,>(&v11) >= 0 )
          {
            (*(void (__thiscall **)(_DWORD, struct IProjectionContext *, int))(*(_DWORD *)v11 + 44))(
              *(_DWORD *)(*(_DWORD *)v11 + 44),
              v11,
              v12);
            if ( CProjectingAppList::Add((CProjectionManager *)((char *)this + 104), v11) >= 0 )
            {
              CProjectionManager::_GetPresentedWindowInGlom(v6);
              ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[34],HWND__ *>();
            }
          }
          v5 = v11;
          if ( v11 )
          {
            v11 = 0;
            (*(void (__thiscall **)(_DWORD, struct IProjectionContext *))(*(_DWORD *)v5 + 8))(
              *(_DWORD *)(*(_DWORD *)v5 + 8),
              v5);
          }
        }
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
        ++v3;
      }
      while ( v3 < v9 );
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v10);
}
