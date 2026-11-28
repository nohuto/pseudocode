/*
 * XREFs of ?GetToolTipText@CTravelLog@@UAGJPAUIUnknown@@HHPAGK@Z @ 0x69B85A30
 * Callers:
 *     <none>
 * Callees:
 *     ?_FindEntryByOffset@CTravelLog@@IAEJPAUIUnknown@@HPAPAVCTravelEntry@@@Z @ 0x69903A40 (-_FindEntryByOffset@CTravelLog@@IAEJPAUIUnknown@@HPAPAVCTravelEntry@@@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __chkstk @ 0x699A8360 (__chkstk.c)
 *     ?GetDisplayName@CTravelEntry@@QAEJPAGKK@Z @ 0x69B8583C (-GetDisplayName@CTravelEntry@@QAEJPAGKK@Z.c)
 */

int __stdcall CTravelLog::GetToolTipText(
        CTravelLog *this,
        struct IUnknown *a2,
        int a3,
        int a4,
        LPWSTR lpBuffer,
        unsigned int cchBufferMax)
{
  int v6; // esi
  unsigned int v7; // ecx
  struct CTravelEntry *v9; // [esp+8h] [ebp-10F0h] BYREF
  unsigned __int16 v10[2084]; // [esp+Ch] [ebp-10ECh] BYREF
  WCHAR Buffer[80]; // [esp+1054h] [ebp-A4h] BYREF

  v6 = a3 >> 31;
  *lpBuffer = 0;
  if ( CTravelLog::_FindEntryByOffset(this, a2, a3, (struct IUnknown **)&v9) < 0 )
  {
    LoadStringW(g_hinst, v6 + 49859, lpBuffer, cchBufferMax);
    return 0;
  }
  else
  {
    CTravelEntry::GetDisplayName(v9, lpBuffer, v10, (struct _ITEMIDLIST_ABSOLUTE *)0x824, v7);
    if ( LoadStringW(g_hinst, v6 + 49857, Buffer, 80) )
      return StringCchPrintfW((va_list)lpBuffer, lpBuffer, cchBufferMax, Buffer, v10);
    else
      return -2147418113;
  }
}
