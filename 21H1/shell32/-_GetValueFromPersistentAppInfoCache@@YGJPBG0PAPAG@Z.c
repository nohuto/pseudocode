/*
 * XREFs of ?_GetValueFromPersistentAppInfoCache@@YGJPBG0PAPAG@Z @ 0x69A70ADC
 * Callers:
 *     ?_CacheAppDisplayInfo@CAssocApplicationElement@@IAEXXZ @ 0x69A6F9B2 (-_CacheAppDisplayInfo@CAssocApplicationElement@@IAEXXZ.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge _GetValueFromPersistentAppInfoCache@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        char **a3,
        const unsigned __int16 *a4,
        unsigned __int16 **a5)
{
  int result; // eax
  unsigned int v6; // kr00_4
  int v7; // [esp+8h] [ebp-458h] BYREF
  unsigned __int16 v8[292]; // [esp+Ch] [ebp-454h] BYREF
  WCHAR v9[260]; // [esp+254h] [ebp-20Ch] BYREF

  *a3 = 0;
  result = StringCchPrintfW(0, v8, 292, L"%s.%s", a2, a1);
  if ( result >= 0 )
  {
    v7 = 520;
    result = SKGetValueW(20513, 0, v8, 0, v9, &v7);
    if ( result >= 0 )
    {
      v6 = wcslen(v9);
      return _AllocStringWorker<CTCoAllocPolicy>(v9, v6, v6, a3);
    }
  }
  return result;
}
