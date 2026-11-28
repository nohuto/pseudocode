/*
 * XREFs of ?_IsClassWRPProtected@@YG_NPBG@Z @ 0x698ECDFA
 * Callers:
 *     ?_ShouldLoadShellExt@@YG?AW4ExtLoadPolicy@@ABU_GUID@@PBG0KK1@Z @ 0x6991D07D (-_ShouldLoadShellExt@@YG-AW4ExtLoadPolicy@@ABU_GUID@@PBG0KK1@Z.c)
 * Callees:
 *     ?_IsKeyWRPProtected@@YG_NPAUHKEY__@@PBG@Z @ 0x698ECE4C (-_IsKeyWRPProtected@@YG_NPAUHKEY__@@PBG@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

char __thiscall _IsClassWRPProtected(void *this)
{
  char v1; // bl
  HKEY v3; // [esp+0h] [ebp-158h]
  const unsigned __int16 *v4; // [esp+4h] [ebp-154h] BYREF

  v1 = 0;
  if ( StringCchPrintfW((unsigned __int16 *)&v4, 0xA7u, L"CLSID\\%s", this) >= 0 )
    return _IsKeyWRPProtected(v3, v4);
  return v1;
}
