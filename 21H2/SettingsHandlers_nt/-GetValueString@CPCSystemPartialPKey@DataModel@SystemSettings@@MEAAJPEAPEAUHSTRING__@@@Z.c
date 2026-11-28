/*
 * XREFs of ?GetValueString@CPCSystemPartialPKey@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x18007D580
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180013F40 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180055F34 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1800782C4 (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x180086528 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008659C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 *     memset_0 @ 0x180228194 (memset_0.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPCSystemPartialPKey::GetValueString(
        SystemSettings::DataModel::CPCSystemPartialPKey *this,
        HSTRING *a2)
{
  _WORD *v3; // rax
  HSTRING *v4; // r8
  int String; // eax
  unsigned int v6; // ebx
  WCHAR sourceString[520]; // [rsp+20h] [rbp-428h] BYREF

  memset_0(sourceString, 0, sizeof(sourceString));
  v3 = (_WORD *)((char *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() + 228);
  if ( v3 && *v3 )
  {
    String = StringCchPrintfW((wchar_t *)sourceString, 520LL, L"XXXXX-XXXXX-XXXXX-XXXXX-%s", v3);
    v6 = String;
    if ( String < 0 )
    {
LABEL_7:
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure((unsigned int)String);
      goto LABEL_8;
    }
    String = WindowsCreateString(sourceString, 0x208u, a2);
  }
  else
  {
    String = SystemSettings::DataModel::GetResourceStringById(
               (SystemSettings::DataModel *)L"SystemSettings_Activation_NoPKeyFound",
               a2,
               v4);
  }
  v6 = String;
  if ( String < 0 )
    goto LABEL_7;
LABEL_8:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
  return v6;
}
