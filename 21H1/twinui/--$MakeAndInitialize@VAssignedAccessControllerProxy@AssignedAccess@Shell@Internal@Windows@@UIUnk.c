/*
 * XREFs of ??$MakeAndInitialize@VAssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x1011A2D7
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VAssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x1011A260 (-CreateInstance@-$SimpleClassFactory@VAssignedAccessControllerProxy@AssignedAccess@Shell@Interna.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Release@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UAGKXZ @ 0x101179E0 (-Release@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UAGKXZ.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UIAssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UIPrivilegedOperationsConsumer@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x1011A2C0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFtmBase@23.c)
 *     ?RuntimeClassInitialize@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@QAEJXZ @ 0x1011A36B (-RuntimeClassInitialize@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@QAE.c)
 *     ??0AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@QAE@XZ @ 0x1011A3BB (--0AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize<Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy,IUnknown,>(
        _DWORD *this)
{
  Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *v2; // eax
  Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *v3; // esi
  int v4; // edi
  int Interface; // eax
  unsigned int (__stdcall *v6)(Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *); // ebx

  *this = 0;
  v2 = (Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *)operator new(
                                                                                    0x68u,
                                                                                    (const struct std::nothrow_t *)std::nothrow);
  if ( !v2 )
    return -2147024882;
  v3 = (Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *)Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::AssignedAccessControllerProxy(v2);
  v4 = Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::RuntimeClassInitialize(v3);
  if ( v4 >= 0 )
  {
    if ( **(int (__stdcall ***)(int, _DWORD *, _DWORD *))v3 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,Windows::Internal::Shell::AssignedAccess::IAssignedAccessControllerProxy,IPrivilegedOperationsConsumer>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,Windows::Internal::Shell::AssignedAccess::IAssignedAccessControllerProxy,IPrivilegedOperationsConsumer>::QueryInterface(
                    (int)v3,
                    &_GUID_00000000_0000_0000_c000_000000000046,
                    this);
    else
      Interface = (**(int (__thiscall ***)(_DWORD, Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *, GUID *, _DWORD *))v3)(
                    **(_DWORD **)v3,
                    v3,
                    &_GUID_00000000_0000_0000_c000_000000000046,
                    this);
    v4 = Interface;
  }
  if ( v3 )
  {
    v6 = *(unsigned int (__stdcall **)(Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *))(*(_DWORD *)v3 + 8);
    if ( v6 == Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::Release )
      Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::Release(v3);
    else
      ((void (__thiscall *)(_DWORD, Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *))v6)(
        *(_DWORD *)(*(_DWORD *)v3 + 8),
        v3);
  }
  return v4;
}
