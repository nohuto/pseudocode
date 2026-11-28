/*
 * XREFs of ?PerformDelayedInitialization@CImmersiveMonitorManager@@EEAAJXZ @ 0x18006D550
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013DC0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z @ 0x18001F4B4 (-_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z.c)
 *     ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z @ 0x18001F590 (-s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     DPA_GetPtr @ 0x18009ED70 (DPA_GetPtr.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CImmersiveMonitorManager::PerformDelayedInitialization(CImmersiveMonitorManager *this)
{
  unsigned __int64 v2; // r14
  signed int CurrentApartmentId; // esi
  __int64 v4; // rbx
  HRESULT v5; // edi
  int v6; // r12d
  struct _DPA *v7; // rcx
  int v8; // eax
  int v9; // r12d
  struct _DPA *v10; // rcx
  int v11; // eax
  _QWORD **v12; // rax
  _QWORD **Ptr; // rax
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]
  IUnknown *punk; // [rsp+80h] [rbp+40h] BYREF
  int v17; // [rsp+88h] [rbp+48h]
  void *ppvOut; // [rsp+90h] [rbp+50h] BYREF
  __int64 v19; // [rsp+98h] [rbp+58h] BYREF

  v17 = 0;
  v2 = ((unsigned __int64)this + 80) & -(__int64)(this != (CImmersiveMonitorManager *)88);
  if ( !_ShouldCheckApartments(*(_DWORD *)(v2 + 0x2C)) || *(_DWORD *)(v2 + 40) == -3 )
    goto LABEL_7;
  CurrentApartmentId = CAgileObjectContainer::s_GetCurrentApartmentId((unsigned int *)&punk);
  if ( CurrentApartmentId >= 0 && (_DWORD)punk != *(_DWORD *)(v2 + 40) )
    CurrentApartmentId = -2147417842;
  if ( CurrentApartmentId < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xC8,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\cowthreadusedetection.h",
      (const char *)(unsigned int)CurrentApartmentId);
  else
LABEL_7:
    CurrentApartmentId = !TryEnterCriticalSection((LPCRITICAL_SECTION)v2) ? 0x8001010E : 0;
  v4 = **((_QWORD **)this + 39);
  v19 = v4;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v19);
  ppvOut = 0LL;
  punk = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
  (*(void (__fastcall **)(char *, GUID *, IUnknown **))(*((_QWORD *)this - 7) + 32LL))(
    (char *)this - 56,
    &GUID_00000000_0000_0000_c000_000000000046,
    &punk);
  v17 = 0;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
  v5 = IUnknown_QueryService(punk, &IID_IImmersiveSystemMode, &GUID_ea9aac7d_0cac_4ceb_981c_4545a28bada2, &ppvOut);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(void *, char *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, (char *)this + 320);
    if ( v5 >= 0 )
    {
      if ( v4 )
      {
        v6 = 0;
        do
        {
          v7 = (struct _DPA *)*((_QWORD *)this + 18);
          if ( v7 )
            v8 = *(_DWORD *)v7;
          else
            v8 = 0;
          if ( v6 >= v8 )
            break;
          Ptr = (_QWORD **)g_pfn_DPA_GetPtr(v7, v6);
          v5 = (*(__int64 (__fastcall **)(_QWORD *))(*Ptr[2] + 208LL))(Ptr[2]);
          ++v6;
        }
        while ( v5 >= 0 );
        if ( v5 >= 0 )
          v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 208LL))(v4);
        v9 = 0;
        if ( v5 >= 0 )
        {
          do
          {
            v10 = (struct _DPA *)*((_QWORD *)this + 18);
            if ( v10 )
              v11 = *(_DWORD *)v10;
            else
              v11 = 0;
            if ( v9 >= v11 )
              break;
            v12 = (_QWORD **)g_pfn_DPA_GetPtr(v10, v9);
            v5 = (*(__int64 (__fastcall **)(_QWORD *))(*v12[2] + 216LL))(v12[2]);
            ++v9;
          }
          while ( v5 >= 0 );
          if ( v5 >= 0 )
            v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 216LL))(v4);
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  if ( CurrentApartmentId >= 0 )
    LeaveCriticalSection((LPCRITICAL_SECTION)v2);
  return (unsigned int)v5;
}
