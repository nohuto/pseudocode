/*
 * XREFs of ?AddInternal@?$EventSource@U?$IEventHandler@_N@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AAEJPAU?$IEventHandler@_N@Foundation@Windows@@PAXPAUEventRegistrationToken@@@Z @ 0x101014D0
 * Callers:
 *     ?Add@?$AgileEventSource@U?$IEventHandler@_N@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QAEJPAU?$IEventHandler@_N@Foundation@Windows@@PAUEventRegistrationToken@@@Z @ 0x10101626 (-Add@-$AgileEventSource@U-$IEventHandler@_N@Foundation@Windows@@U-$InvokeModeOptions@$0-1@WRL@Mi.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100BA1C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ??$MakeAndInitialize@VEventTargetArray@Details@WRL@Microsoft@@V1234@AAI@Details@WRL@Microsoft@@YGJPAPAVEventTargetArray@012@AAI@Z @ 0x10101455 (--$MakeAndInitialize@VEventTargetArray@Details@WRL@Microsoft@@V1234@AAI@Details@WRL@Microsoft@@Y.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QAEAAV012@$$QAV012@@Z @ 0x10101592 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QAEAAV012@$$QAV012@@Z.c)
 *     ?AddTail@EventTargetArray@Details@WRL@Microsoft@@QAEXPAUIUnknown@@PAX@Z @ 0x101015C3 (-AddTail@EventTargetArray@Details@WRL@Microsoft@@QAEXPAUIUnknown@@PAX@Z.c)
 */

int __thiscall Microsoft::WRL::EventSource<Windows::Foundation::IEventHandler<bool>,Microsoft::WRL::InvokeModeOptions<-2>>::AddInternal(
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
  struct IUnknown **v11; // ebx
  void **v12; // esi
  int v13; // [esp+Ch] [ebp-Ch] BYREF
  int v14; // [esp+10h] [ebp-8h]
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
  if ( v8 < 0 )
  {
    if ( v15 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release((int)v15);
    if ( v5 )
      ReleaseSRWLockExclusive(v5);
  }
  else
  {
    v9 = this->Ptr;
    if ( this->Ptr )
    {
      v11 = (struct IUnknown **)v9[3];
      if ( v11 != (struct IUnknown **)v9[4] )
      {
        v12 = (void **)v9[5];
        do
          Microsoft::WRL::Details::EventTargetArray::AddTail(v15, *v11++, *v12++);
        while ( v11 != *((struct IUnknown ***)this->Ptr + 4) );
        v5 = this + 2;
      }
    }
    *(_QWORD *)a4 = (int)a2;
    Microsoft::WRL::Details::EventTargetArray::AddTail(v15, a2, a3);
    AcquireSRWLockExclusive(this + 1);
    Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(this);
    Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(&v15);
    if ( this != (RTL_SRWLOCK *)-4 )
      ReleaseSRWLockExclusive(this + 1);
    if ( v15 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release((int)v15);
    if ( v5 )
      ReleaseSRWLockExclusive(v5);
    v8 = 0;
    if ( v14 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v14);
  }
  return v8;
}
