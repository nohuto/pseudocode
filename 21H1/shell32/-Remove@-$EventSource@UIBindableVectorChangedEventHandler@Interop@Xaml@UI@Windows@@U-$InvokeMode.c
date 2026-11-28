/*
 * XREFs of ?Remove@?$EventSource@UIBindableVectorChangedEventHandler@Interop@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QAEJUEventRegistrationToken@@@Z @ 0x69BCB65B
 * Callers:
 *     ??$InvokeDelegates@V_lambda_d7110c3957d7500ff60474b5185c8a3c_@@UIPropertyChangedEventHandler@Data@Xaml@UI@Windows@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SGJV_lambda_d7110c3957d7500ff60474b5185c8a3c_@@PAVEventTargetArray@Details@12@PAV?$EventSource@UIPropertyChangedEventHandler@Data@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z @ 0x6999743A (--$InvokeDelegates@V_lambda_d7110c3957d7500ff60474b5185c8a3c_@@UIPropertyChangedEventHandler@Dat.c)
 *     ??$InvokeDelegates@V_lambda_bbef234c0c6794c3b1082ae6e171a7cd_@@UIBindableVectorChangedEventHandler@Interop@Xaml@UI@Windows@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SGJV_lambda_bbef234c0c6794c3b1082ae6e171a7cd_@@PAVEventTargetArray@Details@12@PAV?$EventSource@UIBindableVectorChangedEventHandler@Interop@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z @ 0x69997549 (--$InvokeDelegates@V_lambda_bbef234c0c6794c3b1082ae6e171a7cd_@@UIBindableVectorChangedEventHandl.c)
 *     ?remove_PropertyChanged@CObservableItem@@UAGJUEventRegistrationToken@@@Z @ 0x69BCEC90 (-remove_PropertyChanged@CObservableItem@@UAGJUEventRegistrationToken@@@Z.c)
 *     ?remove_PropertyChanged@CObservableItemCollection@@UAGJUEventRegistrationToken@@@Z @ 0x69BCECB0 (-remove_PropertyChanged@CObservableItemCollection@@UAGJUEventRegistrationToken@@@Z.c)
 *     ?remove_VectorChanged@CObservableItemCollection@@UAGJUEventRegistrationToken@@@Z @ 0x69BCECD0 (-remove_VectorChanged@CObservableItemCollection@@UAGJUEventRegistrationToken@@@Z.c)
 *     ?remove_CanExecuteChanged@CItemCommandBase@@UAGJUEventRegistrationToken@@@Z @ 0x69C59CC0 (-remove_CanExecuteChanged@CItemCommandBase@@UAGJUEventRegistrationToken@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UAGKXZ @ 0x698E0900 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ??$MakeAndInitialize@VEventTargetArray@Details@WRL@Microsoft@@V1234@AAI@Details@WRL@Microsoft@@YGJPAPAVEventTargetArray@012@AAI@Z @ 0x69BC6A97 (--$MakeAndInitialize@VEventTargetArray@Details@WRL@Microsoft@@V1234@AAI@Details@WRL@Microsoft@@Y.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QAEAAV012@$$QAV012@@Z @ 0x69BC7986 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QAEAAV012@$$QAV012@@Z.c)
 *     ?AddTail@EventTargetArray@Details@WRL@Microsoft@@QAEXPAUIUnknown@@PAX@Z @ 0x69BC82CB (-AddTail@EventTargetArray@Details@WRL@Microsoft@@QAEXPAUIUnknown@@PAX@Z.c)
 */

