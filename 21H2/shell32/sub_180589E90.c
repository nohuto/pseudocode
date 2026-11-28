/*
 * XREFs of sub_180589E90 @ 0x180589E90
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_18058942C @ 0x18058942C (sub_18058942C.c)
 *     sub_18058B430 @ 0x18058B430 (sub_18058B430.c)
 *     sub_18058B7C4 @ 0x18058B7C4 (sub_18058B7C4.c)
 *     sub_18058B8AC @ 0x18058B8AC (sub_18058B8AC.c)
 *     sub_18058C014 @ 0x18058C014 (sub_18058C014.c)
 */

__int64 __fastcall sub_180589E90(__int64 a1, _DWORD *a2, char a3)
{
  volatile signed __int32 *v5; // rdi
  char *v7; // rdi
  WCHAR pszPath[264]; // [rsp+30h] [rbp-238h] BYREF

  *a2 = 0;
  v5 = *(volatile signed __int32 **)(a1 + 32);
  if ( v5 && (_InterlockedIncrement(v5), (v7 = *(char **)(a1 + 32)) != 0LL) )
  {
    sub_18058B8AC(v7 + 24);
    sub_18058942C((void **)(a1 + 600));
    _InterlockedExchange((volatile __int32 *)(a1 + 8), 0);
    memset(pszPath, 0, 0x208uLL);
    if ( (int)sub_18058B430(pszPath) < 0 || !PathFileExistsW(pszPath) )
      *a2 = 10;
    sub_18058C014(v7);
  }
  else
  {
    _InterlockedExchange((volatile __int32 *)(a1 + 8), 0);
  }
  if ( (qword_180705B40 & 1) != 0 )
    sub_18058B7C4(a1, (_DWORD)a2, (unsigned int)L"CSlideshowWorker::ReloadFileSourceWorkItem", 0, *a2, a3);
  return 0LL;
}
