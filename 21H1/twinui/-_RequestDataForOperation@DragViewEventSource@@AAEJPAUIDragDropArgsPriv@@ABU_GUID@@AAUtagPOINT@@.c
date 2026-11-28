/*
 * XREFs of ?_RequestDataForOperation@DragViewEventSource@@AAEJPAUIDragDropArgsPriv@@ABU_GUID@@AAUtagPOINT@@@Z @ 0x10231F90
 * Callers:
 *     ?DragEnter@DragViewEventSource@@UAGJPAUIDragDropArgsPriv@@PAPAUIDragUIOverridePriv@@@Z @ 0x10230FF0 (-DragEnter@DragViewEventSource@@UAGJPAUIDragDropArgsPriv@@PAPAUIDragUIOverridePriv@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDragViewEventSource@@UIDropOperationTargetPriv@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x10103BF0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDragViewEventSo.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     wil::RunWhenComplete_IUnknown_IInspectable____lambda_2a3a783e037a533f1c488671fd1255d4__IInspectable___ @ 0x10133E3E (wil--RunWhenComplete_IUnknown_IInspectable____lambda_2a3a783e037a533f1c488671fd1255d4__IInspecta.c)
 *     wil::RunWhenComplete_IUnknown_IInspectable____lambda_371292e29f9e32ab0038c6d6b5bacb2b__IInspectable___ @ 0x10133E62 (wil--RunWhenComplete_IUnknown_IInspectable____lambda_371292e29f9e32ab0038c6d6b5bacb2b__IInspecta.c)
 *     _lambda_371292e29f9e32ab0038c6d6b5bacb2b_::_lambda_371292e29f9e32ab0038c6d6b5bacb2b_ @ 0x10133F8B (_lambda_371292e29f9e32ab0038c6d6b5bacb2b_--_lambda_371292e29f9e32ab0038c6d6b5bacb2b_.c)
 *     ??1?$ComPtr@VDragViewEventSource@@@WRL@Microsoft@@QAE@XZ @ 0x1013404F (--1-$ComPtr@VDragViewEventSource@@@WRL@Microsoft@@QAE@XZ.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIHostedApplication@@UIHostedApplicationReconnectionInterop@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x101B80A0 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIHostedApplicatio.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIHostedApplication@@UIHostedApplicationReconnectionInterop@@VFtmBase@23@@Details@WRL@Microsoft@@IAEKXZ @ 0x101B96C0 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIHostedAp.c)
 *     ?GetOperationType@DragViewEventSource@@ABE?AW4OperationType@1@PAUIDragDropArgsPriv@@@Z @ 0x10231945 (-GetOperationType@DragViewEventSource@@ABE-AW4OperationType@1@PAUIDragDropArgsPriv@@@Z.c)
 */

void *__thiscall DragViewEventSource::_RequestDataForOperation(
        RTL_SRWLOCK *this,
        struct IDragDropArgsPriv *a2,
        const struct _GUID *a3,
        struct tagPOINT *a4)
{
  RTL_SRWLOCK *v5; // edi
  int (__thiscall *v6)(_DWORD, PVOID, const struct _GUID *, int *); // ecx
  void *v7; // eax
  void *v8; // esi
  void *v10; // eax
  int v11; // edi
  void *v12; // eax
  int OperationType; // eax
  int v14; // edi
  int v15; // edx
  int *v16; // eax
  int *v17; // eax
  unsigned int v18; // [esp+0h] [ebp-74h]
  const char *v19; // [esp+4h] [ebp-70h]
  int v20; // [esp+8h] [ebp-6Ch]
  int v21; // [esp+10h] [ebp-64h] BYREF
  int v22; // [esp+14h] [ebp-60h] BYREF
  RTL_SRWLOCK *v23; // [esp+18h] [ebp-5Ch] BYREF
  RTL_SRWLOCK *v24; // [esp+1Ch] [ebp-58h]
  RTL_SRWLOCK *v25; // [esp+20h] [ebp-54h]
  RTL_SRWLOCK *v26; // [esp+24h] [ebp-50h] BYREF
  int *v27; // [esp+28h] [ebp-4Ch]
  int v28; // [esp+2Ch] [ebp-48h] BYREF
  int v29; // [esp+30h] [ebp-44h] BYREF
  unsigned int v30[6]; // [esp+34h] [ebp-40h] BYREF
  unsigned int v31[9]; // [esp+4Ch] [ebp-28h] BYREF
  int v32; // [esp+70h] [ebp-4h]
  int retaddr; // [esp+78h] [ebp+4h]

