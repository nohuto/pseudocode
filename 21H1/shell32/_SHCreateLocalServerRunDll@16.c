/*
 * XREFs of _SHCreateLocalServerRunDll@16 @ 0x698F9C40
 * Callers:
 *     <none>
 * Callees:
 *     ?_CreateDesktopLocalServer@@YGXABU_GUID@@H@Z @ 0x699287D6 (-_CreateDesktopLocalServer@@YGXABU_GUID@@H@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __stdcall SHCreateLocalServerRunDll(int a1, int a2, int a3, int a4)
{
  const struct _GUID *v4[4]; // [esp+0h] [ebp-14h] BYREF

  if ( GUIDFromStringA(a3, v4) )
    _CreateDesktopLocalServer(v4[0], (int)v4[1]);
}
