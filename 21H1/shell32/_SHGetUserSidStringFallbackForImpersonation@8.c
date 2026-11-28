/*
 * XREFs of _SHGetUserSidStringFallbackForImpersonation@8 @ 0x69CEBF22
 * Callers:
 *     ?_GetHomeGroupSharingStatus@CPublishedItemsFolder@@AAEKPAUIShellItem@@@Z @ 0x69B4BA7B (-_GetHomeGroupSharingStatus@CPublishedItemsFolder@@AAEKPAUIShellItem@@@Z.c)
 *     ?Initialize@CWSDPublisher@@QAEJXZ @ 0x69B8BA86 (-Initialize@CWSDPublisher@@QAEJXZ.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ??$SHQueryToken@U_TOKEN_USER@@@@YGJPAXW4_TOKEN_INFORMATION_CLASS@@HPAPAU_TOKEN_USER@@@Z @ 0x6995B5C6 (--$SHQueryToken@U_TOKEN_USER@@@@YGJPAXW4_TOKEN_INFORMATION_CLASS@@HPAPAU_TOKEN_USER@@@Z.c)
 */

int __usercall SHGetUserSidStringFallbackForImpersonation@<eax>(void **a1@<edx>, int a2@<edi>)
{
  int v3; // esi
  HLOCAL v4; // edi
  signed int LastError; // eax
  bool v6; // sf
  unsigned int v7; // kr00_4
  HLOCAL hMem; // [esp+8h] [ebp-8h] BYREF
  LPWSTR StringSid; // [esp+Ch] [ebp-4h] BYREF

  *a1 = 0;
  v3 = SHQueryToken<_TOKEN_USER>(a1, a2, 1, &hMem);
  if ( v3 >= 0 )
  {
    v4 = hMem;
    if ( ConvertSidToStringSidW(*(PSID *)hMem, &StringSid) )
    {
      v7 = wcslen(StringSid);
      v3 = _AllocStringWorker<CTCoAllocPolicy>(StringSid, v7, v7, (char **)a1);
      LocalFree(StringSid);
    }
    else
    {
      LastError = GetLastError();
      v3 = LastError;
      v6 = LastError < 0;
      if ( LastError > 0 )
      {
        v3 = (unsigned __int16)LastError | 0x80070000;
        v6 = 1;
      }
      if ( !v6 )
        v3 = -2147467259;
    }
    LocalFree(v4);
  }
  return v3;
}
