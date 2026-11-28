/*
 * XREFs of ?get_Type@CFolderItem@@UAGJPAPAG@Z @ 0x69CC89D0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?ExtendedProperty@CFolderItem@@UAGJPAGPAUtagVARIANT@@@Z @ 0x69A0F0A0 (-ExtendedProperty@CFolderItem@@UAGJPAGPAUtagVARIANT@@@Z.c)
 */

unsigned int __stdcall CFolderItem::get_Type(CFolderItem *this, unsigned __int16 **a2)
{
  unsigned __int16 **v2; // edi
  int v4; // eax
  unsigned int v5; // edi
  WCHAR *v6; // esi
  BSTR v7; // eax
  unsigned __int16 *v8; // edi
  VARIANTARG pvarg; // [esp+14h] [ebp-20h] BYREF
  int v10; // [esp+30h] [ebp-4h]

  v2 = a2;
  if ( !a2 )
    return -2147024809;
  *a2 = 0;
  if ( !*((_DWORD *)this + 13) )
    return -2147418113;
  if ( !*((_DWORD *)this + 3) )
    goto LABEL_8;
  v4 = *((_DWORD *)this + 11);
  v5 = *(_DWORD *)(v4 + 12) != 0 ? 0x80070005 : 0;
  if ( !*(_DWORD *)(v4 + 12) )
  {
    v2 = a2;
LABEL_8:
    pvarg.vt = 0;
    v6 = SysAllocString(L"Type");
    v10 = 0;
    if ( CFolderItem::ExtendedProperty(this, v6, &pvarg) >= 0 && pvarg.vt == 8 )
      v7 = SysAllocString(pvarg.bstrVal);
    else
      v7 = SysAllocString(&pszSubIdList);
    *v2 = v7;
    VariantClear(&pvarg);
    v8 = *v2;
    SysFreeString(v6);
    return v8 != 0 ? 0 : -2147024882;
  }
  return v5;
}
