/*
 * XREFs of ?UnsubscribeFromServices@CShellSnapComponent@@UAGJPAUIServiceProvider@@@Z @ 0x103872E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$As@UISnapAssistControllerPrivate@@@?$ComPtr@UISnapAssistController@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UISnapAssistControllerPrivate@@@WRL@Microsoft@@@Details@12@@Z @ 0x100FF35C (--$As@UISnapAssistControllerPrivate@@@-$ComPtr@UISnapAssistController@@@WRL@Microsoft@@QBEJV-$Co.c)
 */

int __stdcall CShellSnapComponent::UnsubscribeFromServices(CShellSnapComponent *this, struct IServiceProvider *a2)
{
  int v2; // edx
  int v3; // ecx
  int v4; // ecx
  int v6; // [esp+8h] [ebp-4h] BYREF

  v2 = *((_DWORD *)this + 24);
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int, char *))(*(_DWORD *)v2 + 16))(
      *(_DWORD *)(*(_DWORD *)v2 + 16),
      v2,
      this != (CShellSnapComponent *)12 ? (char *)this + 44 : 0);
  v3 = CShellSnapComponent::s_spTrustedComponentForegroundControl;
  if ( CShellSnapComponent::s_spTrustedComponentForegroundControl )
  {
    CShellSnapComponent::s_spTrustedComponentForegroundControl = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  }
  v4 = *((_DWORD *)this + 22);
  if ( v4 )
    (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v4 + 24))(
      *(_DWORD *)(*(_DWORD *)v4 + 24),
      *((_DWORD *)this + 22));
  v6 = 0;
  if ( *((_DWORD *)this + 18)
    && Microsoft::WRL::ComPtr<ISnapAssistController>::As<ISnapAssistControllerPrivate>((int *)this + 18, &v6) >= 0 )
  {
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v6 + 16))(*(_DWORD *)(*(_DWORD *)v6 + 16), v6);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v6);
  return 0;
}
