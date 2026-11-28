/*
 * XREFs of ?_GetHelpText@COpenWithMenu@@IAEJIIPADI@Z @ 0x69BA5539
 * Callers:
 *     ?GetCommandString@COpenWithMenu@@EAGJIIPAIPADI@Z @ 0x69BA4400 (-GetCommandString@COpenWithMenu@@EAGJIIPAIPADI@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SHMapCmdIDToHelpText@@YGJIIPAUHINSTANCE__@@PBUICIVERBTOIDMAP@@PADI@Z @ 0x69A44BE6 (-SHMapCmdIDToHelpText@@YGJIIPAUHINSTANCE__@@PBUICIVERBTOIDMAP@@PADI@Z.c)
 *     ?StringCchPrintfA@@YAJPADIPBDZZ @ 0x69BA54A5 (-StringCchPrintfA@@YAJPADIPBDZZ.c)
 */

int __thiscall COpenWithMenu::_GetHelpText(
        COpenWithMenu *this,
        const WCHAR *a2,
        char a3,
        char *lpBuffer,
        struct ICIVERBTOIDMAP *cchBufferMax)
{
  int v5; // esi
  struct _DPA *v6; // ecx
  unsigned int v7; // edx
  va_list v8; // edi
  INT_PTR v11; // [esp-4h] [ebp-B8h]
  char *v12; // [esp+0h] [ebp-B4h]
  unsigned int v13; // [esp+4h] [ebp-B0h]
  WCHAR Buffer[40]; // [esp+10h] [ebp-A4h] BYREF
  CHAR v16[80]; // [esp+60h] [ebp-54h] BYREF

  v5 = SHMapCmdIDToHelpText(a3, a2, g_hinst, (unsigned int)&off_69828200, lpBuffer, cchBufferMax, v12, v13);
  if ( v5 < 0 )
  {
    v6 = (struct _DPA *)*((_DWORD *)this + 10);
    v7 = v6 ? *(_DWORD *)v6 : 0;
    if ( (unsigned int)(a2 - 1) < v7 )
    {
      LODWORD(v11) = a2 - 1;
      v8 = (va_list)*((_DWORD *)g_pfn_DPA_GetPtr(v6, v11) + 2);
      if ( v8 )
      {
        if ( (a3 & 4) != 0 )
        {
          LoadStringW(g_hinst, 0x1504u, Buffer, 80);
          return StringCchPrintfW(v8, (unsigned __int16 *)lpBuffer, (signed int)cchBufferMax, Buffer, v8);
        }
        else
        {
          LoadStringA(g_hinst, 0x1504u, v16, 80);
          return StringCchPrintfA(lpBuffer, (unsigned int)cchBufferMax, v16, v8);
        }
      }
    }
  }
  return v5;
}
