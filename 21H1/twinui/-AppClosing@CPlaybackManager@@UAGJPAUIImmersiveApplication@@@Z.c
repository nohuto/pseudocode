/*
 * XREFs of ?AppClosing@CPlaybackManager@@UAGJPAUIImmersiveApplication@@@Z @ 0x1009F5C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?IsLastInstanceOfApplication@CPlaybackManager@@AAEJPBG_KPAUIImmersiveApplication@@PAH@Z @ 0x100A1ECC (-IsLastInstanceOfApplication@CPlaybackManager@@AAEJPBG_KPAUIImmersiveApplication@@PAH@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?lock@critical_section@wil@@QAE?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_RTL_CRITICAL_SECTION@@P6GXPAU1@@Z$1?LeaveCriticalSection@@YGX0@ZU?$integral_constant@I$00@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x100C9C89 (-lock@critical_section@wil@@QAE-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PAU_RTL_CR.c)
 *     __SEH_prolog4 @ 0x101269B0 (__SEH_prolog4.c)
 */

void *__stdcall CPlaybackManager::AppClosing(CPlaybackManager *this, struct IImmersiveApplication *a2)
{
  int v2; // ebx
  void *IsLastInstanceOfApplication; // esi
  unsigned __int64 v5; // [esp+10h] [ebp-34h] BYREF
  void *v6; // [esp+18h] [ebp-2Ch]
  LPCRITICAL_SECTION lpCriticalSection; // [esp+20h] [ebp-24h] BYREF
  int v8; // [esp+24h] [ebp-20h] BYREF
  LPVOID pv; // [esp+28h] [ebp-1Ch] BYREF
  CPPEH_RECORD ms_exc; // [esp+2Ch] [ebp-18h]

  pv = 0;
  v5 = -1LL;
  v2 = 1;
  lpCriticalSection = (LPCRITICAL_SECTION)1;
  IsLastInstanceOfApplication = (void *)(*(int (__thiscall **)(_DWORD, struct IImmersiveApplication *, LPVOID *))(*(_DWORD *)a2 + 16))(
                                          *(_DWORD *)(*(_DWORD *)a2 + 16),
                                          a2,
                                          &pv);
  if ( (int)IsLastInstanceOfApplication >= 0 )
  {
    v8 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v8);
    IsLastInstanceOfApplication = (void *)(**(int (__thiscall ***)(_DWORD, struct IImmersiveApplication *, GUID *, int *))a2)(
                                            **(_DWORD **)a2,
                                            a2,
                                            &_GUID_b00297dd_eb90_48c8_99c0_f0b2d68213d3,
                                            &v8);
    if ( (int)IsLastInstanceOfApplication >= 0 )
      IsLastInstanceOfApplication = (void *)(*(int (__thiscall **)(_DWORD, int, unsigned __int64 *))(*(_DWORD *)v8 + 12))(
                                              *(_DWORD *)(*(_DWORD *)v8 + 12),
                                              v8,
                                              &v5);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v8);
    if ( (int)IsLastInstanceOfApplication >= 0 )
    {
      IsLastInstanceOfApplication = (void *)CPlaybackManager::IsLastInstanceOfApplication(
                                              (CPlaybackManager *)((char *)this - 72),
                                              (const unsigned __int16 *)pv,
                                              v5,
                                              a2,
                                              (int *)&lpCriticalSection);
      v2 = (int)lpCriticalSection;
    }
  }
  wil::critical_section::lock((LPCRITICAL_SECTION)((char *)this + 68), (int)&lpCriticalSection);
  if ( (int)IsLastInstanceOfApplication >= 0 && v2 && *((_BYTE *)this + 96) )
  {
    ms_exc.registration.TryLevel = 0;
    IsLastInstanceOfApplication = _NdrClientCall4(&pStubDescriptor, &pFormat, *((_DWORD *)this + 15), pv, v5).Pointer;
    v6 = IsLastInstanceOfApplication;
    ms_exc.registration.TryLevel = -2;
  }
  if ( pv )
    CoTaskMemFree(pv);
  if ( lpCriticalSection )
    LeaveCriticalSection(lpCriticalSection);
  return IsLastInstanceOfApplication;
}
