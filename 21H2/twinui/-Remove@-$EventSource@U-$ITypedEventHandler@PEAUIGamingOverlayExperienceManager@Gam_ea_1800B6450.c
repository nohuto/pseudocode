/*
 * XREFs of ?Remove@?$EventSource@U?$ITypedEventHandler@PEAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@_K@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJUEventRegistrationToken@@@Z @ 0x1800B6450
 * Callers:
 *     ?remove_AudioActiveSessionChanged@GamingOverlayExperienceManager@@UEAAJUEventRegistrationToken@@@Z @ 0x1800B63B0 (-remove_AudioActiveSessionChanged@GamingOverlayExperienceManager@@UEAAJUEventRegistrationToken@@.c)
 *     ?remove_TargetWindowMoved@GamingOverlayExperienceManager@@UEAAJUEventRegistrationToken@@@Z @ 0x1800B64D0 (-remove_TargetWindowMoved@GamingOverlayExperienceManager@@UEAAJUEventRegistrationToken@@@Z.c)
 *     ??$InvokeDelegates@V_lambda_93d93902fd43ab86681859cb4195d9d9_@@U?$ITypedEventHandler@PEAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@_K@Foundation@Windows@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SAJV_lambda_93d93902fd43ab86681859cb4195d9d9_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@U?$ITypedEventHandler@PEAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@_K@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z @ 0x18023F6C4 (--$InvokeDelegates@V_lambda_93d93902fd43ab86681859cb4195d9d9_@@U-$ITypedEventHandler@PEAUIGaming.c)
 *     ??$InvokeDelegates@V_lambda_b8def742a2ebc01196e8ce85b8434212_@@U?$ITypedEventHandler@PEAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@H@Foundation@Windows@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SAJV_lambda_b8def742a2ebc01196e8ce85b8434212_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@U?$ITypedEventHandler@PEAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@H@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z @ 0x18023F868 (--$InvokeDelegates@V_lambda_b8def742a2ebc01196e8ce85b8434212_@@U-$ITypedEventHandler@PEAUIGaming.c)
 * Callees:
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x180022C50 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     ?AddTail@EventTargetArray@Details@WRL@Microsoft@@QEAAXPEAUIUnknown@@PEAX@Z @ 0x180022C90 (-AddTail@EventTargetArray@Details@WRL@Microsoft@@QEAAXPEAUIUnknown@@PEAX@Z.c)
 *     ??$MakeAndInitialize@VEventTargetArray@Details@WRL@Microsoft@@V1234@_K@Details@WRL@Microsoft@@YAJPEAPEAVEventTargetArray@012@$$QEA_K@Z @ 0x18003DD68 (--$MakeAndInitialize@VEventTargetArray@Details@WRL@Microsoft@@V1234@_K@Details@WRL@Microsoft@@YA.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180075A50 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800851E4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

__int64 __fastcall Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager *,unsigned __int64>,Microsoft::WRL::InvokeModeOptions<-2>>::Remove(
        RTL_SRWLOCK *a1,
        struct IUnknown *a2)
{
  RTL_SRWLOCK *v2; // rbx
  __int64 v4; // rdi
  volatile int *v6; // rdx
  _QWORD *Ptr; // rax
  int v8; // ebx
  volatile int *v9; // rdx
  struct IUnknown **v11; // rcx
  Microsoft::WRL::Details::EventTargetArray *v12; // rbx
  bool v13; // r12
  __int64 v14; // r13
  RTL_SRWLOCK *v15; // r13
  struct IUnknown **v16; // r15
  void **v17; // rdi
  RTL_SRWLOCK *v18; // [rsp+20h] [rbp-10h] BYREF
  Microsoft::WRL::Details::EventTargetArray *v19; // [rsp+70h] [rbp+40h] BYREF
  __int64 v20; // [rsp+80h] [rbp+50h] BYREF
  RTL_SRWLOCK *v21; // [rsp+88h] [rbp+58h] BYREF

  v2 = a1 + 2;
  v4 = 0LL;
  v20 = 0LL;
  AcquireSRWLockExclusive(a1 + 2);
  Ptr = a1->Ptr;
  v18 = v2;
  if ( !Ptr )
  {
LABEL_2:
    v8 = 0;
    goto LABEL_3;
  }
  v11 = (struct IUnknown **)Ptr[2];
  v12 = 0LL;
  v13 = 0;
  v14 = Ptr[3] - (_QWORD)v11;
  v19 = 0LL;
  v15 = (RTL_SRWLOCK *)((v14 >> 3) - 1);
  v21 = v15;
  if ( !v15 )
  {
    v13 = *v11 == a2;
    goto LABEL_20;
  }
  v8 = Microsoft::WRL::Details::MakeAndInitialize<Microsoft::WRL::Details::EventTargetArray,Microsoft::WRL::Details::EventTargetArray,unsigned __int64>(
         &v19,
         (unsigned __int64 *)&v21);
  if ( v8 >= 0 )
  {
    v12 = v19;
    v16 = (struct IUnknown **)*((_QWORD *)a1->Ptr + 2);
    if ( v16 == *((struct IUnknown ***)a1->Ptr + 3) )
    {
LABEL_22:
      if ( v12 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(
          (__int64)v12,
          v6);
      goto LABEL_2;
    }
    v17 = (void **)*((_QWORD *)a1->Ptr + 4);
    do
    {
      if ( v13 || a2 != *v16 )
      {
        if ( !v15 )
          break;
        Microsoft::WRL::Details::EventTargetArray::AddTail(v12, *v16, *v17++);
        v15 = (RTL_SRWLOCK *)((char *)v15 - 1);
      }
      else
      {
        v13 = 1;
      }
      ++v16;
    }
    while ( v16 != *((struct IUnknown ***)a1->Ptr + 3) );
    v4 = v20;
LABEL_20:
    if ( v13 )
    {
      AcquireSRWLockExclusive(a1 + 1);
      v21 = a1 + 1;
      Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(&v20, (char *)a1);
      Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=((__int64 *)a1, (char *)&v19);
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v21);
      v4 = v20;
      v12 = v19;
    }
    goto LABEL_22;
  }
  if ( v19 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(
      (__int64)v19,
      v6);
LABEL_3:
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v18);
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v4, v9);
  return (unsigned int)v8;
}
