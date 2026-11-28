/*
 * XREFs of ?GetValueString@GetPCNameHandler@ContinuumSetting@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x18017FD40
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x1800853BC (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ?SHRegGetString@@YAJPEAUHKEY__@@PEBG1PEAGK@Z @ 0x1800FF228 (-SHRegGetString@@YAJPEAUHKEY__@@PEBG1PEAGK@Z.c)
 */

__int64 __fastcall SystemSettings::ContinuumSetting::GetPCNameHandler::GetValueString(
        SystemSettings::ContinuumSetting::GetPCNameHandler *this,
        HSTRING *a2)
{
  unsigned __int16 *v2; // rdi
  int String; // ebx
  signed int LastError; // eax
  DWORD nSize; // [rsp+70h] [rbp+30h] BYREF
  DWORD pcbData; // [rsp+78h] [rbp+38h] BYREF
  DWORD v9; // [rsp+80h] [rbp+40h] BYREF
  HSTRING v10; // [rsp+88h] [rbp+48h] BYREF

  nSize = 260;
  v2 = (unsigned __int16 *)((char *)this + 208);
  v10 = 0LL;
  *((_WORD *)this + 104) = 0;
  pcbData = 0;
  if ( SHRegGetValueW(
         HKEY_LOCAL_MACHINE,
         L"System\\CurrentControlSet\\Control\\NetworkProvider\\Order",
         L"ProviderOrder",
         2,
         0LL,
         0LL,
         &pcbData)
    || pcbData <= 2
    || (v9 = 0,
        SHRegGetValueW(
          HKEY_LOCAL_MACHINE,
          L"System\\CurrentControlSet\\Services\\Tcpip\\Linkage",
          L"Export",
          0xFFFF,
          0LL,
          0LL,
          &v9))
    || v9 <= 2 )
  {
    String = SHRegGetString(
               HKEY_LOCAL_MACHINE,
               (const WCHAR *)L"System\\CurrentControlSet\\Control\\ComputerName\\ComputerName",
               (const WCHAR *)L"ComputerName",
               v2,
               nSize);
    if ( String < 0 )
    {
      if ( GetComputerNameExW(ComputerNamePhysicalNetBIOS, (LPWSTR)v2, &nSize) )
      {
        String = 0;
      }
      else
      {
        LastError = GetLastError();
        String = (unsigned __int16)LastError | 0x80070000;
        if ( LastError <= 0 )
          String = LastError;
        if ( String >= 0 )
          String = -2147467259;
      }
    }
  }
  else
  {
    String = SHRegGetString(
               HKEY_LOCAL_MACHINE,
               (const WCHAR *)L"System\\CurrentControlSet\\Services\\Tcpip\\Parameters",
               (const WCHAR *)L"Hostname",
               v2,
               nSize);
  }
  Windows::Internal::String::_InitializeHelper(&v10, (const WCHAR *)v2);
  *a2 = v10;
  return (unsigned int)String;
}
