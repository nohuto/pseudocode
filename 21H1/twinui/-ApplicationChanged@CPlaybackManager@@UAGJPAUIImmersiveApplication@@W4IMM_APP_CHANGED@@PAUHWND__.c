/*
 * XREFs of ?ApplicationChanged@CPlaybackManager@@UAGJPAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PAUHWND__@@@Z @ 0x100C9A10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?lock@critical_section@wil@@QAE?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_RTL_CRITICAL_SECTION@@P6GXPAU1@@Z$1?LeaveCriticalSection@@YGX0@ZU?$integral_constant@I$00@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x100C9C89 (-lock@critical_section@wil@@QAE-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PAU_RTL_CR.c)
 *     ?ComputeAggregateApplicationState@CPlaybackManager@@AAEJ_KPAH111@Z @ 0x100C9CA2 (-ComputeAggregateApplicationState@CPlaybackManager@@AAEJ_KPAH111@Z.c)
 *     ?ReportAppInteractivityChange@CPlaybackManager@@AAEJPBG_KW4__MIDL___MIDL_itf_playbackmanagerrpc_0000_0000_0001@@@Z @ 0x100C9E9E (-ReportAppInteractivityChange@CPlaybackManager@@AAEJPBG_KW4__MIDL___MIDL_itf_playbackmanagerrpc_.c)
 *     ?IamAppChanged_2_PbmInteractivityChanged@CPlaybackManager@@AAE?AW4__MIDL___MIDL_itf_playbackmanagerrpc_0000_0000_0001@@W4IMM_APP_CHANGED@@H@Z @ 0x100C9EF8 (-IamAppChanged_2_PbmInteractivityChanged@CPlaybackManager@@AAE-AW4__MIDL___MIDL_itf_playbackmana.c)
 *     __SEH_prolog4 @ 0x101269B0 (__SEH_prolog4.c)
 */

int __stdcall CPlaybackManager::ApplicationChanged(int a1, _DWORD **a2, int a3, int a4)
{
  int Pointer; // ebx
  char v5; // cl
  int v6; // eax
  char v7; // dl
  int v8; // ecx
  int v10; // esi
  int v11; // eax
  unsigned __int64 v12; // [esp+10h] [ebp-48h] BYREF
  int v13; // [esp+18h] [ebp-40h] BYREF
  int v14[2]; // [esp+1Ch] [ebp-3Ch] BYREF
  int v15; // [esp+28h] [ebp-30h] BYREF
  int v16; // [esp+2Ch] [ebp-2Ch] BYREF
  LPCRITICAL_SECTION lpCriticalSection; // [esp+30h] [ebp-28h] BYREF
  int v18; // [esp+34h] [ebp-24h] BYREF
  int v19; // [esp+38h] [ebp-20h] BYREF
  LPVOID pv; // [esp+3Ch] [ebp-1Ch] BYREF
  CPPEH_RECORD ms_exc; // [esp+40h] [ebp-18h]

  Pointer = 1;
  pv = 0;
  v12 = -1LL;
  v5 = 0;
  v6 = 0;
  while ( dword_1004A0C4[v6] != a3 )
  {
    if ( (unsigned int)++v6 >= 4 )
      goto LABEL_4;
  }
  v5 = 1;
LABEL_4:
  if ( v5 && *(_BYTE *)(a1 + 100) )
  {
    wil::critical_section::lock((LPCRITICAL_SECTION)(a1 + 72), (int)&lpCriticalSection);
    Pointer = ((int (__thiscall *)(_DWORD, _DWORD **, LPVOID *))(*a2)[4])((*a2)[4], a2, &pv);
    if ( Pointer < 0 )
      goto LABEL_22;
    v19 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v19);
    Pointer = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**a2)(
                **a2,
                a2,
                &_GUID_b00297dd_eb90_48c8_99c0_f0b2d68213d3,
                &v19);
    if ( Pointer >= 0 )
    {
      Pointer = (*(int (__thiscall **)(_DWORD, int, unsigned __int64 *))(*(_DWORD *)v19 + 12))(
                  *(_DWORD *)(*(_DWORD *)v19 + 12),
                  v19,
                  &v12);
      if ( Pointer >= 0 )
      {
        v10 = a1 - 68;
        Pointer = CPlaybackManager::ComputeAggregateApplicationState(
                    (CPlaybackManager *)(a1 - 68),
                    v12,
                    &v16,
                    &v15,
                    v14,
                    &v18);
        if ( Pointer >= 0 )
        {
          if ( a3 == 6 && v16 || a3 == 14 && v18 || a3 == 5 && v18 )
            Pointer = -2147467260;
          if ( Pointer >= 0 )
          {
            v11 = CPlaybackManager::IamAppChanged_2_PbmInteractivityChanged(v10, a3, v15);
            Pointer = CPlaybackManager::ReportAppInteractivityChange(v10, pv, v12, HIDWORD(v12), v11);
          }
        }
      }
    }
    goto LABEL_20;
  }
  v7 = 0;
  v8 = 0;
  while ( dword_1004A0BC[v8] != a3 )
  {
    if ( (unsigned int)++v8 >= 2 )
      goto LABEL_8;
  }
  v7 = 1;
LABEL_8:
  if ( v7 && *(_BYTE *)(a1 + 100) )
  {
    wil::critical_section::lock((LPCRITICAL_SECTION)(a1 + 72), (int)&lpCriticalSection);
    Pointer = ((int (__thiscall *)(_DWORD, _DWORD **, LPVOID *))(*a2)[4])((*a2)[4], a2, &pv);
    if ( Pointer < 0 )
    {
LABEL_22:
      if ( lpCriticalSection )
        LeaveCriticalSection(lpCriticalSection);
      return Pointer;
    }
    v19 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v19);
    Pointer = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**a2)(
                **a2,
                a2,
                &_GUID_b00297dd_eb90_48c8_99c0_f0b2d68213d3,
                &v19);
    if ( Pointer < 0
      || (Pointer = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v19 + 12))(
                      *(_DWORD *)(*(_DWORD *)v19 + 12),
                      v19,
                      &v13),
          Pointer < 0) )
    {
LABEL_21:
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v19);
      goto LABEL_22;
    }
    if ( a3 == 11 || a3 == 16 )
    {
      ms_exc.registration.TryLevel = 0;
      Pointer = (unsigned int)_NdrClientCall4(
                                &pStubDescriptor,
                                &byte_10037D26,
                                *(_DWORD *)(a1 + 64),
                                pv,
                                v13,
                                v14[0],
                                a3 == 16).Pointer;
      v14[1] = Pointer;
      ms_exc.registration.TryLevel = -2;
    }
LABEL_20:
    CoTaskMemFree(pv);
    goto LABEL_21;
  }
  return Pointer;
}
