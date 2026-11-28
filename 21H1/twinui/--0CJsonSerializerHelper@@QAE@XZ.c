/*
 * XREFs of ??0CJsonSerializerHelper@@QAE@XZ @ 0x102A659F
 * Callers:
 *     ?EnsureWinRTStatics@CInputDialExperienceManager@@AAEJXZ @ 0x1028E997 (-EnsureWinRTStatics@CInputDialExperienceManager@@AAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x1012E7E6 (-_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$ActivateInstance@UIJsonArray@Json@Data@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUIJsonArray@Json@Data@1@@Z @ 0x1020998D (--$ActivateInstance@UIJsonArray@Json@Data@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUIJ.c)
 */

CJsonSerializerHelper *__thiscall CJsonSerializerHelper::CJsonSerializerHelper(CJsonSerializerHelper *this)
{
  int *v2; // edi
  int v3; // esi
  void *ActivationFactory; // eax
  void *v5; // eax
  unsigned int v7; // [esp+0h] [ebp-58h]
  const char *v8; // [esp+4h] [ebp-54h]
  int v9; // [esp+8h] [ebp-50h]
  HSTRING_HEADER v10; // [esp+18h] [ebp-40h] BYREF
  int v11; // [esp+2Ch] [ebp-2Ch]
  HSTRING_HEADER hstringHeader; // [esp+30h] [ebp-28h] BYREF
  int v13; // [esp+44h] [ebp-14h]
  int v14; // [esp+54h] [ebp-4h]
  void *retaddr; // [esp+5Ch] [ebp+4h]

  *(_DWORD *)this = 0;
  v2 = (int *)((char *)this + 4);
  v14 = 0;
  *((_DWORD *)this + 1) = 0;
  LOBYTE(v14) = 1;
  v13 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Data.Json.JsonValue",
    0x1Cu,
    0x1Bu);
  LOBYTE(v14) = 2;
  v3 = v13;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v2);
  ActivationFactory = (void *)RoGetActivationFactory(v3, &_GUID_5f6b544a_2f53_48e1_91a3_f78b50a6345c, v2);
  if ( (int)ActivationFactory < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\jsonserializerhelper.cpp",
      ActivationFactory,
      v7,
      v8,
      v9);
  while ( 1 )
  {
    LOBYTE(v14) = 1;
    v13 = 0;
    v11 = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v10, L"Windows.Data.Json.JsonArray", 0x1Cu, 0x1Bu);
    LOBYTE(v14) = 3;
    v5 = (void *)Windows::Foundation::ActivateInstance<Windows::Data::Json::IJsonArray>(this, v11, (int)this);
    if ( (int)v5 >= 0 )
      break;
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\jsonserializerhelper.cpp",
      v5,
      v7,
      v8,
      v9);
  }
  return this;
}
