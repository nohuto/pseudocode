/*
 * XREFs of ?GetValueString@CPCSystemProductId@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x18007D9E0
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x180086528 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008659C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 *     memset_0 @ 0x180228194 (memset_0.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPCSystemProductId::GetValueString(
        SystemSettings::DataModel::CPCSystemProductId *this,
        HSTRING *a2)
{
  signed int LastError; // eax
  unsigned int String; // ebx
  LSTATUS ValueW; // eax
  __int64 v6; // rdx
  DWORD pcbData; // [rsp+40h] [rbp-238h] BYREF
  HKEY phkResult; // [rsp+48h] [rbp-230h] BYREF
  WCHAR sourceString[264]; // [rsp+50h] [rbp-228h] BYREF

  if ( RegOpenKeyW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\Windows NT\\CurrentVersion", &phkResult) )
  {
    LastError = GetLastError();
    String = (unsigned __int16)LastError | 0x80070000;
    if ( LastError <= 0 )
      String = LastError;
  }
  else
  {
    memset_0(sourceString, 0, 0x208uLL);
    pcbData = 520;
    ValueW = RegGetValueW(phkResult, 0LL, L"ProductId", 2u, 0LL, sourceString, &pcbData);
    if ( ValueW )
    {
      String = (unsigned __int16)ValueW | 0x80070000;
      if ( ValueW <= 0 )
        String = ValueW;
      goto LABEL_13;
    }
    v6 = -1LL;
    do
      ++v6;
    while ( sourceString[v6] );
    String = WindowsCreateString(sourceString, v6, a2);
  }
  if ( (String & 0x80000000) != 0 )
LABEL_13:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(String);
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(String);
  return String;
}
