/*
 * XREFs of ?InvokeProximitySharing@CProximityShareOperation@@QAEJKPAUSHARING_ACTIVATION_INFO@@PAUIPopupBase@@PAK@Z @ 0x1040728A
 * Callers:
 *     ?_LaunchTapSend@DeviceHierarchy@@AAEXXZ @ 0x10405CA7 (-_LaunchTapSend@DeviceHierarchy@@AAEXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@AgileGitPtr@@QAEJW4AgileReferenceOptions@@ABU_GUID@@PAUIUnknown@@@Z @ 0x100AB4CA (-Initialize@AgileGitPtr@@QAEJW4AgileReferenceOptions@@ABU_GUID@@PAUIUnknown@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?AddRunningShareEntry@@YGJABU_GUID@@PAUSHARING_ACTIVATION_INFO@@KKPAUHWND__@@$$QAVAgileGitPtr@@33@Z @ 0x103682D5 (-AddRunningShareEntry@@YGJABU_GUID@@PAUSHARING_ACTIVATION_INFO@@KKPAUHWND__@@$$QAVAgileGitPtr@@3.c)
 */

struct IRunningShareManager **__thiscall CProximityShareOperation::InvokeProximitySharing(
        CProximityShareOperation *this,
        struct _GUID *a2,
        struct SHARING_ACTIVATION_INFO *a3,
        struct IPopupBase *a4,
        unsigned int *a5)
{
  struct IRunningShareManager **v5; // esi
  LPVOID v6; // edi
  CProximityShareOperation *v7; // ebx
  enum AgileReferenceOptions v8; // ecx
  struct SHARING_ACTIVATION_INFO *v10; // [esp+10h] [ebp-30h] BYREF
  int v11; // [esp+14h] [ebp-2Ch] BYREF
  CProximityShareOperation *v12; // [esp+18h] [ebp-28h] BYREF
  int v13; // [esp+1Ch] [ebp-24h] BYREF
  int v14; // [esp+20h] [ebp-20h] BYREF
  int v15; // [esp+24h] [ebp-1Ch] BYREF
  int v16; // [esp+28h] [ebp-18h] BYREF
  LPVOID ppv; // [esp+2Ch] [ebp-14h] BYREF
  struct IUnknown *v18[3]; // [esp+30h] [ebp-10h] BYREF
  int v19; // [esp+3Ch] [ebp-4h]

  v12 = this;
  ppv = 0;
  *a5 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  v5 = (struct IRunningShareManager **)CoCreateInstance(
                                         &_GUID_08fc06e4_c6b5_40be_97b0_b80f943c615b,
                                         0,
                                         4u,
                                         &_GUID_948aebf0_aa39_4752_9eb0_8b0f8fc2d604,
                                         &ppv);
  if ( (int)v5 >= 0 )
  {
    v5 = (struct IRunningShareManager **)CoAllowSetForegroundWindow((IUnknown *)ppv, 0);
    if ( (int)v5 >= 0 )
    {
      v18[0] = 0;
      v6 = ppv;
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)v18);
      v7 = v12;
      v5 = (struct IRunningShareManager **)(*(int (__thiscall **)(_DWORD, LPVOID, unsigned int, struct IUnknown **, struct SHARING_ACTIVATION_INFO **, unsigned int *))(*(_DWORD *)v6 + 12))(
                                             *(_DWORD *)(*(_DWORD *)v6 + 12),
                                             v6,
                                             v12 != 0 ? (unsigned int)v12 + 8 : 0,
                                             v18,
                                             &v10,
                                             a5);
      if ( (int)v5 >= 0 )
      {
        v15 = 0;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v15);
        v5 = (struct IRunningShareManager **)((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IUnknown *, GUID *, int *))v18[0]->QueryInterface)(
                                               v18[0]->QueryInterface,
                                               v18[0],
                                               &_GUID_00000114_0000_0000_c000_000000000046,
                                               &v15);
        if ( (int)v5 >= 0 )
        {
          v5 = (struct IRunningShareManager **)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v15 + 12))(
                                                 *(_DWORD *)(*(_DWORD *)v15 + 12),
                                                 v15,
                                                 &v11);
          if ( (int)v5 >= 0 )
          {
            v14 = 0;
            v19 = -1;
            v5 = (struct IRunningShareManager **)AgileGitPtr::Initialize(
                                                   (AgileGitPtr *)&v14,
                                                   v8,
                                                   &_GUID_00000000_0000_0000_c000_000000000046,
                                                   v18[0]);
            if ( (int)v5 >= 0 )
            {
              v12 = 0;
              v13 = 0;
              v19 = -1;
              v5 = (struct IRunningShareManager **)AddRunningShareEntry(
                                                     (int)a3,
                                                     (int)v7 + 32,
                                                     v5,
                                                     a2,
                                                     v10,
                                                     v11,
                                                     (int)&v14,
                                                     (int)&v12,
                                                     (int)&v13);
              if ( (int)v5 >= 0 )
              {
                v16 = 0;
                Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v16);
                v5 = (struct IRunningShareManager **)((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IUnknown *, GUID *, int *))v18[0]->QueryInterface)(
                                                       v18[0]->QueryInterface,
                                                       v18[0],
                                                       &_GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e,
                                                       &v16);
                if ( (int)v5 >= 0 )
                {
                  v5 = (struct IRunningShareManager **)(*(int (__thiscall **)(_DWORD, int, struct IPopupBase *))(*(_DWORD *)v16 + 72))(
                                                         *(_DWORD *)(*(_DWORD *)v16 + 72),
                                                         v16,
                                                         a4);
                  if ( (int)v5 >= 0 )
                  {
                    v5 = (struct IRunningShareManager **)(*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v16 + 136))(
                                                           *(_DWORD *)(*(_DWORD *)v16 + 136),
                                                           v16);
                    if ( (int)v5 >= 0 )
                      v5 = (struct IRunningShareManager **)(*(int (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 16))(
                                                             *(_DWORD *)(*(_DWORD *)ppv + 16),
                                                             ppv);
                  }
                }
                Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v16);
              }
              v19 = 3;
              Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v13);
              v19 = 4;
              Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v12);
              v19 = -1;
            }
            v19 = 5;
            Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v14);
            v19 = -1;
          }
        }
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v15);
      }
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)v18);
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  return v5;
}
