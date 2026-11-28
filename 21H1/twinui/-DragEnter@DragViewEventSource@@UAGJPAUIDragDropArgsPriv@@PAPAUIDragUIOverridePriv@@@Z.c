/*
 * XREFs of ?DragEnter@DragViewEventSource@@UAGJPAUIDragDropArgsPriv@@PAPAUIDragUIOverridePriv@@@Z @ 0x10230FF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AAEXPBG@Z @ 0x100ABA42 (-_ConstructorHelper@StringReference@Internal@Windows@@AAEXPBG@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Attach@RoVariant@@QAEXPAUIInspectable@@@Z @ 0x100D697D (-Attach@RoVariant@@QAEXPAUIInspectable@@@Z.c)
 *     ??1RoVariant@@QAE@XZ @ 0x100D69CB (--1RoVariant@@QAE@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x1012BC93 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     ??$MakeAndInitialize@VShellDragUIOverride@@UIDragUIOverridePriv@@$$V@Details@WRL@Microsoft@@YGJPAPAUIDragUIOverridePriv@@@Z @ 0x102305DD (--$MakeAndInitialize@VShellDragUIOverride@@UIDragUIOverridePriv@@$$V@Details@WRL@Microsoft@@YGJP.c)
 *     DragViewEventSource::_CallHandler__lambda_28d906bf35b57695cfc4030b0825acdc___ @ 0x102306FB (DragViewEventSource--_CallHandler__lambda_28d906bf35b57695cfc4030b0825acdc___.c)
 *     DragViewEventSource::_CallHandler__lambda_a69f70187bebbda623773e21dbbad9c3___ @ 0x10230793 (DragViewEventSource--_CallHandler__lambda_a69f70187bebbda623773e21dbbad9c3___.c)
 *     ?GetGuid@Accessor@RoVariant@@QBEJPAU_GUID@@@Z @ 0x10231731 (-GetGuid@Accessor@RoVariant@@QBEJPAU_GUID@@@Z.c)
 *     ?GetOperationType@DragViewEventSource@@ABE?AW4OperationType@1@PAUIDragDropArgsPriv@@@Z @ 0x10231945 (-GetOperationType@DragViewEventSource@@ABE-AW4OperationType@1@PAUIDragDropArgsPriv@@@Z.c)
 *     ?_GetOperationId@DragViewEventSource@@ABEJPAUIDragDropArgsPriv@@PAU_GUID@@@Z @ 0x10231D03 (-_GetOperationId@DragViewEventSource@@ABEJPAUIDragDropArgsPriv@@PAU_GUID@@@Z.c)
 *     ?_GetSourceAppId@DragViewEventSource@@ABEJPAUIDragDropArgsPriv@@PAPAG@Z @ 0x10231DD5 (-_GetSourceAppId@DragViewEventSource@@ABEJPAUIDragDropArgsPriv@@PAPAG@Z.c)
 *     ?_RequestDataForOperation@DragViewEventSource@@AAEJPAUIDragDropArgsPriv@@ABU_GUID@@AAUtagPOINT@@@Z @ 0x10231F90 (-_RequestDataForOperation@DragViewEventSource@@AAEJPAUIDragDropArgsPriv@@ABU_GUID@@AAUtagPOINT@@.c)
 */

