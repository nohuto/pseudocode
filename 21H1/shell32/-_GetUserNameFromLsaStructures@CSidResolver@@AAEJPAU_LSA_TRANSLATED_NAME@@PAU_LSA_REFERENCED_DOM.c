/*
 * XREFs of ?_GetUserNameFromLsaStructures@CSidResolver@@AAEJPAU_LSA_TRANSLATED_NAME@@PAU_LSA_REFERENCED_DOMAIN_LIST@@PAXKPAPAG@Z @ 0x6996E2A7
 * Callers:
 *     ?_ResolveSingleSid@CSidResolver@@AAEJPBGPAXKPAPAG@Z @ 0x6996E19E (-_ResolveSingleSid@CSidResolver@@AAEJPBGPAXKPAPAG@Z.c)
 *     ?ResolveSids@CSidResolver@@UAGJPBGKPAPAU_SID@@KPAPAU_RESOLVED_USERNAME_LIST@@@Z @ 0x69AD7B30 (-ResolveSids@CSidResolver@@UAGJPBGKPAPAU_SID@@KPAPAU_RESOLVED_USERNAME_LIST@@@Z.c)
 * Callees:
 *     ?StringCchCopyNW@@YGJPAGIPBGI@Z @ 0x6991C466 (-StringCchCopyNW@@YGJPAGIPBGI@Z.c)
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x6992F410 (-StringCchCatW@@YGJPAGIPBG@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?_GetUserName@CSidResolver@@AAEJPAG0PAXKPAPAG@Z @ 0x6996E3CD (-_GetUserName@CSidResolver@@AAEJPAG0PAXKPAPAG@Z.c)
 *     ?StringCchCatNW@@YGJPAGIPBGI@Z @ 0x6996E597 (-StringCchCatNW@@YGJPAGIPBGI@Z.c)
 *     ?_IsNameValid@CSidResolver@@AAEJPAU_LSA_TRANSLATED_NAME@@PAU_LSA_REFERENCED_DOMAIN_LIST@@PAH2@Z @ 0x6996E649 (-_IsNameValid@CSidResolver@@AAEJPAU_LSA_TRANSLATED_NAME@@PAU_LSA_REFERENCED_DOMAIN_LIST@@PAH2@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge CSidResolver::_GetUserNameFromLsaStructures@<eax>(
        CSidResolver *this@<ecx>,
        const unsigned __int16 *a2@<esi>,
        struct _LSA_TRANSLATED_NAME *a3,
        struct _LSA_REFERENCED_DOMAIN_LIST *a4,
        void *a5,
        unsigned int a6,
        unsigned __int16 **a7)
{
  int result; // eax
  _LSA_TRUST_INFORMATION *v8; // esi
  unsigned int v10; // [esp-4h] [ebp-538h]
  const unsigned __int16 *v11; // [esp-4h] [ebp-538h]
  const unsigned __int16 *v12; // [esp+0h] [ebp-534h]
  unsigned int v13; // [esp+0h] [ebp-534h]
  const unsigned __int16 *v14; // [esp+0h] [ebp-534h]
  unsigned int v15; // [esp+0h] [ebp-534h]
  unsigned int v16; // [esp+4h] [ebp-530h]
  const unsigned __int16 *v17; // [esp+4h] [ebp-530h]
  int v19; // [esp+20h] [ebp-514h] BYREF
  int v20; // [esp+24h] [ebp-510h] BYREF
  unsigned __int16 v21[386]; // [esp+28h] [ebp-50Ch] BYREF
  unsigned __int16 v22[258]; // [esp+32Ch] [ebp-208h] BYREF

  if ( a7 )
    *a7 = 0;
  v19 = 0;
  v20 = 0;
  result = CSidResolver::_IsNameValid(0, a3, a4, &v19, &v20);
  if ( result >= 0 )
  {
    StringCchCopyNW(a3->Name.Buffer, a3->Name.Length >> 1, v12, v16);
    if ( v20 )
    {
      v8 = &a4->Domains[a3->DomainIndex];
      StringCchCopyNW(v8->Name.Buffer, (unsigned __int16)*(_DWORD *)&v8->Name.Length >> 1, a2, v13);
      StringCchCatW(386, v21, L"\\", v10, v14);
      StringCchCatNW(v22, a3->Name.Length >> 1, v11, v15);
    }
    else
    {
      StringCchCopyW(386, (char *)v21, v22, v13, v17);
    }
    return CSidResolver::_GetUserName(this, v22, v21, a5, a6, a7);
  }
  return result;
}
