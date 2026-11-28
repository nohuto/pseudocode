/*
 * XREFs of ?_StringifyJsonArray@CJsonSerializerHelper@@AAEJPAUIJsonArray@Json@Data@Windows@@PAPAG@Z @ 0x102A6A22
 * Callers:
 *     ?GetPayload@CJsonSerializerHelper@@QAEJPAPAG@Z @ 0x102A6808 (-GetPayload@CJsonSerializerHelper@@QAEJPAPAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x100B4BFD (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

void *__thiscall CJsonSerializerHelper::_StringifyJsonArray(
        CJsonSerializerHelper *this,
        struct Windows::Data::Json::IJsonArray *a2,
        unsigned __int16 **a3)
{
  void *v3; // eax
  void *v4; // esi
  int v5; // esi
  void *v6; // eax
  unsigned __int16 *StringRawBuffer; // edx
  unsigned int v8; // kr00_4
  void *v9; // eax
  unsigned int v11; // [esp+0h] [ebp-24h]
  const char *v12; // [esp+4h] [ebp-20h]
  int v13; // [esp+8h] [ebp-1Ch]
  int v14; // [esp+10h] [ebp-14h] BYREF
  HSTRING string[3]; // [esp+14h] [ebp-10h] BYREF
  int v16; // [esp+20h] [ebp-4h]
  int retaddr; // [esp+28h] [ebp+4h]

  v14 = 0;
  *a3 = 0;
  v16 = 1;
  string[0] = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v14);
  v3 = (void *)(**(int (__thiscall ***)(_DWORD, struct Windows::Data::Json::IJsonArray *, GUID *, int *))a2)(
                 **(_DWORD **)a2,
                 a2,
                 &_GUID_a3219ecb_f0b3_4dcd_beee_19d48cd3ed1e,
                 &v14);
  v4 = v3;
  if ( (int)v3 >= 0 )
  {
    v5 = v14;
    WindowsDeleteString(string[0]);
    string[0] = 0;
    v6 = (void *)(*(int (__thiscall **)(_DWORD, int, HSTRING *))(*(_DWORD *)v5 + 28))(
                   *(_DWORD *)(*(_DWORD *)v5 + 28),
                   v5,
                   string);
    v4 = v6;
    if ( (int)v6 >= 0 )
    {
      StringRawBuffer = (unsigned __int16 *)WindowsGetStringRawBuffer(string[0], 0);
      v8 = wcslen(StringRawBuffer);
      v9 = (void *)_AllocStringWorker<CTCoAllocPolicy>(StringRawBuffer, v8, v8, a3);
      v4 = v9;
      if ( (int)v9 < 0 )
        wil::details::in1diag3::Return_Hr(
          109,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\jsonserializerhelper.cpp",
          v9,
          v11,
          v12,
          v13);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        108,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\jsonserializerhelper.cpp",
        v6,
        v11,
        v12,
        v13);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      107,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\jsonserializerhelper.cpp",
      v3,
      v11,
      v12,
      v13);
  }
  LOBYTE(v16) = 0;
  WindowsDeleteString(string[0]);
  v16 = -1;
  string[0] = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v14);
  return v4;
}
