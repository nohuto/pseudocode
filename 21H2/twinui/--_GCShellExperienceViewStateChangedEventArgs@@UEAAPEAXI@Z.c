/*
 * XREFs of ??_GCShellExperienceViewStateChangedEventArgs@@UEAAPEAXI@Z @ 0x180073120
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180017880 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDi.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

HSTRING *__fastcall CShellExperienceViewStateChangedEventArgs::`scalar deleting destructor'(HSTRING *this, char a2)
{
  volatile int *v4; // rdx
  HSTRING v5; // rcx
  HSTRING v6; // rcx
  HSTRING v7; // rcx

  WindowsDeleteString(this[11]);
  this[11] = 0LL;
  v5 = this[10];
  if ( v5 )
  {
    this[10] = 0LL;
    (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v5 + 16LL))(v5);
  }
  v6 = this[9];
  if ( v6 )
  {
    this[9] = 0LL;
    (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v6 + 16LL))(v6);
  }
  if ( (__int64)this[8] < 0 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(
      2LL * (_QWORD)this[8],
      v4);
  v7 = this[4];
  if ( v7 )
  {
    this[4] = 0LL;
    (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v7 + 16LL))(v7);
  }
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
