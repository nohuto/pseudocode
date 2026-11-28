/*
 * XREFs of ?SetWindowingEnvironmentConfig@ApplicationViewOperation@@UAGJPAUIWindowingEnvironmentConfig@@@Z @ 0x101B27C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall ApplicationViewOperation::SetWindowingEnvironmentConfig(
        ApplicationViewOperation *this,
        struct IWindowingEnvironmentConfig *a2)
{
  int v2; // ecx
  struct IWindowingEnvironmentConfig *v4; // [esp+8h] [ebp-4h] BYREF

  if ( *((struct IWindowingEnvironmentConfig **)this + 36) != a2 )
  {
    v4 = a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v4);
    v2 = *((_DWORD *)this + 36);
    *((_DWORD *)this + 36) = a2;
    if ( v2 )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  }
  return 0;
}
