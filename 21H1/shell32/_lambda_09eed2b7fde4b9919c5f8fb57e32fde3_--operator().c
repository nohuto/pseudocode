/*
 * XREFs of _lambda_09eed2b7fde4b9919c5f8fb57e32fde3_::operator() @ 0x699A4B62
 * Callers:
 *     ?AreAppDefaultsRestricted@@YG_NPBGW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x6996BC0D (-AreAppDefaultsRestricted@@YG_NPBGW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$?0PAG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQAGUDummy@Details@23@@Z @ 0x69A36808 (--$-0PAG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQAGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x69A3778D (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIApplicationDefaultHelpers@ApplicationDefaults@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YGJPAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIApplicationDefaultHelpers@ApplicationDefaults@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x69AB6D9B (--$GetActivationFactory@V-$ComPtr@UIApplicationDefaultHelpers@ApplicationDefaults@Internal@Windo.c)
 */

int __thiscall lambda_09eed2b7fde4b9919c5f8fb57e32fde3_::operator()(_DWORD *this)
{
  int v2; // eax
  int v3; // esi
  void *v4; // edi
  int v5; // eax
  int v6; // eax
  int v7; // eax
  int v9; // [esp-8h] [ebp-50h]
  void *v10; // [esp-4h] [ebp-4Ch]
  unsigned int v11; // [esp+0h] [ebp-48h]
  const char *v12; // [esp+4h] [ebp-44h]
  int v13; // [esp+8h] [ebp-40h]
  void *v14; // [esp+Ch] [ebp-3Ch] BYREF
  char v15; // [esp+13h] [ebp-35h] BYREF
  char v16[24]; // [esp+14h] [ebp-34h] BYREF
  HSTRING_HEADER hstringHeader; // [esp+2Ch] [ebp-1Ch] BYREF
  int v18; // [esp+40h] [ebp-8h]

  if ( (*(_BYTE *)*this & 2) == 0 )
  {
    v14 = 0;
    v18 = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Internal.ApplicationDefaults.ApplicationDefaultHelpers",
      0x3Fu,
      0x3Eu);
    v2 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::ApplicationDefaults::IApplicationDefaultHelpers>>(&v14);
    v3 = v2;
    if ( v2 < 0 )
    {
      v10 = (void *)v2;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
        v10,
        v11,
        v12,
        v13);
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v14);
      return v3;
    }
    v4 = v14;
    v9 = this[1];
    v15 = 0;
    v5 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(v16, v9, v14);
    v6 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, char *))(*(_DWORD *)v4 + 28))(
           *(_DWORD *)(*(_DWORD *)v4 + 28),
           v4,
           *(_DWORD *)(v5 + 20),
           &v15);
    v3 = v6;
    if ( v6 < 0 )
    {
      v10 = (void *)v6;
      goto LABEL_9;
    }
    if ( v15 )
    {
      v7 = (*(int (__thiscall **)(_DWORD, void *, _DWORD))(*(_DWORD *)v14 + 36))(
             *(_DWORD *)(*(_DWORD *)v14 + 36),
             v14,
             this[2]);
      v3 = v7;
      if ( v7 < 0 )
      {
        v10 = (void *)v7;
        goto LABEL_9;
      }
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v14);
  }
  return 0;
}
