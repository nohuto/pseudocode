/*
 * XREFs of DragViewEventSource::_CallHandler__lambda_a69f70187bebbda623773e21dbbad9c3___ @ 0x10230793
 * Callers:
 *     ?DragEnter@DragViewEventSource@@UAGJPAUIDragDropArgsPriv@@PAPAUIDragUIOverridePriv@@@Z @ 0x10230FF0 (-DragEnter@DragViewEventSource@@UAGJPAUIDragDropArgsPriv@@PAPAUIDragUIOverridePriv@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     _lambda_a69f70187bebbda623773e21dbbad9c3_::operator() @ 0x10230C87 (_lambda_a69f70187bebbda623773e21dbbad9c3_--operator().c)
 */

int __thiscall DragViewEventSource::_CallHandler__lambda_a69f70187bebbda623773e21dbbad9c3___(RTL_SRWLOCK *this, int a2)
{
  RTL_SRWLOCK *v3; // edi
  int *Ptr; // esi
  int v5; // ebx
  int v6; // ecx
  int v8[3]; // [esp+14h] [ebp-10h] BYREF
  int v9; // [esp+20h] [ebp-4h]

  v3 = this + 12;
  AcquireSRWLockExclusive(this + 12);
  v9 = 0;
  Ptr = (int *)this[8].Ptr;
  v8[0] = (int)Ptr;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(v8);
  LOBYTE(v9) = 1;
  v5 = -2147023728;
  if ( Ptr )
    v5 = lambda_a69f70187bebbda623773e21dbbad9c3_::operator()(Ptr);
  LOBYTE(v9) = 0;
  if ( Ptr )
  {
    v6 = *Ptr;
    v8[0] = 0;
    (*(void (__thiscall **)(_DWORD, int *))(v6 + 8))(*(_DWORD *)(v6 + 8), Ptr);
  }
  v9 = -1;
  if ( v3 )
    ReleaseSRWLockExclusive(v3);
  return v5;
}
