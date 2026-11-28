/*
 * XREFs of ?ParsePropertyName@CPropertyUI@@UAGJPBGPAU_GUID@@PAK2@Z @ 0x69BB6C90
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_NextProp@CPropertyUI@@AAEJPBGPAKPAGI@Z @ 0x69BB6D8F (-_NextProp@CPropertyUI@@AAEJPBGPAKPAGI@Z.c)
 */

int __thiscall CPropertyUI::ParsePropertyName(
        CPropertyUI *ecx0,
        CPropertyUI *this,
        LPCWSTR pszStr1,
        struct _GUID *a4,
        unsigned int *a5,
        unsigned int *a6)
{
  int v6; // ebx
  DWORD pid; // eax
  PROPERTYKEY pkey; // [esp+14h] [ebp-220h] BYREF
  WCHAR pszString[260]; // [esp+28h] [ebp-20Ch] BYREF

  v6 = -2147467259;
  if ( !*a6 && !StrCmpNICW(pszStr1, L"prop:", 5) )
    *a6 += 5;
  if ( !CPropertyUI::_NextProp(ecx0, pszStr1, a6, pszString, (unsigned int)ecx0)
    && PSPropertyKeyFromString(pszString, &pkey) >= 0 )
  {
    v6 = 0;
    pid = pkey.pid;
    *a4 = pkey.fmtid;
    *a5 = pid;
  }
  return v6;
}