int __thiscall Microsoft::WRL::EventSource<Windows::UI::Xaml::Interop::IBindableVectorChangedEventHandler,Microsoft::WRL::InvokeModeOptions<-2>>::Remove(
        RTL_SRWLOCK *this,
        __int64 a2)
{
  int v3; // ebx
  CMarshaledInterface::CMarshalStream *v4; // esi
  RTL_SRWLOCK v5; // ecx
  _DWORD *v6; // edx
  int v7; // eax
  int v8; // eax
  RTL_SRWLOCK v9; // eax
  struct IUnknown **v10; // ecx
  CSafeServiceSite **v11; // edx
  int v12; // esi
  struct IUnknown **v13; // ebx
  char v14; // cl
  __int64 v15; // rax
  bool v16; // zf
  int v18; // [esp+Ch] [ebp-18h]
  RTL_SRWLOCK *SRWLock; // [esp+10h] [ebp-14h]
  CMarshaledInterface::CMarshalStream *v20; // [esp+14h] [ebp-10h] BYREF
  CSafeServiceSite **v21; // [esp+18h] [ebp-Ch] BYREF
  Microsoft::WRL::Details::EventTargetArray *v22; // [esp+1Ch] [ebp-8h] BYREF
  char v23; // [esp+23h] [ebp-1h]

  v3 = 0;
  v4 = 0;
  v20 = 0;
  SRWLock = this + 2;
  AcquireSRWLockExclusive(this + 2);
  v5.Ptr = this->Ptr;
  if ( !this->Ptr )
  {
LABEL_8:
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
    return v3;
  }
  v6 = (_DWORD *)*((_DWORD *)v5.Ptr + 3);
  v7 = ((*((_DWORD *)v5.Ptr + 4) - (int)v6) >> 2) - 1;
  v22 = 0;
  v18 = v7;
  v21 = (CSafeServiceSite **)v7;
  v23 = 0;
  if ( !v7 )
  {
    if ( *v6 == a2 )
    {
LABEL_21:
      AcquireSRWLockExclusive(this + 1);
      Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(&v20, (char *)this);
      Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(
        (CMarshaledInterface::CMarshalStream **)this,
        (char *)&v22);
      if ( this != (RTL_SRWLOCK *)-4 )
        ReleaseSRWLockExclusive(this + 1);
      v4 = v20;
      goto LABEL_24;
    }
    goto LABEL_26;
  }
  v8 = Microsoft::WRL::Details::MakeAndInitialize<Microsoft::WRL::Details::EventTargetArray,Microsoft::WRL::Details::EventTargetArray,unsigned int &>(
         &v22,
         (unsigned int *)&v21);
  if ( v8 < 0 )
  {
    v3 = v8;
    if ( v22 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v22);
    goto LABEL_8;
  }
  v9.Ptr = this->Ptr;
  v10 = (struct IUnknown **)*((_DWORD *)this->Ptr + 3);
  v11 = (CSafeServiceSite **)*((_DWORD *)this->Ptr + 5);
  v21 = v11;
  if ( v10 == *((struct IUnknown ***)v9.Ptr + 4) )
    goto LABEL_24;
  v12 = v18;
  v13 = v10;
  v14 = v23;
  do
  {
    if ( !v14 )
    {
      v15 = (int)*v13;
      if ( (_DWORD)a2 == (_DWORD)v15 )
      {
        v16 = HIDWORD(a2) == HIDWORD(v15);
        v11 = v21;
        if ( v16 )
        {
          v14 = 1;
          v23 = 1;
          goto LABEL_19;
        }
      }
      else
      {
        v11 = v21;
      }
    }
    if ( !v12 )
      break;
    Microsoft::WRL::Details::EventTargetArray::AddTail((CSafeServiceSite ***)v22, *v13, *v11);
    v14 = v23;
    v11 = ++v21;
    --v12;
LABEL_19:
    ++v13;
  }
  while ( v13 != *((struct IUnknown ***)this->Ptr + 4) );
  v4 = v20;
  v3 = 0;
  if ( v14 )
    goto LABEL_21;
LABEL_24:
  if ( v22 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v22);
LABEL_26:
  if ( this != (RTL_SRWLOCK *)-8 )
    ReleaseSRWLockExclusive(this + 2);
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v4);
  return v3;
}
