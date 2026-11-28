/*
 * XREFs of ?UnsubscribeFromServices@CQuietHoursManager@@UAGJPAUIServiceProvider@@@Z @ 0x10345870
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CQuietHoursManager::UnsubscribeFromServices(CQuietHoursManager *this, struct IServiceProvider *a2)
{
  int v3; // [esp+8h] [ebp-4h] BYREF

  if ( *((_DWORD *)this + 16) || *((_DWORD *)this + 17) || *((_DWORD *)this + 18) )
  {
    v3 = 0;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v3);
    if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, GUID *, GUID *, int *))a2->QueryService)(
           a2->QueryService,
           a2,
           &IID_IImmersiveWindowMessageService,
           &_GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
           &v3) >= 0 )
    {
      if ( *((_DWORD *)this + 16) )
      {
        (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v3 + 48))(
          *(_DWORD *)(*(_DWORD *)v3 + 48),
          v3,
          *((_DWORD *)this + 16));
        *((_DWORD *)this + 16) = 0;
      }
      if ( *((_DWORD *)this + 17) )
      {
        (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v3 + 16))(
          *(_DWORD *)(*(_DWORD *)v3 + 16),
          v3,
          *((_DWORD *)this + 17));
        *((_DWORD *)this + 17) = 0;
      }
      if ( *((_DWORD *)this + 18) )
      {
        (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v3 + 16))(
          *(_DWORD *)(*(_DWORD *)v3 + 16),
          v3,
          *((_DWORD *)this + 18));
        *((_DWORD *)this + 18) = 0;
      }
    }
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v3);
  }
  return 0;
}
