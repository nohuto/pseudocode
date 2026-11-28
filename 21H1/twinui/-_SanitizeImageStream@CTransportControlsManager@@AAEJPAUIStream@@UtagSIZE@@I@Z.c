/*
 * XREFs of ?_SanitizeImageStream@CTransportControlsManager@@AAEJPAUIStream@@UtagSIZE@@I@Z @ 0x103CAE6B
 * Callers:
 *     shell::TaskScheduler::CSimpleRunnableTask__lambda_c8c427a8d871acb2e3c1cae4bf68afdf___::InternalResumeRT @ 0x103C8230 (shell--TaskScheduler--CSimpleRunnableTask__lambda_c8c427a8d871acb2e3c1cae4bf68afdf___--InternalR.c)
 *     ?_SanitizeAppLogoImage@CTransportControlsManager@@AAEJPBGUtagSIZE@@I@Z @ 0x103CADDD (-_SanitizeAppLogoImage@CTransportControlsManager@@AAEJPBGUtagSIZE@@I@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??0CRPCTimeout@@QAE@K@Z @ 0x100D76D0 (--0CRPCTimeout@@QAE@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QAEXXZ @ 0x100D7C6C (-Disarm@CBaseRPCTimeout@@QAEXXZ.c)
 *     _WPP_SF_d@20 @ 0x101CDC78 (_WPP_SF_d@20.c)
 *     ?s_GetScaledSize@CTransportControlsManager@@CG?AUtagSIZE@@ABU2@0@Z @ 0x103CB33B (-s_GetScaledSize@CTransportControlsManager@@CG-AUtagSIZE@@ABU2@0@Z.c)
 *     _CoCreateInstanceWithRestrictedToken@12 @ 0x103CFB8E (_CoCreateInstanceWithRestrictedToken@12.c)
 */

int __thiscall CTransportControlsManager::_SanitizeImageStream(
        CTransportControlsManager *this,
        struct IStream *a2,
        struct tagSIZE a3,
        unsigned int a4)
{
  IStream *v5; // ebx
  int *v6; // esi
  int InstanceWithRestrictedToken; // edi
  struct tagSIZE ScaledSize; // rax
  WPARAM v10; // [esp-8h] [ebp-3Ch]
  LPARAM v11; // [esp+0h] [ebp-34h]
  DWORD Parameter[4]; // [esp+Ch] [ebp-28h] BYREF
  _BYTE v13[8]; // [esp+1Ch] [ebp-18h] BYREF
  UINT cbInit; // [esp+24h] [ebp-10h] BYREF
  BYTE *pInit; // [esp+28h] [ebp-Ch] BYREF
  CTransportControlsManager *v16; // [esp+2Ch] [ebp-8h]
  int v17; // [esp+30h] [ebp-4h] BYREF

  v5 = 0;
  v16 = this;
  CRPCTimeout::CRPCTimeout(Parameter, 0x3E8u);
  v6 = (int *)((char *)this + 64);
  InstanceWithRestrictedToken = 0;
  if ( !*v6 )
  {
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v6);
    InstanceWithRestrictedToken = CoCreateInstanceWithRestrictedToken(v6);
  }
  if ( InstanceWithRestrictedToken >= 0 )
  {
    v17 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v17);
    InstanceWithRestrictedToken = ((int (__thiscall *)(HRESULT (__cdecl *)(IStream *__hidden, IStream **), struct IStream *, int *))a2->Clone)(
                                    a2->Clone,
                                    a2,
                                    &v17);
    if ( InstanceWithRestrictedToken >= 0 )
    {
      InstanceWithRestrictedToken = (*(int (__thiscall **)(_DWORD, _DWORD, int, _BYTE *))(**((_DWORD **)v16 + 16) + 16))(
                                      *(_DWORD *)(**((_DWORD **)v16 + 16) + 16),
                                      *((_DWORD *)v16 + 16),
                                      v17,
                                      v13);
      if ( InstanceWithRestrictedToken >= 0 )
      {
        ScaledSize = CTransportControlsManager::s_GetScaledSize(
                       (const struct tagSIZE *)v11,
                       (const struct tagSIZE *)HIDWORD(v11));
        InstanceWithRestrictedToken = (*(int (__thiscall **)(_DWORD, _DWORD, LONG, LONG))(**((_DWORD **)v16 + 16) + 20))(
                                        *(_DWORD *)(**((_DWORD **)v16 + 16) + 20),
                                        *((_DWORD *)v16 + 16),
                                        ScaledSize.cx,
                                        ScaledSize.cy);
        if ( InstanceWithRestrictedToken >= 0 )
        {
          InstanceWithRestrictedToken = (*(int (__thiscall **)(_DWORD, _DWORD, BYTE **, UINT *))(**((_DWORD **)v16 + 16)
                                                                                               + 32))(
                                          *(_DWORD *)(**((_DWORD **)v16 + 16) + 32),
                                          *((_DWORD *)v16 + 16),
                                          &pInit,
                                          &cbInit);
          CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
          if ( InstanceWithRestrictedToken >= 0 )
          {
            v5 = SHCreateMemStream(pInit, cbInit);
            InstanceWithRestrictedToken = v5 != 0 ? 0 : -2147024882;
            CoTaskMemFree(pInit);
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v17);
  }
  HIDWORD(v10) = v5;
  LODWORD(v10) = 0;
  if ( !PostMessageW(*(HWND *)v16, 0x407u, v10, v11) && v5 )
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IStream *))v5->Release)(v5->Release, v5);
  if ( InstanceWithRestrictedToken < 0
    && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(
      38,
      (int)&WPP_bf3d6a3d25753c69fdbdcb7fc7f0b7a9_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 4),
      *((_DWORD *)WPP_GLOBAL_Control + 5),
      InstanceWithRestrictedToken);
  }
  CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
  return InstanceWithRestrictedToken;
}
