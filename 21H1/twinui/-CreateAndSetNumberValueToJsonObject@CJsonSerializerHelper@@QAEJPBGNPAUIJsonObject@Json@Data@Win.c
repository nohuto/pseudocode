/*
 * XREFs of ?CreateAndSetNumberValueToJsonObject@CJsonSerializerHelper@@QAEJPBGNPAUIJsonObject@Json@Data@Windows@@@Z @ 0x102A6684
 * Callers:
 *     ?AddMenuItemToJsonPayload@CInputDialExperienceManager@@AAEJABUInputDialMenuItem@@@Z @ 0x1028E036 (-AddMenuItemToJsonPayload@CInputDialExperienceManager@@AAEJABUInputDialMenuItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 */

void *__thiscall CJsonSerializerHelper::CreateAndSetNumberValueToJsonObject(
        CJsonSerializerHelper *this,
        const unsigned __int16 *a2,
        double a3,
        struct Windows::Data::Json::IJsonObject *a4)
{
  int v4; // edi
  void *v5; // eax
  void *v6; // esi
  int v7; // eax
  void *v8; // eax
  const unsigned __int16 *v10; // [esp+Ch] [ebp-40h]
  unsigned int v11; // [esp+Ch] [ebp-40h]
  unsigned __int16 **v12; // [esp+10h] [ebp-3Ch]
  const char *v13; // [esp+10h] [ebp-3Ch]
  int v14; // [esp+14h] [ebp-38h]
  const unsigned __int16 *v15; // [esp+1Ch] [ebp-30h] BYREF
  int v16; // [esp+20h] [ebp-2Ch] BYREF
  HSTRING_HEADER v17; // [esp+24h] [ebp-28h] BYREF
  int v18; // [esp+38h] [ebp-14h]
  int v19; // [esp+48h] [ebp-4h]
  int retaddr; // [esp+50h] [ebp+4h]

  v16 = 0;
  v15 = a2;
  v19 = 0;
  v4 = *((_DWORD *)this + 1);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v16);
  v5 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD, struct Windows::Data::Json::IJsonObject *, int *))(*(_DWORD *)v4 + 36))(
                 *(_DWORD *)(*(_DWORD *)v4 + 36),
                 v4,
                 HIDWORD(a3),
                 a4,
                 &v16);
  v6 = v5;
  if ( (int)v5 >= 0 )
  {
    v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v17, (PCWSTR *)&v15, v15, v10, v12);
    LOBYTE(v19) = 1;
    v8 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, _DWORD, int))(*(_DWORD *)LODWORD(a3) + 28))(
                   *(_DWORD *)(*(_DWORD *)LODWORD(a3) + 28),
                   LODWORD(a3),
                   *(_DWORD *)(v7 + 20),
                   v16);
    v6 = v8;
    LOBYTE(v19) = 0;
    v18 = 0;
    if ( (int)v8 < 0 )
      wil::details::in1diag3::Return_Hr(
        72,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\jsonserializerhelper.cpp",
        v8,
        v11,
        v13,
        v14);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      71,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\jsonserializerhelper.cpp",
      v5,
      (unsigned int)v10,
      (const char *)v12,
      v14);
  }
  v19 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v16);
  return v6;
}
