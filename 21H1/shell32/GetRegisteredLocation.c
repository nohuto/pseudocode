/*
 * XREFs of GetRegisteredLocation @ 0x69CF30EC
 * Callers:
 *     _HtmlHelpW@16 @ 0x69CF31C1 (_HtmlHelpW@16.c)
 * Callees:
 *     ?StringCchCopyA@@YGJPADIPBD@Z @ 0x69961D18 (-StringCchCopyA@@YGJPADIPBD@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __usercall GetRegisteredLocation@<eax>(LPSTR lpDst@<ecx>, unsigned int a2@<edi>)
{
  BOOL v2; // ebx
  const char *v5; // [esp+0h] [ebp-11Ch]
  DWORD cbData; // [esp+8h] [ebp-114h] BYREF
  HKEY phkResult; // [esp+Ch] [ebp-110h] BYREF
  DWORD Type; // [esp+10h] [ebp-10Ch] BYREF
  BYTE Data[260]; // [esp+14h] [ebp-108h] BYREF

  v2 = 0;
  if ( RegOpenKeyExA(
         HKEY_CLASSES_ROOT,
         "CLSID\\{ADB880A6-D8FF-11CF-9377-00AA003B7A11}\\InprocServer32",
         0,
         0x20019u,
         &phkResult) )
  {
    return 0;
  }
  Type = 1;
  cbData = 260;
  if ( !RegQueryValueExA(phkResult, 0, 0, &Type, Data, &cbData) )
  {
    Data[259] = 0;
    if ( Type == 2 )
      v2 = ExpandEnvironmentStringsA((LPCSTR)Data, lpDst, 0x104u) - 1 <= 0x103;
    else
      v2 = StringCchCopyA((char *)Data, a2, v5) >= 0;
  }
  RegCloseKey(phkResult);
  return v2;
}