  v5 = this + 12;
  v26 = (RTL_SRWLOCK *)a2;
  v27 = (int *)a3;
  AcquireSRWLockShared(this + 12);
  v25 = v5;
  v32 = 0;
  v6 = *(int (__thiscall **)(_DWORD, PVOID, const struct _GUID *, int *))(*(_DWORD *)this[9].Ptr + 12);
  v7 = (void *)v6(v6, this[9].Ptr, a3, &v21);
  v8 = v7;
  if ( (int)v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      660,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
      v7,
      v18,
      v19,
      v20);
    v32 = -1;
    if ( v5 )
    {
      ReleaseSRWLockShared(v5);
      v25 = 0;
    }
    return v8;
  }
  v32 = -1;
  if ( v5 )
  {
    ReleaseSRWLockShared(v5);
    v25 = 0;
  }
  if ( !v21 )
  {
    AcquireSRWLockExclusive(v5);
    v24 = v5;
    v32 = 1;
    v10 = (void *)(*(int (__thiscall **)(_DWORD, PVOID, int *))(*(_DWORD *)this[9].Ptr + 32))(
                    *(_DWORD *)(*(_DWORD *)this[9].Ptr + 32),
                    this[9].Ptr,
                    v27);
    v8 = v10;
    if ( (int)v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        670,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
        v10,
        v18,
        v19,
        v20);
      v32 = -1;
      if ( v5 )
      {
        ReleaseSRWLockExclusive(v5);
        v24 = 0;
      }
      return v8;
    }
    v32 = -1;
    if ( v5 )
    {
      ReleaseSRWLockExclusive(v5);
      v24 = 0;
    }
    v28 = 0;
    v32 = 2;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v28);
    v11 = (int)v26;
    v12 = (void *)(*((int (__thiscall **)(_DWORD, RTL_SRWLOCK *, GUID *, int *))v26->Ptr + 4))(
                    *((_DWORD *)v26->Ptr + 4),
                    v26,
                    &_GUID_7b840471_5900_4d85_a90b_10cb85fe3552,
                    &v28);
    v8 = v12;
    if ( (int)v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        675,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
        v12,
        v18,
        v19,
        v20);
LABEL_25:
      v32 = -1;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v28);
      return v8;
    }
    OperationType = DragViewEventSource::GetOperationType(this, v11);
    v29 = 0;
    v22 = OperationType;
    LOBYTE(v32) = 3;
    v14 = v28;
    if ( OperationType == 1 )
    {
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v29);
      v8 = (void *)(*(int (__thiscall **)(_DWORD, int, PVOID, int *))(*(_DWORD *)v14 + 44))(
                     *(_DWORD *)(*(_DWORD *)v14 + 44),
                     v14,
                     this[10].Ptr,
                     &v29);
      if ( (int)v8 < 0 )
      {
        v15 = 683;
LABEL_24:
        wil::details::in1diag3::Return_Hr(
          v15,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
          v8,
          v18,
          v19,
          v20);
        LOBYTE(v32) = 2;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v29);
        goto LABEL_25;
      }
      v23 = this;
      if ( this )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IHostedApplication,IHostedApplicationReconnectionInterop,Microsoft::WRL::FtmBase>::InternalAddRef((volatile signed __int32 *)this);
      LOBYTE(v32) = 4;
      v16 = lambda_371292e29f9e32ab0038c6d6b5bacb2b_::_lambda_371292e29f9e32ab0038c6d6b5bacb2b_(
              (int *)v31,
              (int *)&v23,
              v27,
              &v22);
      LOBYTE(v32) = 5;
      wil::RunWhenComplete_IUnknown_IInspectable____lambda_2a3a783e037a533f1c488671fd1255d4__IInspectable___(v29, v16);
      LOBYTE(v32) = 4;
      Microsoft::WRL::ComPtr<DragViewEventSource>::~ComPtr<DragViewEventSource>(v31);
      LOBYTE(v32) = 3;
      if ( !this )
        goto LABEL_31;
      v23 = 0;
    }
    else
    {
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v29);
      v8 = (void *)(*(int (__thiscall **)(_DWORD, int, PVOID, int *))(*(_DWORD *)v14 + 44))(
                     *(_DWORD *)(*(_DWORD *)v14 + 44),
                     v14,
                     this[11].Ptr,
                     &v29);
      if ( (int)v8 < 0 )
      {
        v15 = 726;
        goto LABEL_24;
      }
      v26 = this;
      if ( this )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IHostedApplication,IHostedApplicationReconnectionInterop,Microsoft::WRL::FtmBase>::AddRef((int)this);
      LOBYTE(v32) = 6;
      v17 = lambda_371292e29f9e32ab0038c6d6b5bacb2b_::_lambda_371292e29f9e32ab0038c6d6b5bacb2b_(
              (int *)v30,
              (int *)&v26,
              v27,
              &v22);
      LOBYTE(v32) = 7;
      wil::RunWhenComplete_IUnknown_IInspectable____lambda_371292e29f9e32ab0038c6d6b5bacb2b__IInspectable___(v29, v17);
      LOBYTE(v32) = 6;
      Microsoft::WRL::ComPtr<DragViewEventSource>::~ComPtr<DragViewEventSource>(v30);
      LOBYTE(v32) = 3;
      if ( !this )
        goto LABEL_31;
      v26 = 0;
    }
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDragViewEventSource,IDropOperationTargetPriv,Microsoft::WRL::FtmBase>::Release((int)this);
LABEL_31:
    LOBYTE(v32) = 2;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v29);
    v32 = -1;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v28);
  }
  return 0;
}
