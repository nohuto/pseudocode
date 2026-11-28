/*
 * XREFs of ?CreateThumbnail@CSwitchThumbnailFactory@@UAGJPAUIDCompThumbnail@@PAUHWND__@@KPBUtagSIZE@@PAUtagRECT@@ABU_GUID@@PAPAX@Z @ 0x100DCFA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$MakeAndInitialize@VCDCompWindowThumbnail@@V1@AAUDCompWindowThumbnailInfo@@AAPBUtagSIZE@@AAPAUtagRECT@@AAPAUIDCompThumbnailParent@@AAPAUISwitchThumbnailDeviceManager@@AAPAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YGJPAPAVCDCompWindowThumbnail@@AAUDCompWindowThumbnailInfo@@AAPBUtagSIZE@@AAPAUtagRECT@@AAPAUIDCompThumbnailParent@@AAPAUISwitchThumbnailDeviceManager@@AAPAUISwitchThumbnailFactory@@@Z @ 0x100DD0EA (--$MakeAndInitialize@VCDCompWindowThumbnail@@V1@AAUDCompWindowThumbnailInfo@@AAPBUtagSIZE@@AAPAU.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@UIWindowThumbnail@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100DD330 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbs.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100E13F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractTh.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@UIWindowThumbnail@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100E2370 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCo_ea_100E2370.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

void *__stdcall CSwitchThumbnailFactory::CreateThumbnail(
        CSwitchThumbnailFactory *this,
        struct IDCompThumbnail *a2,
        HWND a3,
        unsigned int a4,
        const struct tagSIZE *a5,
        struct tagRECT *a6,
        const struct _GUID *a7,
        void **a8)
{
  void *v8; // eax
  void *v9; // esi
  int v10; // eax
  LONG cx; // edx
  LONG cy; // ecx
  LONG *v13; // ecx
  int v14; // ecx
  int Interface; // eax
  _DWORD **v16; // ecx
  int (__stdcall *v17)(_DWORD); // edi
  int v18; // ecx
  int (__stdcall *v19)(_DWORD); // edi
  unsigned int v21; // [esp+0h] [ebp-4Ch]
  const char *v22; // [esp+4h] [ebp-48h]
  int v23; // [esp+8h] [ebp-44h]
  LONG v24; // [esp+1Ch] [ebp-30h] BYREF
  LONG v25; // [esp+20h] [ebp-2Ch]
  LONG *v26; // [esp+24h] [ebp-28h] BYREF
  struct tagRECT *v27; // [esp+28h] [ebp-24h] BYREF
  int v28; // [esp+2Ch] [ebp-20h] BYREF
  int v29; // [esp+30h] [ebp-1Ch] BYREF
  CSwitchThumbnailFactory *v30; // [esp+34h] [ebp-18h] BYREF
  _DWORD **v31; // [esp+38h] [ebp-14h]
  _DWORD v32[3]; // [esp+3Ch] [ebp-10h] BYREF
  int v33; // [esp+48h] [ebp-4h]

  v32[0] = 0;
  *a8 = 0;
  v33 = 0;
  if ( a2 )
  {
    v8 = (void *)(**(int (__thiscall ***)(_DWORD, struct IDCompThumbnail *, GUID *, _DWORD *))a2)(
                   **(_DWORD **)a2,
                   a2,
                   &_GUID_38a79386_a248_440a_a519_4ce1ec3f327c,
                   v32);
    v9 = v8;
    if ( (int)v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
        v8,
        v21,
        v22,
        v23);
      goto LABEL_18;
    }
    v10 = v32[0];
  }
  else
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)this + 3);
    v10 = *((_DWORD *)this + 3);
    v32[0] = v10;
  }
  cx = 0;
  cy = 0;
  v24 = 0;
  v25 = 0;
  if ( a5 )
  {
    cx = a5->cx;
    cy = a5->cy;
    v24 = a5->cx;
    v25 = cy;
  }
  if ( cx <= 0 || cy <= 0 )
    v13 = 0;
  else
    v13 = &v24;
  v28 = v10;
  v27 = a6;
  v26 = v13;
  v14 = *((_DWORD *)this + 5);
  v30 = this;
  v29 = v14;
  *a8 = 0;
  v31 = 0;
  LOBYTE(v33) = 1;
  v9 = (void *)Microsoft::WRL::Details::MakeAndInitialize<CDCompWindowThumbnail,CDCompWindowThumbnail,DCompWindowThumbnailInfo &,tagSIZE const * &,tagRECT * &,IDCompThumbnailParent * &,ISwitchThumbnailDeviceManager * &,ISwitchThumbnailFactory * &>(
                 &v26,
                 &v27,
                 &v28,
                 &v29,
                 &v30);
  if ( (int)v9 >= 0 )
  {
    if ( (int (__stdcall *)(_DWORD, _DWORD, _DWORD))**v31 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail,IWindowThumbnail>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail,IWindowThumbnail>::QueryInterface(
                    v31,
                    a7,
                    a8);
    else
      Interface = ((int (__thiscall *)(_DWORD, _DWORD **, const struct _GUID *, void **))**v31)(**v31, v31, a7, a8);
    v9 = (void *)Interface;
  }
  LOBYTE(v33) = 0;
  v16 = v31;
  if ( v31 )
  {
    v31 = 0;
    v17 = (int (__stdcall *)(_DWORD))(*v16)[2];
    if ( v17 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail,IWindowThumbnail>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail,IWindowThumbnail>::Release(v16);
    else
      ((void (__thiscall *)(_DWORD, _DWORD **))v17)((*v16)[2], v16);
  }
  if ( (int)v9 < 0 )
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
      v9,
      v21,
      v22,
      v23);
LABEL_18:
  v33 = -1;
  v18 = v32[0];
  if ( v32[0] )
  {
    v32[0] = 0;
    v19 = *(int (__stdcall **)(_DWORD))(*(_DWORD *)v18 + 8);
    if ( v19 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::Release(v18);
    else
      ((void (__thiscall *)(_DWORD, int))v19)(*(_DWORD *)(*(_DWORD *)v18 + 8), v18);
  }
  return v9;
}
