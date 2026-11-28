/*
 * XREFs of ?SubscribeToServices@CBamThrottleSettings@@UAGJPAUIServiceProvider@@@Z @ 0x1011F930
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YG_NPAJPBGIPAVCCriticalFailureHandler@@PAK3@Z @ 0x10117C24 (-_VerifyCriticalResult@CRVPrivate@@YG_NPAJPBGIPAVCCriticalFailureHandler@@PAK3@Z.c)
 *     ?InternalRelease@?$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IAEKXZ @ 0x1011EC57 (-InternalRelease@-$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __stdcall CBamThrottleSettings::SubscribeToServices(CBamThrottleSettings *this, struct IServiceProvider *a2)
{
  int v2; // esi
  int *v3; // ecx
  _DWORD **v4; // edi
  struct CCriticalFailureHandler *v6; // [esp+0h] [ebp-28h]
  unsigned int *v7; // [esp+4h] [ebp-24h]
  unsigned int *v8; // [esp+8h] [ebp-20h]
  int v9; // [esp+10h] [ebp-18h] BYREF
  int v10; // [esp+14h] [ebp-14h] BYREF
  int v11[3]; // [esp+18h] [ebp-10h] BYREF
  int v12; // [esp+24h] [ebp-4h]

  v10 = 0;
  v12 = 1;
  v11[0] = 0;
  if ( *((_DWORD *)this + 41) )
  {
    v2 = 0;
  }
  else
  {
    Microsoft::WRL::ComPtr<IImmersiveShellHookService>::InternalRelease(&v10);
    v9 = ((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, SID *, GUID *, int *))a2->QueryService)(
           a2->QueryService,
           a2,
           &SID_ImmersiveShellHookService,
           &_GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
           &v10);
    if ( CRVPrivate::_VerifyCriticalResult(
           L"shell\\twinui\\bamthrottlesettings\\lib\\bamthrottlesettingsimpl.cpp",
           (CCriticalFailureHandler *)&v9,
           (CRVPrivate *)0x1B4,
           v3,
           0,
           (unsigned int)v3,
           v6,
           v7,
           v8) )
    {
      (*(void (__thiscall **)(_DWORD, int, int *, int, char *, char *))(*(_DWORD *)v10 + 12))(
        *(_DWORD *)(*(_DWORD *)v10 + 12),
        v10,
        dword_1003E1DC,
        7,
        this != (CBamThrottleSettings *)20 ? (char *)this + 48 : 0,
        (char *)this + 148);
    }
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 36);
    v2 = ((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, SID *, GUID *, char *))a2->QueryService)(
           a2->QueryService,
           a2,
           &SID_IImmersiveMonitorService,
           &_GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
           (char *)this + 144);
    if ( v2 >= 0 )
    {
      v4 = (_DWORD **)*((_DWORD *)this + 36);
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(v11);
      v2 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**v4)(
             **v4,
             v4,
             &_GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
             v11);
      if ( v2 >= 0 )
        v2 = (*(int (__thiscall **)(_DWORD, int, char *, char *))(*(_DWORD *)v11[0] + 12))(
               *(_DWORD *)(*(_DWORD *)v11[0] + 12),
               v11[0],
               this != (CBamThrottleSettings *)20 ? (char *)this + 52 : 0,
               (char *)this + 152);
    }
  }
  LOBYTE(v12) = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(v11);
  v12 = -1;
  Microsoft::WRL::ComPtr<IImmersiveShellHookService>::InternalRelease(&v10);
  return v2;
}
