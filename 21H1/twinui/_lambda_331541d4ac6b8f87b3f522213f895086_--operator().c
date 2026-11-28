/*
 * XREFs of _lambda_331541d4ac6b8f87b3f522213f895086_::operator() @ 0x10146D1B
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_331541d4ac6b8f87b3f522213f895086__&_::Run @ 0x101478B0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_331541d4ac6b8f87b3f522213f895086__-_--Run.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     _PfRpcSendCommand@8 @ 0x100AF2F3 (_PfRpcSendCommand@8.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x100B42DC (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?GetNonNull@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEPBGXZ @ 0x100B4357 (-GetNonNull@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEPBGXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

void __thiscall lambda_331541d4ac6b8f87b3f522213f895086_::operator()(int *this)
{
  int v1; // esi
  unsigned __int16 *NonNull; // eax
  unsigned int v3; // [esp+0h] [ebp-140h]
  const unsigned __int16 *v4; // [esp+4h] [ebp-13Ch]
  const WCHAR *v5; // [esp+8h] [ebp-138h] BYREF
  int v6; // [esp+Ch] [ebp-134h]
  int v7; // [esp+10h] [ebp-130h]
  int v8; // [esp+14h] [ebp-12Ch] BYREF
  _DWORD v9[6]; // [esp+18h] [ebp-128h] BYREF
  char v10[268]; // [esp+30h] [ebp-110h] BYREF

  v9[0] = 1;
  v1 = *this;
  v5 = 0;
  v6 = 0;
  v7 = 0;
  memset(&v9[2], 0, 16);
  v9[1] = 109051907;
  v8 = 288;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v5);
  v6 = -1;
  v7 = -1;
  if ( (*(int (__thiscall **)(_DWORD, int, const WCHAR **))(*(_DWORD *)v1 + 16))(
         *(_DWORD *)(*(_DWORD *)v1 + 16),
         v1,
         &v5) >= 0 )
  {
    if ( v5 )
    {
      NonNull = (unsigned __int16 *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::GetNonNull(&v5);
      StringCchCopyW(130, v10, NonNull, v3, v4);
    }
    else
    {
      *(_WORD *)v10 = 0;
    }
    PfRpcSendCommand((int)v9, (int)&v8);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v5);
}
