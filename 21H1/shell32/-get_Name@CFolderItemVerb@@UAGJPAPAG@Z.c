/*
 * XREFs of ?get_Name@CFolderItemVerb@@UAGJPAPAG@Z @ 0x69CC8810
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CFolderItemVerb::get_Name(CFolderItemVerb *this, unsigned __int16 **a2)
{
  unsigned __int16 *v3; // eax
  WCHAR String[260]; // [esp+4h] [ebp-20Ch] BYREF

  if ( !a2 )
    return -2147024809;
  GetMenuStringW(*(HMENU *)(*((_DWORD *)this + 9) + 44), *((_DWORD *)this + 10), String, 260, 0);
  v3 = SysAllocString(String);
  *a2 = v3;
  return v3 != 0 ? 0 : -2147024882;
}
