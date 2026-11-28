/*
 * XREFs of ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x14001ECD0
 * Callers:
 *     ?DoesProfileExistInStore@AssignedAccessConfigStoreV1@AssignedAccess@Internal@Windows@@EEAA_NPEBG@Z @ 0x14001EA40 (-DoesProfileExistInStore@AssignedAccessConfigStoreV1@AssignedAccess@Internal@Windows@@EEAA_NPEBG.c)
 *     ?DoesGroupConfigExistInStore@AssignedAccessConfigStoreV1@AssignedAccess@Internal@Windows@@EEAA_NXZ @ 0x14001EB70 (-DoesGroupConfigExistInStore@AssignedAccessConfigStoreV1@AssignedAccess@Internal@Windows@@EEAA_N.c)
 *     _lambda_8ef4991a5d062220c31ccf3f285c5be2_::operator() @ 0x140047364 (_lambda_8ef4991a5d062220c31ccf3f285c5be2_--operator().c)
 * Callees:
 *     StringVPrintfWorkerW @ 0x14001EDD0 (StringVPrintfWorkerW.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x14001EE40 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x140030484 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
        __int64 a1,
        const wchar_t *a2,
        ...)
{
  __int64 v3; // rcx
  HRESULT v5; // ebx
  size_t v6; // rsi
  wchar_t *v7; // r14
  size_t *v8; // r8
  unsigned __int64 v9; // rax
  int Value[4]; // [rsp+30h] [rbp-48h] BYREF
  __int64 argList; // [rsp+90h] [rbp+18h] BYREF
  va_list va; // [rsp+90h] [rbp+18h]
  va_list va1; // [rsp+98h] [rbp+20h] BYREF

  va_start(va1, a2);
  va_start(va, a2);
  argList = va_arg(va1, _QWORD);
  v3 = 32LL;
  while ( 1 )
  {
    v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(a1, v3);
    if ( v5 < 0 )
      break;
    v6 = *(_QWORD *)(a1 + 16);
    v7 = *(wchar_t **)a1;
    _set_errno(0);
    v5 = 0;
    if ( v6 - 1 > 0x7FFFFFFE )
      v5 = -2147024809;
    if ( v5 < 0 )
    {
      if ( v6 )
        *v7 = 0;
    }
    else
    {
      v5 = StringVPrintfWorkerW(v7, v6, v8, a2, va);
    }
    if ( v5 != -2147024774 )
      goto LABEL_11;
    _get_errno(Value);
    if ( Value[0] == 22 )
    {
      v5 = -2147024809;
LABEL_11:
      if ( v5 >= 0 )
      {
        *(_QWORD *)(a1 + 8) = -1LL;
        return (unsigned int)v5;
      }
      break;
    }
    v9 = *(_QWORD *)(a1 + 16);
    v3 = v9 + 32;
    if ( v9 + 32 < v9 )
    {
      v5 = -2147024362;
      break;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a1);
  return (unsigned int)v5;
}
