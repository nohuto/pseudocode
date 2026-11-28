/*
 * XREFs of _lambda_b306d4c8d5f69935b0618093dfd525d2_::operator() @ 0x699A27AF
 * Callers:
 *     ?_UpdateOpensWithInfo@CFilePropSheetPage@@IAEJXZ @ 0x69C3F7EE (-_UpdateOpensWithInfo@CFilePropSheetPage@@IAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$?0PAG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQAGUDummy@Details@23@@Z @ 0x69A36808 (--$-0PAG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQAGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x69A3778D (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIApplicationDefaultHelpers@ApplicationDefaults@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YGJPAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIApplicationDefaultHelpers@ApplicationDefaults@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x69AB6D9B (--$GetActivationFactory@V-$ComPtr@UIApplicationDefaultHelpers@ApplicationDefaults@Internal@Windo.c)
 */

void *__thiscall lambda_b306d4c8d5f69935b0618093dfd525d2_::operator()(_DWORD **this)
{
  void *v2; // esi
  int (__thiscall *v3)(_DWORD, void *, _DWORD, char *); // edi
  int v4; // eax
  void *v5; // esi
  unsigned int v7; // [esp+0h] [ebp-58h]
  const char *v8; // [esp+4h] [ebp-54h]
  int v9; // [esp+8h] [ebp-50h]
  _BYTE v10[24]; // [esp+10h] [ebp-48h] BYREF
  HSTRING_HEADER hstringHeader; // [esp+28h] [ebp-30h] BYREF
  int v12; // [esp+3Ch] [ebp-1Ch]
  void *v13; // [esp+40h] [ebp-18h] BYREF
  char v14; // [esp+46h] [ebp-12h] BYREF
  char v15; // [esp+47h] [ebp-11h] BYREF
  int v16; // [esp+54h] [ebp-4h]

  v13 = 0;
  v16 = 0;
  v12 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.ApplicationDefaults.ApplicationDefaultHelpers",
    0x3Fu,
    0x3Eu);
  if ( (int)Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::ApplicationDefaults::IApplicationDefaultHelpers>>(&v13) < 0 )
    goto LABEL_7;
  v2 = v13;
  v15 = 0;
  v3 = *(int (__thiscall **)(_DWORD, void *, _DWORD, char *))(*(_DWORD *)v13 + 28);
  v4 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(v10, *this, v13);
  LOBYTE(v16) = 1;
  v5 = (void *)v3(v3, v2, *(_DWORD *)(v4 + 20), &v15);
  LOBYTE(v16) = 0;
  if ( (int)v5 >= 0 )
  {
    if ( v15 )
    {
      v14 = 0;
      v5 = (void *)(*(int (__thiscall **)(_DWORD, void *, char *))(*(_DWORD *)v13 + 36))(
                     *(_DWORD *)(*(_DWORD *)v13 + 36),
                     v13,
                     &v14);
      if ( (int)v5 < 0 )
        goto LABEL_5;
      *this[1] = v14 == 0;
    }
LABEL_7:
    v5 = 0;
    goto LABEL_8;
  }
LABEL_5:
  wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\prshtcpp.cpp", v5, v7, v8, v9);
LABEL_8:
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v13);
  return v5;
}
