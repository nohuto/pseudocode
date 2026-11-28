/*
 * XREFs of ?CreateAndSetStringValueToJsonObject@CJsonSerializerHelper@@QAEJPBG0PAUIJsonObject@Json@Data@Windows@@@Z @ 0x102A6735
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

void *__thiscall CJsonSerializerHelper::CreateAndSetStringValueToJsonObject(
        CJsonSerializerHelper *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct Windows::Data::Json::IJsonObject *a4)
{
  int v4; // ebx
  int v5; // esi
  void *v6; // eax
  void *v7; // esi
  int v8; // eax
  void *v9; // eax
  const unsigned __int16 *v11; // [esp+0h] [ebp-60h]
  const unsigned __int16 *v12; // [esp+0h] [ebp-60h]
  unsigned int v13; // [esp+0h] [ebp-60h]
  unsigned __int16 **v14; // [esp+4h] [ebp-5Ch]
  unsigned __int16 **v15; // [esp+4h] [ebp-5Ch]
  const char *v16; // [esp+4h] [ebp-5Ch]
  int v17; // [esp+8h] [ebp-58h]
  PCWSTR v18; // [esp+10h] [ebp-50h] BYREF
  PCWSTR v19; // [esp+14h] [ebp-4Ch] BYREF
  const unsigned __int16 *v20; // [esp+18h] [ebp-48h]
  int v21; // [esp+1Ch] [ebp-44h] BYREF
  HSTRING_HEADER v22; // [esp+20h] [ebp-40h] BYREF
  int v23; // [esp+34h] [ebp-2Ch]
  HSTRING_HEADER v24; // [esp+38h] [ebp-28h] BYREF
  int v25; // [esp+4Ch] [ebp-14h]
  int v26; // [esp+5Ch] [ebp-4h]
  int retaddr; // [esp+64h] [ebp+4h]

  v21 = 0;
  v18 = (PCWSTR)a2;
  v19 = (PCWSTR)a3;
  v20 = (const unsigned __int16 *)a4;
  v26 = 0;
  v4 = *((_DWORD *)this + 1);
  v5 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v24, &v19, (const unsigned __int16 *)a4, v11, v14);
  LOBYTE(v26) = 1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v21);
  v6 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD, int *))(*(_DWORD *)v4 + 40))(
                 *(_DWORD *)(*(_DWORD *)v4 + 40),
                 v4,
                 *(_DWORD *)(v5 + 20),
                 &v21);
  v7 = v6;
  LOBYTE(v26) = 0;
  v25 = 0;
  if ( (int)v6 >= 0 )
  {
    v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v22, &v18, v20, v12, v15);
    LOBYTE(v26) = 2;
    v9 = (void *)(*(int (__thiscall **)(_DWORD, const unsigned __int16 *, _DWORD, int))(*(_DWORD *)v20 + 28))(
                   *(_DWORD *)(*(_DWORD *)v20 + 28),
                   v20,
                   *(_DWORD *)(v8 + 20),
                   v21);
    v7 = v9;
    LOBYTE(v26) = 0;
    v23 = 0;
    if ( (int)v9 < 0 )
      wil::details::in1diag3::Return_Hr(
        61,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\jsonserializerhelper.cpp",
        v9,
        v13,
        v16,
        v17);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      60,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\jsonserializerhelper.cpp",
      v6,
      (unsigned int)v12,
      (const char *)v15,
      v17);
  }
  v26 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v21);
  return v7;
}
