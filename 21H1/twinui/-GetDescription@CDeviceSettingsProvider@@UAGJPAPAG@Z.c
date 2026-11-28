/*
 * XREFs of ?GetDescription@CDeviceSettingsProvider@@UAGJPAPAG@Z @ 0x1035AED0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     AllocString @ 0x1035A742 (AllocString.c)
 */

int __stdcall CDeviceSettingsProvider::GetDescription(CDeviceSettingsProvider *this, unsigned __int16 **a2)
{
  int result; // eax
  WCHAR Buffer[260]; // [esp+4h] [ebp-20Ch] BYREF

  if ( !a2 )
    return -2147024809;
  *a2 = 0;
  if ( LoadStringW((HINSTANCE)&_ImageBase, 0x15C3u, Buffer, 260) )
    return AllocString((unsigned __int16 *)Buffer, (LPVOID *)a2);
  result = GetLastError();
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
