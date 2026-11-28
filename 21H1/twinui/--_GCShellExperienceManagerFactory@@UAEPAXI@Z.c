/*
 * XREFs of ??_GCShellExperienceManagerFactory@@UAEPAXI@Z @ 0x10240EFA
 * Callers:
 *     ??_ECShellExperienceManagerFactory@@WBI@AEPAXI@Z @ 0x1015AE00 (--_ECShellExperienceManagerFactory@@WBI@AEPAXI@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??_M@YGXPAXIIP6EX0@Z@Z @ 0x1012661A (--_M@YGXPAXIIP6EX0@Z@Z.c)
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIShellExperienceManagerFactory@Experience@Shell@Internal@Windows@@@Details@WRL@Microsoft@@UAE@XZ @ 0x10240EAD (--1-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveS_ea_10240EAD.c)
 */

CShellExperienceManagerFactory *__thiscall CShellExperienceManagerFactory::`scalar deleting destructor'(
        CShellExperienceManagerFactory *this,
        char a2)
{
  `eh vector destructor iterator'(
    (char *)this + 80,
    4u,
    33,
    (wil::TraceLoggingProvider *)Microsoft::WRL::WeakRef::~WeakRef);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,Windows::Internal::Shell::Experience::IShellExperienceManagerFactory>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,Windows::Internal::Shell::Experience::IShellExperienceManagerFactory>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
