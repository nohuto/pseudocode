/*
 * XREFs of ?s_PropEnumProcEx@CWindowPropStore@@CGHPAUHWND__@@PAGPAXK@Z @ 0x69ADDBA0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?AppendItem@?$CDSA_Base@U_tagpropertykey@@@@QAEJPBU_tagpropertykey@@PAH@Z @ 0x69A2000F (-AppendItem@-$CDSA_Base@U_tagpropertykey@@@@QAEJPBU_tagpropertykey@@PAH@Z.c)
 */

BOOL __userpurge CWindowPropStore::s_PropEnumProcEx@<eax>(HWND a1, const WCHAR *a2, HANDLE a3, ULONG_PTR a4)
{
  int appended; // esi
  int v5; // ecx
  PROPERTYKEY pkey; // [esp+Ch] [ebp-220h] BYREF
  WCHAR Buffer[260]; // [esp+20h] [ebp-20Ch] BYREF

  appended = 0;
  if ( !GlobalGetAtomNameW((ATOM)a2, Buffer, 260) && PSPropertyKeyFromString(a2, &pkey) >= 0 )
    appended = CDSA_Base<_tagpropertykey>::AppendItem((HDSA *)a4, &pkey, v5);
  return appended == 0;
}
