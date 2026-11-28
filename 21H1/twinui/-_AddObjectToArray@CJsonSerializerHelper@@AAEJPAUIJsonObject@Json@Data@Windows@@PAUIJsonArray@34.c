/*
 * XREFs of ?_AddObjectToArray@CJsonSerializerHelper@@AAEJPAUIJsonObject@Json@Data@Windows@@PAUIJsonArray@345@@Z @ 0x102A6957
 * Callers:
 *     ?AddJsonObjectToPayload@CJsonSerializerHelper@@QAEJPAUIJsonObject@Json@Data@Windows@@@Z @ 0x102A6656 (-AddJsonObjectToPayload@CJsonSerializerHelper@@QAEJPAUIJsonObject@Json@Data@Windows@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

void *__thiscall CJsonSerializerHelper::_AddObjectToArray(
        CJsonSerializerHelper *this,
        struct Windows::Data::Json::IJsonObject *a2,
        struct Windows::Data::Json::IJsonArray *a3)
{
  void *v3; // eax
  void *v4; // esi
  void *v5; // eax
  void *v6; // eax
  unsigned int v8; // [esp+0h] [ebp-24h]
  const char *v9; // [esp+4h] [ebp-20h]
  int v10; // [esp+8h] [ebp-1Ch]
  int v11; // [esp+10h] [ebp-14h] BYREF
  int v12[3]; // [esp+14h] [ebp-10h] BYREF
  int v13; // [esp+20h] [ebp-4h]
  int retaddr; // [esp+28h] [ebp+4h]

  v11 = 0;
  v13 = 1;
  v12[0] = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v11);
  v3 = (void *)(**(int (__thiscall ***)(_DWORD, struct Windows::Data::Json::IJsonObject *, GUID *, int *))a2)(
                 **(_DWORD **)a2,
                 a2,
                 &_GUID_a3219ecb_f0b3_4dcd_beee_19d48cd3ed1e,
                 &v11);
  v4 = v3;
  if ( (int)v3 >= 0 )
  {
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v12);
    v5 = (void *)(**(int (__thiscall ***)(_DWORD, struct Windows::Data::Json::IJsonArray *, GUID *, int *))a3)(
                   **(_DWORD **)a3,
                   a3,
                   &_GUID_d44662bc_dce3_59a8_9272_4b210f33908b,
                   v12);
    v4 = v5;
    if ( (int)v5 >= 0 )
    {
      v6 = (void *)(*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v12[0] + 52))(
                     *(_DWORD *)(*(_DWORD *)v12[0] + 52),
                     v12[0],
                     v11);
      v4 = v6;
      if ( (int)v6 < 0 )
        wil::details::in1diag3::Return_Hr(
          95,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\jsonserializerhelper.cpp",
          v6,
          v8,
          v9,
          v10);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        94,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\jsonserializerhelper.cpp",
        v5,
        v8,
        v9,
        v10);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      93,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\jsonserializerhelper.cpp",
      v3,
      v8,
      v9,
      v10);
  }
  LOBYTE(v13) = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v12);
  v13 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v11);
  return v4;
}
