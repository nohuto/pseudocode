/*
 * XREFs of ??$Register@UIImmersiveShellHookService@@P81@AGJPBIIPAUIImmersiveShellHookNotification@@PAK@ZP81@AGJK@ZPBIIPAVCompactOverlayManager@@@SmartCookie@@QAEJPAUIImmersiveShellHookService@@P81@AGJPBIIPAUIImmersiveShellHookNotification@@PAK@ZP81@AGJK@Z1IPAVCompactOverlayManager@@@Z @ 0x101E8FAD
 * Callers:
 *     ?UpdateCompactOverlayPresence@CompactOverlayManager@@UAGJH@Z @ 0x100B9FB0 (-UpdateCompactOverlayPresence@CompactOverlayManager@@UAGJH@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IAEKXZ @ 0x1011EC57 (-InternalRelease@-$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$?4V_lambda_facec3251b24a382fbc22ef739739e07_@@X@?$function@$$A6GJK@Z@wistd@@QAEAAV01@$$QAV_lambda_facec3251b24a382fbc22ef739739e07_@@@Z @ 0x10131863 (--$-4V_lambda_facec3251b24a382fbc22ef739739e07_@@X@-$function@$$A6GJK@Z@wistd@@QAEAAV01@$$QAV_la.c)
 *     ??1_lambda_facec3251b24a382fbc22ef739739e07_@@QAE@XZ @ 0x10131985 (--1_lambda_facec3251b24a382fbc22ef739739e07_@@QAE@XZ.c)
 *     ??_9IGameFocusNotificationService@@$BM@AG @ 0x10158180 (--_9IGameFocusNotificationService@@$BM@AG.c)
 */

int __thiscall SmartCookie::Register<IImmersiveShellHookService,long (__stdcall IImmersiveShellHookService::*)(unsigned int const *,unsigned int,IImmersiveShellHookNotification *,unsigned long *),long (__stdcall IImmersiveShellHookService::*)(unsigned long),unsigned int const *,unsigned int,CompactOverlayManager *>(
        _DWORD *this,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7)
{
  int v8; // esi
  void *v10; // eax
  unsigned int v11; // [esp+0h] [ebp-28h]
  const char *v12; // [esp+4h] [ebp-24h]
  int v13; // [esp+8h] [ebp-20h]
  int v14[2]; // [esp+10h] [ebp-18h] BYREF
  int v15[3]; // [esp+18h] [ebp-10h] BYREF
  int v16; // [esp+24h] [ebp-4h]
  int retaddr; // [esp+2Ch] [ebp+4h]

  if ( this[18] )
  {
    v8 = -2147019873;
    wil::details::in1diag3::Return_Hr(
      41,
      retaddr,
      (wil::details::in1diag3 *)"Shell\\inc\\SmartCookie.h",
      (void *)0x8007139F,
      v11,
      v12,
      v13);
    return v8;
  }
  v10 = (void *) __stdcall IGameFocusNotificationService::`vcall'{12,{flat}}(a2);
  v8 = (int)v10;
  if ( (int)v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      42,
      retaddr,
      (wil::details::in1diag3 *)"Shell\\inc\\SmartCookie.h",
      v10,
      v11,
      v12,
      v13);
    return v8;
  }
  v15[0] = a2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(v15);
  v16 = 0;
  v14[0] = a2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(v14);
  v14[1] = (int) __stdcall IImmersiveWindowMessageService::`vcall'{16,{flat}};
  LOBYTE(v16) = 1;
  wistd::function<long __stdcall (unsigned long)>::operator=<_lambda_facec3251b24a382fbc22ef739739e07_,void>(
    this,
    (int)v14);
  LOBYTE(v16) = 0;
  _lambda_facec3251b24a382fbc22ef739739e07_::~_lambda_facec3251b24a382fbc22ef739739e07_(v14);
  v16 = -1;
  Microsoft::WRL::ComPtr<IImmersiveShellHookService>::InternalRelease(v15);
  return 0;
}