void *__stdcall DragViewEventSource::DragEnter(
        DragViewEventSource *this,
        struct IDragDropArgsPriv *a2,
        struct IDragUIOverridePriv **a3)
{
  void *result; // eax
  int v4; // ebx
  void *OperationId; // eax
  void *SourceAppId; // edi
  void **v7; // eax
  DragViewEventSource *v8; // ecx
  int v9; // edx
  int v10; // edx
  DragViewEventSource *v11; // esi
  struct tagPOINT *v12; // ecx
  int v13; // esi
  void *v14; // eax
  void *v15; // eax
  int v16; // edi
  int v17; // eax
  int v18; // edx
  unsigned int v19; // [esp+0h] [ebp-C0h]
  const char *v20; // [esp+4h] [ebp-BCh]
  int v21; // [esp+8h] [ebp-B8h]
  _BYTE v22[4]; // [esp+10h] [ebp-B0h] BYREF
  struct IDragDropArgsPriv **v23; // [esp+14h] [ebp-ACh]
  int *v24; // [esp+18h] [ebp-A8h]
  char v25; // [esp+1Ch] [ebp-A4h]
  _DWORD v26[3]; // [esp+20h] [ebp-A0h] BYREF
  _DWORD v27[3]; // [esp+2Ch] [ebp-94h] BYREF
  _BYTE v28[8]; // [esp+38h] [ebp-88h] BYREF
  _DWORD v29[2]; // [esp+40h] [ebp-80h] BYREF
  RoVariant *v30; // [esp+48h] [ebp-78h]
  struct IInspectable *v31; // [esp+4Ch] [ebp-74h] BYREF
  int v32; // [esp+50h] [ebp-70h] BYREF
  int v33; // [esp+54h] [ebp-6Ch]
  _DWORD *v34; // [esp+58h] [ebp-68h] BYREF
  int v35; // [esp+5Ch] [ebp-64h] BYREF
  _DWORD *v36; // [esp+60h] [ebp-60h] BYREF
  DragViewEventSource *v37; // [esp+64h] [ebp-5Ch] BYREF
  int v38; // [esp+68h] [ebp-58h] BYREF
  _DWORD **v39; // [esp+6Ch] [ebp-54h] BYREF
  int v40; // [esp+70h] [ebp-50h] BYREF
  struct IDragDropArgsPriv *v41; // [esp+74h] [ebp-4Ch] BYREF
  HSTRING string; // [esp+78h] [ebp-48h] BYREF
  struct _GUID v43; // [esp+90h] [ebp-30h] BYREF
  struct _GUID v44; // [esp+A0h] [ebp-20h] BYREF
  int v45; // [esp+BCh] [ebp-4h]
  int retaddr; // [esp+C4h] [ebp+4h]

