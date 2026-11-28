/*
 * XREFs of AppContainerDeriveSidFromMoniker @ 0x180039820
 * Callers:
 *     _lambda_dd979fa21bdb19f317a3bfcbc979a129_::operator() @ 0x180104240 (_lambda_dd979fa21bdb19f317a3bfcbc979a129_--operator().c)
 * Callees:
 *     ?InitializeCommonString@String@Common@@SAJPEAGPEAUCOMMON_STRING@2@@Z @ 0x18003744C (-InitializeCommonString@String@Common@@SAJPEAGPEAUCOMMON_STRING@2@@Z.c)
 *     ?FamilyMonikerStringToSid@PackageSid@@SAJPEBUCOMMON_STRING@Common@@PEAPEAX@Z @ 0x180039628 (-FamilyMonikerStringToSid@PackageSid@@SAJPEBUCOMMON_STRING@Common@@PEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003B374 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18003C334 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall AppContainerDeriveSidFromMoniker(char *a1, void **a2)
{
  int v4; // esi
  int v5; // edi
  int v7; // [rsp+20h] [rbp-28h]
  PCWSTR v8[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( a2 && a1 )
  {
    v4 = Common::String::InitializeCommonString((unsigned __int16 *)a1, (struct Common::COMMON_STRING *)v8);
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0xB9,
        (unsigned int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
        (const char *)(unsigned int)v4,
        (int)"Moniker %ws",
        a1);
      return (unsigned int)v4;
    }
    else
    {
      v5 = PackageSid::FamilyMonikerStringToSid(v8, a2);
      if ( v5 < 0 )
      {
        wil::details::in1diag3::Return_HrMsg(
          retaddr,
          (void *)0xBA,
          (unsigned int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
          (const char *)(unsigned int)v5,
          (int)"Moniker %ws",
          a1);
        return (unsigned int)v5;
      }
      else
      {
        return 0LL;
      }
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB8,
      (unsigned int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
      (const char *)0x80070057LL,
      v7);
    return 2147942487LL;
  }
}
