/*
 * XREFs of ?_IsNameValid@CSidResolver@@AAEJPAU_LSA_TRANSLATED_NAME@@PAU_LSA_REFERENCED_DOMAIN_LIST@@PAH2@Z @ 0x6996E649
 * Callers:
 *     ?_GetUserNameFromLsaStructures@CSidResolver@@AAEJPAU_LSA_TRANSLATED_NAME@@PAU_LSA_REFERENCED_DOMAIN_LIST@@PAXKPAPAG@Z @ 0x6996E2A7 (-_GetUserNameFromLsaStructures@CSidResolver@@AAEJPAU_LSA_TRANSLATED_NAME@@PAU_LSA_REFERENCED_DOM.c)
 * Callees:
 *     <none>
 */

int __thiscall CSidResolver::_IsNameValid(
        CSidResolver *this,
        struct _LSA_TRANSLATED_NAME *a2,
        struct _LSA_REFERENCED_DOMAIN_LIST *a3,
        int *a4,
        int *a5)
{
  int v5; // ecx
  int v6; // eax
  int v7; // edx
  bool v8; // zf
  LONG DomainIndex; // edx
  _LSA_TRUST_INFORMATION *v10; // esi
  int result; // eax
  bool v12; // sf

  v5 = nChar;
  if ( nChar )
    goto LABEL_2;
  if ( LoadStringW(g_hinst, 0x230Du, Buffer, 16) )
  {
    v5 = wcslen(Buffer);
    nChar = v5;
LABEL_2:
    v6 = 1;
    if ( a2->Use == SidTypeInvalid || a2->Use == SidTypeUnknown || (v7 = 1, a2->Use == SidTypeDomain) )
      v7 = 0;
    v8 = a2->Use == SidTypeInvalid;
    *a4 = v7;
    if ( v8 || a2->Use == SidTypeUnknown || a2->Use == SidTypeWellKnownGroup )
      v6 = 0;
    DomainIndex = a2->DomainIndex;
    *a5 = v6;
    if ( DomainIndex < 0 || DomainIndex >= a3->Entries )
    {
      *a5 = 0;
      v6 = 0;
    }
    if ( v6 )
    {
      v10 = &a3->Domains[DomainIndex];
      if ( v5 == (unsigned __int16)*(_DWORD *)&v10->Name.Length >> 1 && !StrCmpNICW(v10->Name.Buffer, Buffer, v5) )
        *a5 = 0;
    }
    return *a4 != 0 ? 0 : -2147023559;
  }
  result = GetLastError();
  v12 = result < 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v12 = result < 0;
  }
  if ( !v12 )
    return -2147467259;
  return result;
}
