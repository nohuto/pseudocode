/*
 * XREFs of ??$MakeAndInitialize@VCDCompRootThumbnail@@UIUnknown@@AAPAUIDCompositionDesktopDevicePartner@@AAPAUIDCompositionTarget@@AAW4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@AAPAUIDCompositionDesktopDevicePartner@@AAPAUIDCompositionTarget@@AAW4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@@Z @ 0x100D5ED5
 * Callers:
 *     ?CRootThumbnail_CreateInstance@@YGJPAUIDCompositionDesktopDevicePartner@@PAUIDCompositionTarget@@W4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@ABU_GUID@@PAPAX@Z @ 0x100D5E56 (-CRootThumbnail_CreateInstance@@YGJPAUIDCompositionDesktopDevicePartner@@PAUIDCompositionTarget@.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCDCompThumbnailBase@@@WRL@Microsoft@@QAE@XZ @ 0x100D5F7B (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCDCompThumbnailBase@@@WRL@Microsoft@@.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompThumbnailBase@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100D5FC0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompThu.c)
 *     ?RuntimeClassInitialize@CDCompRootThumbnail@@QAEJPAUIDCompositionDesktopDevicePartner@@PAUIDCompositionTarget@@W4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@@Z @ 0x100D6047 (-RuntimeClassInitialize@CDCompRootThumbnail@@QAEJPAUIDCompositionDesktopDevicePartner@@PAUIDComp.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompThumbnailBase@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100E20E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompThumbnailB.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CDCompRootThumbnail,IUnknown,IDCompositionDesktopDevicePartner * &,IDCompositionTarget * &,enum DCOMPOSITION_BITMAP_INTERPOLATION_MODE &>(
        _DWORD *a1,
        _DWORD *a2,
        _DWORD *a3,
        _DWORD *a4)
{
  _DWORD **v6; // eax
  _DWORD **v7; // esi
  int v8; // edi
  int Interface; // eax
  int (__stdcall *v10)(_DWORD); // ebx

  *a1 = 0;
  v6 = (_DWORD **)operator new(0x14u, (const struct std::nothrow_t *)std::nothrow);
  v7 = v6;
  if ( !v6 )
    return -2147024882;
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDCompThumbnailBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDCompThumbnailBase>(v6);
  *v7 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDCompThumbnailBase>::`vftable';
  v8 = CDCompRootThumbnail::RuntimeClassInitialize(v7, *a2, *a3, *a4);
  if ( v8 >= 0 )
  {
    if ( (_DWORD (__stdcall *)(_DWORD, _DWORD, _DWORD))**v7 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompThumbnailBase>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompThumbnailBase>::QueryInterface(
                    v7,
                    &_GUID_00000000_0000_0000_c000_000000000046,
                    a1);
    else
      Interface = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, _DWORD *))**v7)(
                    **v7,
                    v7,
                    &_GUID_00000000_0000_0000_c000_000000000046,
                    a1);
    v8 = Interface;
  }
  v10 = (int (__stdcall *)(_DWORD))(*v7)[2];
  if ( v10 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompThumbnailBase>::Release )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompThumbnailBase>::Release(v7);
  else
    ((void (__thiscall *)(_DWORD, _DWORD **))v10)((*v7)[2], v7);
  return v8;
}