  v41 = a2;
  *a3 = 0;
  v34 = a3;
  v37 = (DragViewEventSource *)((char *)this - 4);
  result = (void *)DragViewEventSource::GetOperationType((char *)this - 4, a2);
  v4 = (int)result;
  if ( result )
  {
    v35 = 0;
    v23 = &v41;
    v24 = &v35;
    v25 = 1;
    v45 = 0;
    OperationId = (void *)DragViewEventSource::_GetOperationId((DragViewEventSource *)&v35, v41, &v44);
    SourceAppId = OperationId;
    if ( (int)OperationId < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        394,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
        OperationId,
        v19,
        v20,
        v21);
LABEL_38:
      v45 = -1;
      v25 = 0;
      (*(void (__thiscall **)(_DWORD, struct IDragDropArgsPriv *, int))(*(_DWORD *)v41 + 24))(
        *(_DWORD *)(*(_DWORD *)v41 + 24),
        v41,
        v35);
      return SourceAppId;
    }
    v36 = 0;
    LOBYTE(v45) = 1;
    if ( v4 == 1 )
    {
      v7 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v36);
      SourceAppId = (void *)DragViewEventSource::_GetSourceAppId(v8, v41, (unsigned __int16 **)v7);
      if ( (int)SourceAppId < 0 )
      {
        v9 = 400;
LABEL_9:
        wil::details::in1diag3::Return_Hr(
          v9,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
          SourceAppId,
          v19,
          v20,
          v21);
        goto LABEL_36;
      }
    }
    SourceAppId = (void *)(*(int (__thiscall **)(_DWORD, struct IDragDropArgsPriv *, _BYTE *, _BYTE *))(*(_DWORD *)v41 + 12))(
                            *(_DWORD *)(*(_DWORD *)v41 + 12),
                            v41,
                            v28,
                            v22);
    if ( (int)SourceAppId < 0 )
    {
      v9 = 406;
      goto LABEL_9;
    }
    v38 = 0;
    LOBYTE(v45) = 2;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v38);
    SourceAppId = (void *)(*(int (__thiscall **)(_DWORD, struct IDragDropArgsPriv *, GUID *, int *))(*(_DWORD *)v41 + 16))(
                            *(_DWORD *)(*(_DWORD *)v41 + 16),
                            v41,
                            &_GUID_7b840471_5900_4d85_a90b_10cb85fe3552,
                            &v38);
    if ( (int)SourceAppId < 0 )
    {
      v10 = 410;
LABEL_33:
      wil::details::in1diag3::Return_Hr(
        v10,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
        SourceAppId,
        v19,
        v20,
        v21);
      goto LABEL_35;
    }
    if ( v4 == 1 )
    {
      v11 = v37;
      v27[0] = &v44;
      v27[1] = &v36;
      v27[2] = v28;
      SourceAppId = (void *)DragViewEventSource::_CallHandler__lambda_a69f70187bebbda623773e21dbbad9c3___(
                              (RTL_SRWLOCK *)v37,
                              (int)v27);
      if ( (int)SourceAppId < 0 )
      {
        v10 = 418;
        goto LABEL_33;
      }
LABEL_29:
      SourceAppId = (void *)DragViewEventSource::_RequestDataForOperation(v11, v41, &v44, v12);
      if ( (int)SourceAppId >= 0 )
      {
        SourceAppId = (void *)Microsoft::WRL::Details::MakeAndInitialize<ShellDragUIOverride,IDragUIOverridePriv,>(v34);
        if ( (int)SourceAppId >= 0 )
        {
          v35 = 2;
          SourceAppId = 0;
          goto LABEL_35;
        }
        v10 = 448;
      }
      else
      {
        v10 = 445;
      }
      goto LABEL_33;
    }
    v39 = 0;
    LOBYTE(v45) = 3;
    v13 = v38;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v39);
    v14 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD ***))(*(_DWORD *)v13 + 24))(
                    *(_DWORD *)(*(_DWORD *)v13 + 24),
                    v13,
                    &v39);
    SourceAppId = v14;
    if ( (int)v14 >= 0 )
    {
      v40 = 0;
      LOBYTE(v45) = 4;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v40);
      v15 = (void *)((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**v39)(
                      **v39,
                      v39,
                      &_GUID_bb78502a_f79d_54fa_92c9_90c5039fdf7e,
                      &v40);
      SourceAppId = v15;
      if ( (int)v15 >= 0 )
      {
        v32 = 0;
        v33 = 0;
        v16 = v40;
        v30 = (RoVariant *)&v32;
        v31 = 0;
        LOBYTE(v45) = 6;
        Windows::Internal::StringReference::_ConstructorHelper(&string, (PCWSTR)L"DragSourceTabId");
        v17 = (*(int (__thiscall **)(_DWORD, int, HSTRING, struct IInspectable **))(*(_DWORD *)v16 + 24))(
                *(_DWORD *)(*(_DWORD *)v16 + 24),
                v16,
                string,
                &v31);
        LOBYTE(v45) = 5;
        SourceAppId = (void *)v17;
        RoVariant::Attach(v30, v31);
        if ( (int)SourceAppId >= 0 )
        {
          v29[0] = v32;
          v29[1] = v33;
          SourceAppId = (void *)RoVariant::Accessor::GetGuid((RoVariant::Accessor *)v29, &v43);
          if ( (int)SourceAppId >= 0 )
          {
            v11 = v37;
            v26[0] = &v44;
            v26[1] = &v43;
            v26[2] = v28;
            SourceAppId = (void *)DragViewEventSource::_CallHandler__lambda_28d906bf35b57695cfc4030b0825acdc___(
                                    (RTL_SRWLOCK *)v37,
                                    (int)v26);
            if ( (int)SourceAppId >= 0 )
            {
              LOBYTE(v45) = 4;
              RoVariant::~RoVariant((RoVariant *)&v32);
              LOBYTE(v45) = 3;
              Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v40);
              LOBYTE(v45) = 2;
              Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v39);
              goto LABEL_29;
            }
            v18 = 442;
          }
          else
          {
            v18 = 435;
          }
        }
        else
        {
          v18 = 432;
        }
        wil::details::in1diag3::Return_Hr(
          v18,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
          SourceAppId,
          v19,
          v20,
          v21);
        LOBYTE(v45) = 4;
        RoVariant::~RoVariant((RoVariant *)&v32);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          429,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
          v15,
          v19,
          v20,
          v21);
      }
      LOBYTE(v45) = 3;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v40);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        426,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
        v14,
        v19,
        v20,
        v21);
    }
    LOBYTE(v45) = 2;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v39);
LABEL_35:
    LOBYTE(v45) = 1;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v38);
LABEL_36:
    LOBYTE(v45) = 0;
    if ( v36 )
    {
      v34 = v36;
      v37 = (DragViewEventSource *)CoTaskMemFree;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v37, &v34);
    }
    goto LABEL_38;
  }
  return result;
}
