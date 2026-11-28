/*
 * XREFs of ?ProximitySendSupportsDataPackage@@YG_NPAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z @ 0x1036FF43
 * Callers:
 *     ?_EvaluateSharingData@DeviceHierarchy@@AAEXXZ @ 0x10405A90 (-_EvaluateSharingData@DeviceHierarchy@@AAEXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$?0$0BI@@StringReference@Internal@Windows@@QAE@AAY0BI@$$CBG@Z @ 0x101D6705 (--$-0$0BI@@StringReference@Internal@Windows@@QAE@AAY0BI@$$CBG@Z.c)
 */

char __thiscall ProximitySendSupportsDataPackage(_DWORD **this)
{
  char v2; // bl
  int v3; // edi
  int v4; // edi
  HSTRING *v5; // eax
  int v7; // [esp+Ch] [ebp-24h] BYREF
  char v8; // [esp+13h] [ebp-1Dh] BYREF
  HSTRING string; // [esp+14h] [ebp-1Ch] BYREF
  HSTRING_HEADER hstringHeader; // [esp+18h] [ebp-18h] BYREF

  v7 = 0;
  v8 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v7);
  v2 = 1;
  if ( ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**this)(
         **this,
         this,
         &_GUID_7b840471_5900_4d85_a90b_10cb85fe3552,
         &v7) < 0 )
  {
LABEL_6:
    if ( !v8 )
      v2 = 0;
    goto LABEL_8;
  }
  v3 = v7;
  if ( WindowsCreateStringReference(L"Shell IDList Array", 0x12u, &hstringHeader, &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0);
  (*(void (__thiscall **)(_DWORD, int, HSTRING, char *))(*(_DWORD *)v3 + 40))(
    *(_DWORD *)(*(_DWORD *)v3 + 40),
    v3,
    string,
    &v8);
  if ( !v8 )
  {
    v4 = v7;
    v5 = Windows::Internal::StringReference::StringReference(&string, L"UniformResourceLocatorW");
    (*(void (__thiscall **)(_DWORD, int, HSTRING, char *))(*(_DWORD *)v4 + 40))(
      *(_DWORD *)(*(_DWORD *)v4 + 40),
      v4,
      *v5,
      &v8);
    goto LABEL_6;
  }
LABEL_8:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v7);
  return v2;
}
