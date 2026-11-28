/*
 * XREFs of ??$MakeAndInitialize@VCredentialResetExperienceManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x10113658
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCredentialResetExperienceManager@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x10113600 (-CreateInstance@-$SimpleClassFactory@VCredentialResetExperienceManager@@$0A@@WRL@Microsoft@@UAGJ.c)
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFullscreenCXHExperienceManagerBase@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFullscreenCXHExperienceManagerBase@@@123@ABU_GUID@@PAPAX@Z @ 0x100FADDD (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFullscreenCXHExp.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFullscreenCXHExperienceManagerBase@@@Details@WRL@Microsoft@@UAGKXZ @ 0x101136D0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFullscreenCXHExpe.c)
 *     ?RuntimeClassInitialize@CredentialResetExperienceManager@@QAEJXZ @ 0x1011373C (-RuntimeClassInitialize@CredentialResetExperienceManager@@QAEJXZ.c)
 *     ??0CredentialResetExperienceManager@@QAE@XZ @ 0x10113763 (--0CredentialResetExperienceManager@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize<CredentialResetExperienceManager,IUnknown,>(_DWORD *this)
{
  CredentialResetExperienceManager *v2; // eax
  CredentialResetExperienceManager *v3; // esi
  int v4; // edi

  *this = 0;
  v2 = (CredentialResetExperienceManager *)operator new(0xB8u, (const struct std::nothrow_t *)std::nothrow);
  if ( !v2 )
    return -2147024882;
  v3 = CredentialResetExperienceManager::CredentialResetExperienceManager(v2);
  v4 = CredentialResetExperienceManager::RuntimeClassInitialize(v3);
  if ( v4 >= 0 )
    v4 = Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,FullscreenCXHExperienceManagerBase>>(
           (int)v3,
           &_GUID_00000000_0000_0000_c000_000000000046,
           this);
  if ( v3 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,FullscreenCXHExperienceManagerBase>::Release(v3);
  return v4;
}
