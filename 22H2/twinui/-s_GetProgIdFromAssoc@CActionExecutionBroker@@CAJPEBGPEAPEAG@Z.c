/*
 * XREFs of ?s_GetProgIdFromAssoc@CActionExecutionBroker@@CAJPEBGPEAPEAG@Z @ 0x180133A78
 * Callers:
 *     ?_ExecuteDefault@CActionExecutionBroker@@AEAAJPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@56@0@Z @ 0x180133330 (-_ExecuteDefault@CActionExecutionBroker@@AEAAJPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B1F0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ?AssocCreateAndInit@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x180132A18 (-AssocCreateAndInit@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?IsProgIdValid@ImmersiveAssociationHelpers@@YA_NPEBG0@Z @ 0x1803FFD94 (-IsProgIdValid@ImmersiveAssociationHelpers@@YA_NPEBG0@Z.c)
 */

__int64 __fastcall CActionExecutionBroker::s_GetProgIdFromAssoc(
        const unsigned __int16 *lpString2,
        unsigned __int16 **a2)
{
  const struct _GUID *v4; // rdx
  int v5; // ebx
  void *v6; // rbx
  const unsigned __int16 *v7; // r8
  unsigned __int16 *v8; // rax
  LPCWSTR lpSubKey; // [rsp+30h] [rbp-20h] BYREF
  __int64 v11; // [rsp+38h] [rbp-18h]
  __int64 v12; // [rsp+40h] [rbp-10h]
  void *v13; // [rsp+68h] [rbp+18h] BYREF

  *a2 = 0LL;
  v13 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  v5 = AssocCreateAndInit(lpString2, v4, &v13);
  if ( v5 >= 0 )
  {
    lpSubKey = 0LL;
    v11 = 0LL;
    v12 = 0LL;
    v6 = v13;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpSubKey);
    v11 = -1LL;
    v12 = -1LL;
    v5 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD, LPCWSTR *))(*(_QWORD *)v6 + 24LL))(
           v6,
           458756LL,
           0LL,
           &lpSubKey);
    if ( v5 >= 0 )
    {
      if ( ImmersiveAssociationHelpers::IsProgIdValid(lpSubKey, (LPCWCH)lpString2, v7) )
      {
        v8 = (unsigned __int16 *)lpSubKey;
        v5 = 0;
        lpSubKey = 0LL;
        v12 = 0LL;
        v11 = 0LL;
        *a2 = v8;
      }
      else
      {
        v5 = -2147023741;
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpSubKey);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  return (unsigned int)v5;
}
