/*
 * XREFs of ?GetCoreWindowForCurrentThread@CallerIdentity@@YGJABU_GUID@@PAPAX@Z @ 0x103E4F5C
 * Callers:
 *     ?GetCoreWindowHandleForCurrentThread@CallerIdentity@@YGJPAPAUHWND__@@@Z @ 0x103E502B (-GetCoreWindowHandleForCurrentThread@CallerIdentity@@YGJPAPAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int __fastcall CallerIdentity::GetCoreWindowForCurrentThread(int a1, _DWORD *a2)
{
  HSTRING v3; // esi
  int ActivationFactory; // esi
  int v5; // esi
  int v7; // [esp+Ch] [ebp-24h] BYREF
  _DWORD **v8; // [esp+10h] [ebp-20h] BYREF
  HSTRING string; // [esp+14h] [ebp-1Ch] BYREF
  HSTRING_HEADER hstringHeader; // [esp+18h] [ebp-18h] BYREF

  *a2 = 0;
  v7 = 0;
  if ( WindowsCreateStringReference(L"Windows.UI.Core.CoreWindow", 0x1Au, &hstringHeader, &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0);
  v3 = string;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v7);
  ActivationFactory = RoGetActivationFactory(v3, &_GUID_4d239005_3c2a_41b1_9022_536bb9cf93b1, &v7);
  if ( ActivationFactory >= 0 )
  {
    v5 = v7;
    v8 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v8);
    (*(void (__thiscall **)(_DWORD, int, _DWORD ***))(*(_DWORD *)v5 + 24))(*(_DWORD *)(*(_DWORD *)v5 + 24), v5, &v8);
    if ( v8 )
      ActivationFactory = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, _DWORD *))**v8)(
                            **v8,
                            v8,
                            &_GUID_45d64a29_a63e_4cb6_b498_5781d298cb4f,
                            a2);
    else
      ActivationFactory = -2147023728;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v8);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v7);
  return ActivationFactory;
}
