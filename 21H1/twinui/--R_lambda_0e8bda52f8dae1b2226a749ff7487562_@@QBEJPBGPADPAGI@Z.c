/*
 * XREFs of ??R_lambda_0e8bda52f8dae1b2226a749ff7487562_@@QBEJPBGPADPAGI@Z @ 0x101A9C20
 * Callers:
 *     ??$_InitializeHelper@V_lambda_a5baf0a5a672904cd7917dcd5ce5e976_@@@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGPADABV_lambda_a5baf0a5a672904cd7917dcd5ce5e976_@@@Z @ 0x101A9925 (--$_InitializeHelper@V_lambda_a5baf0a5a672904cd7917dcd5ce5e976_@@@-$NativeString@V-$CoTaskMemPol.c)
 *     ??$_InitializeHelper@V_lambda_0e8bda52f8dae1b2226a749ff7487562_@@@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGPADABV_lambda_0e8bda52f8dae1b2226a749ff7487562_@@@Z @ 0x1021A816 (--$_InitializeHelper@V_lambda_0e8bda52f8dae1b2226a749ff7487562_@@@-$NativeString@V-$LocalMemPoli.c)
 * Callees:
 *     <none>
 */

unsigned int __stdcall _lambda_0e8bda52f8dae1b2226a749ff7487562_::operator()(
        LPCVOID lpSource,
        va_list a2,
        LPWSTR lpBuffer,
        DWORD nSize)
{
  unsigned int v4; // esi
  signed int LastError; // eax
  bool v6; // sf
  va_list Arguments; // [esp+4h] [ebp-4h] BYREF

  Arguments = a2;
  v4 = 0;
  if ( !FormatMessageW(0x400u, lpSource, 0, 0, lpBuffer, nSize, &Arguments) )
  {
    LastError = GetLastError();
    v4 = LastError;
    v6 = LastError < 0;
    if ( LastError > 0 )
    {
      v4 = (unsigned __int16)LastError | 0x80070000;
      v6 = 1;
    }
    if ( !v6 )
      return -2147467259;
  }
  return v4;
}
