/*
 * XREFs of ?AddInternal@?$EventSource@UIBindableVectorChangedEventHandler@Interop@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AAEJPAUIBindableVectorChangedEventHandler@Interop@Xaml@UI@Windows@@PAXPAUEventRegistrationToken@@@Z @ 0x69BC80A6
 * Callers:
 *     ?Add@?$EventSource@UIPropertyChangedEventHandler@Data@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QAEJPAUIPropertyChangedEventHandler@Data@Xaml@UI@Windows@@PAUEventRegistrationToken@@@Z @ 0x69BC8081 (-Add@-$EventSource@UIPropertyChangedEventHandler@Data@Xaml@UI@Windows@@U-$InvokeModeOptions@$0-1.c)
 *     ?add_VectorChanged@CObservableItemCollection@@UAGJPAUIBindableVectorChangedEventHandler@Interop@Xaml@UI@Windows@@PAUEventRegistrationToken@@@Z @ 0x69BCEB20 (-add_VectorChanged@CObservableItemCollection@@UAGJPAUIBindableVectorChangedEventHandler@Interop@.c)
 *     ?add_CanExecuteChanged@CItemCommandBase@@UAGJPAU?$IEventHandler@PAUIInspectable@@@Foundation@Windows@@PAUEventRegistrationToken@@@Z @ 0x69C59A50 (-add_CanExecuteChanged@CItemCommandBase@@UAGJPAU-$IEventHandler@PAUIInspectable@@@Foundation@Win.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UAGKXZ @ 0x698E0900 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ??$MakeAndInitialize@VEventTargetArray@Details@WRL@Microsoft@@V1234@AAI@Details@WRL@Microsoft@@YGJPAPAVEventTargetArray@012@AAI@Z @ 0x69BC6A97 (--$MakeAndInitialize@VEventTargetArray@Details@WRL@Microsoft@@V1234@AAI@Details@WRL@Microsoft@@Y.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QAEAAV012@$$QAV012@@Z @ 0x69BC7986 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QAEAAV012@$$QAV012@@Z.c)
 *     ?AddTail@EventTargetArray@Details@WRL@Microsoft@@QAEXPAUIUnknown@@PAX@Z @ 0x69BC82CB (-AddTail@EventTargetArray@Details@WRL@Microsoft@@QAEXPAUIUnknown@@PAX@Z.c)
 */

int __thiscall Microsoft::WRL::EventSource<Windows::UI::Xaml::Interop::IBindableVectorChangedEventHandler,Microsoft::WRL::InvokeModeOptions<-2>>::AddInternal(
        RTL_SRWLOCK *this,
        struct IUnknown *a2,
        void *a3,
        _DWORD *a4)
{
  RTL_SRWLOCK *v5; // esi
  _DWORD *Ptr; // ecx
  int v7; // eax
  int v8; // ebx
  _DWORD *v9; // eax
  struct IUnknown **v10; // ebx
  void **v11; // esi
  int v13; // [esp+Ch] [ebp-Ch] BYREF
  CMarshaledInterface::CMarshalStream *v14; // [esp+10h] [ebp-8h] BYREF
  Microsoft::WRL::Details::EventTargetArray *v15; // [esp+14h] [ebp-4h] BYREF

  *a4 = 0;
  a4[1] = 0;
  v14 = 0;
  v5 = this + 2;
  AcquireSRWLockExclusive(this + 2);
  Ptr = this->Ptr;
  v15 = 0;
  if ( Ptr )
    v7 = ((Ptr[4] - Ptr[3]) >> 2) + 1;
  else
    v7 = 1;
  v13 = v7;
  v8 = Microsoft::WRL::Details::MakeAndInitialize<Microsoft::WRL::Details::EventTargetArray,Microsoft::WRL::Details::EventTargetArray,unsigned int &>(
         &v15,
         (unsigned int *)&v13);
  if ( v8 >= 0 )
  {
    v9 = this->Ptr;
    if ( this->Ptr )
    {
      v10 = (struct IUnknown **)v9[3];
      if ( v10 != (struct IUnknown **)v9[4] )
      {
        v11 = (void **)v9[5];
        do
          Microsoft::WRL::Details::EventTargetArray::AddTail(v15, *v10++, *v11++);
        while ( v10 != *((struct IUnknown ***)this->Ptr + 4) );
        v5 = this + 2;
      }
    }
    *(_QWORD *)a4 = (int)a2;
    Microsoft::WRL::Details::EventTargetArray::AddTail(v15, a2, a3);
    AcquireSRWLockExclusive(this + 1);
    Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(&v14, (char *)this);
    Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(
      (CMarshaledInterface::CMarshalStream **)this,
      (char *)&v15);
    if ( this != (RTL_SRWLOCK *)-4 )
      ReleaseSRWLockExclusive(this + 1);
    if ( v15 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v15);
    if ( v5 )
      ReleaseSRWLockExclusive(v5);
    v8 = 0;
    if ( v14 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v14);
  }
  else
  {
    if ( v15 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v15);
    if ( v5 )
      ReleaseSRWLockExclusive(v5);
  }
  return v8;
}
