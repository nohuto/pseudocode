/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_c12f8380709606d643515b7b8316f97d_@@@ComTaskPool@Internal@Windows@@UAEPAXI@Z @ 0x10302AF0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@UAGKXZ @ 0x100AB410 (-Release@-$CRefCountedObject@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Wi.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x100BA195 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int *__thiscall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_c12f8380709606d643515b7b8316f97d_>::`vector deleting destructor'(
        int *this,
        char a2)
{
  int v3; // ecx
  volatile signed __int32 *v4; // ecx
  signed __int32 (__stdcall *v5)(volatile signed __int32 *); // esi

  v3 = this[5];
  if ( v3 )
  {
    this[5] = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  }
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(this + 4);
  v4 = (volatile signed __int32 *)this[3];
  if ( v4 )
  {
    this[3] = 0;
    v5 = *(signed __int32 (__stdcall **)(volatile signed __int32 *))(*v4 + 8);
    if ( v5 == CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release )
      CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release(v4);
    else
      ((void (__thiscall *)(_DWORD, volatile signed __int32 *))v5)(*(_DWORD *)(*v4 + 8), v4);
  }
  this[2] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
