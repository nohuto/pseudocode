/*
 * XREFs of ?_GetItem@CAutoComplete@@IAEHHPAGHH@Z @ 0x69BA1EA7
 * Callers:
 *     ?_OnKeyDown@CAutoComplete@@IAEHI@Z @ 0x698C1A1A (-_OnKeyDown@CAutoComplete@@IAEHI@Z.c)
 *     ?GetDropDownStatus@CAutoComplete@@UAGJPAKPAPAG@Z @ 0x69BA0E30 (-GetDropDownStatus@CAutoComplete@@UAGJPAKPAPAG@Z.c)
 *     ?_DropDownDrawItem@CAutoComplete@@IAEXPAUtagDRAWITEMSTRUCT@@@Z @ 0x69BA1A83 (-_DropDownDrawItem@CAutoComplete@@IAEXPAUtagDRAWITEMSTRUCT@@@Z.c)
 *     ?_DropDownNotify@CAutoComplete@@IAEHPAUtagNMHDR@@@Z @ 0x69BA1C7D (-_DropDownNotify@CAutoComplete@@IAEHPAUtagNMHDR@@@Z.c)
 *     ?get_accName@CAutoComplete@@UAGJUtagVARIANT@@PAPAG@Z @ 0x69BA3210 (-get_accName@CAutoComplete@@UAGJUtagVARIANT@@PAPAG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CAutoComplete::_GetItem(CAutoComplete *this, int a2, unsigned __int16 *a3, int a4, int a5)
{
  WCHAR *v6; // eax
  struct _DPA *v7; // eax
  unsigned __int16 **Ptr; // eax
  struct _DPA *v9; // edx
  INT_PTR v11; // [esp-4h] [ebp-218h]
  unsigned int v12; // [esp+0h] [ebp-214h]
  const unsigned __int16 *v13; // [esp+4h] [ebp-210h]
  WCHAR Buffer[260]; // [esp+8h] [ebp-20Ch] BYREF

  if ( (*((_BYTE *)this + 1156) & 0x20) != 0 && a2 == *((_DWORD *)this + 287) - *((_DWORD *)this + 286) )
  {
    v6 = (WCHAR *)L"? %s";
    if ( a5 )
    {
      LoadStringW(g_hinst, 0x3341u, Buffer, 260);
      v6 = Buffer;
    }
    StringCchPrintfW((va_list)a3, a3, a4, v6, *((_DWORD *)this + 274));
    return 1;
  }
  v7 = (struct _DPA *)*((_DWORD *)this + 283);
  if ( v7 || (v7 = (struct _DPA *)*((_DWORD *)this + 282)) != 0 )
  {
    LODWORD(v11) = a2;
    Ptr = (unsigned __int16 **)g_pfn_DPA_GetPtr(v7, v11);
    goto LABEL_11;
  }
  v9 = (struct _DPA *)*((_DWORD *)this + 284);
  if ( v9 )
  {
    LODWORD(v11) = a2 + *((_DWORD *)this + 286);
    Ptr = (unsigned __int16 **)g_pfn_DPA_GetPtr(v9, v11);
LABEL_11:
    if ( Ptr )
    {
      StringCchCopyW(a4, (char *)a3, Ptr[4], v12, v13);
      return 1;
    }
  }
  if ( a4 >= 1 )
    *a3 = 0;
  return 1;
}
