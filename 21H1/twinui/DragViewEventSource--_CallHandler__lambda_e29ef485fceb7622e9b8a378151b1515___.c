/*
 * XREFs of DragViewEventSource::_CallHandler__lambda_e29ef485fceb7622e9b8a378151b1515___ @ 0x10230811
 * Callers:
 *     ?DragLeave@DragViewEventSource@@UAGJPAUIDragDropArgsPriv@@@Z @ 0x102313B0 (-DragLeave@DragViewEventSource@@UAGJPAUIDragDropArgsPriv@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __thiscall DragViewEventSource::_CallHandler__lambda_e29ef485fceb7622e9b8a378151b1515___(RTL_SRWLOCK *this, int a2)
{
  RTL_SRWLOCK *v3; // ebx
  int v4; // edi
  int v5; // ecx
  int v7; // [esp+14h] [ebp-14h]
  PVOID v8[3]; // [esp+18h] [ebp-10h] BYREF
  int v9; // [esp+24h] [ebp-4h]

  v3 = this + 12;
  AcquireSRWLockExclusive(this + 12);
  v9 = 0;
  v8[0] = this[8].Ptr;
  v4 = (int)v8[0];
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)v8);
  LOBYTE(v9) = 1;
  v7 = -2147023728;
  if ( v4 )
    v7 = (*(int (__thiscall **)(_DWORD, int, _DWORD, _DWORD, _DWORD))(*(_DWORD *)v4 + 24))(
           *(_DWORD *)(*(_DWORD *)v4 + 24),
           v4,
           *(_DWORD *)a2,
           **(_DWORD **)(a2 + 4),
           *(_DWORD *)(*(_DWORD *)(a2 + 4) + 4));
  LOBYTE(v9) = 0;
  if ( v4 )
  {
    v5 = *(_DWORD *)v4;
    v8[0] = 0;
    (*(void (__thiscall **)(_DWORD, int))(v5 + 8))(*(_DWORD *)(v5 + 8), v4);
  }
  v9 = -1;
  if ( v3 )
    ReleaseSRWLockExclusive(v3);
  return v7;
}
