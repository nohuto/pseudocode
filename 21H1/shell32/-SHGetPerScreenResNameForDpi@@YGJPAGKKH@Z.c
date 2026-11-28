/*
 * XREFs of ?SHGetPerScreenResNameForDpi@@YGJPAGKKH@Z @ 0x69CC0023
 * Callers:
 *     ?SHPropertyBag_ReadStreamScreenResWithVersionForDpi@@YGJPAUIPropertyBag@@PBGKHPAPAUIStream@@@Z @ 0x69CC00CF (-SHPropertyBag_ReadStreamScreenResWithVersionForDpi@@YGJPAUIPropertyBag@@PBGKHPAPAUIStream@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 */

int __userpurge SHGetPerScreenResNameForDpi@<eax>(
        signed int a1@<edx>,
        unsigned __int16 *a2@<ecx>,
        unsigned __int16 *a3,
        unsigned int a4,
        unsigned int a5,
        int a6)
{
  HDC DC; // edi
  int v8; // ebx
  int result; // eax
  int SystemMetrics; // [esp-4h] [ebp-1Ch]
  int DeviceCaps; // [esp+10h] [ebp-8h]
  int v13; // [esp+14h] [ebp-4h]

  DC = GetDC(0);
  DeviceCaps = GetDeviceCaps(DC, 8);
  v8 = a4;
  v13 = GetDeviceCaps(DC, 10);
  if ( !a4 )
    v8 = GetDeviceCaps(DC, 90);
  ReleaseDC(0, DC);
  SystemMetrics = GetSystemMetrics(80);
  if ( a3 )
    result = StringCchPrintfW((va_list)DC, a2, a1, L"%dx%dx%d(%d)", DeviceCaps, v13, v8, SystemMetrics);
  else
    result = StringCchPrintfW((va_list)DC, a2, a1, L"%dx%d(%d)", DeviceCaps, v13, SystemMetrics);
  if ( result >= 0 )
  {
    if ( lstrlenW(a2) <= 0 )
      return -2147467259;
    else
      return 0;
  }
  return result;
}
