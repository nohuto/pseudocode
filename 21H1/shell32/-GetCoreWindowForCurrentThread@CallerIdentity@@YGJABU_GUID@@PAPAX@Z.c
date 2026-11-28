/*
 * XREFs of ?GetCoreWindowForCurrentThread@CallerIdentity@@YGJABU_GUID@@PAPAX@Z @ 0x69CEB7CA
 * Callers:
 *     ?GetCoreWindowHandleForCurrentThread@CallerIdentity@@YGJPAPAUHWND__@@@Z @ 0x69CEB899 (-GetCoreWindowHandleForCurrentThread@CallerIdentity@@YGJPAPAUHWND__@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall CallerIdentity::GetCoreWindowForCurrentThread(int a1, _DWORD *a2)
{
  HSTRING v3; // esi
  int ActivationFactory; // esi
  void *v5; // esi
  void *v7; // [esp+Ch] [ebp-24h] BYREF
  void *v8; // [esp+10h] [ebp-20h] BYREF
  HSTRING string; // [esp+14h] [ebp-1Ch] BYREF
  HSTRING_HEADER hstringHeader; // [esp+18h] [ebp-18h] BYREF

  *a2 = 0;
  v7 = 0;
  if ( WindowsCreateStringReference(L"Windows.UI.Core.CoreWindow", 0x1Au, &hstringHeader, &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0);
  v3 = string;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v7);
  ActivationFactory = RoGetActivationFactory(v3, &_GUID_4d239005_3c2a_41b1_9022_536bb9cf93b1, &v7);
  if ( ActivationFactory >= 0 )
  {
    v5 = v7;
    v8 = 0;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v8);
    (*(void (__thiscall **)(_DWORD, void *, void **))(*(_DWORD *)v5 + 24))(*(_DWORD *)(*(_DWORD *)v5 + 24), v5, &v8);
    if ( v8 )
      ActivationFactory = (**(int (__thiscall ***)(_DWORD, void *, GUID *, _DWORD *))v8)(
                            **(_DWORD **)v8,
                            v8,
                            &_GUID_45d64a29_a63e_4cb6_b498_5781d298cb4f,
                            a2);
    else
      ActivationFactory = -2147023728;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v8);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v7);
  return ActivationFactory;
}
