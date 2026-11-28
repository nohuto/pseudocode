/*
 * XREFs of ?_ConvertCplInfo@@YGXPAX@Z @ 0x69C0E0AE
 * Callers:
 *     ?_InitializeControl@@YGHPBUCPLMODULE@@PAUCPLITEM@@@Z @ 0x698D5EA8 (-_InitializeControl@@YGHPBUCPLMODULE@@PAUCPLITEM@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall _ConvertCplInfo(WCHAR *this)
{
  CHAR v2[244]; // [esp+Ch] [ebp-F8h] BYREF

  qmemcpy(v2, this, sizeof(v2));
  MultiByteToWideChar(0, 1u, &v2[20], 32, this + 10, 32);
  MultiByteToWideChar(0, 1u, &v2[52], 64, this + 42, 64);
  MultiByteToWideChar(0, 1u, &v2[116], 128, this + 106, 128);
  *(_DWORD *)this = 468;
}
