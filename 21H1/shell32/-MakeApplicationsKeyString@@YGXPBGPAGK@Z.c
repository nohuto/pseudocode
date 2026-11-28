/*
 * XREFs of ?MakeApplicationsKeyString@@YGXPBGPAGK@Z @ 0x69A72052
 * Callers:
 *     ?_InitSource@CAssocApplicationElement@@MAEJXZ @ 0x69A70BB0 (-_InitSource@CAssocApplicationElement@@MAEJXZ.c)
 *     ?OpenHKCRApplicationKey@@YGJPBGW4OPEN_APP_KEY_FLAGS@@PAPAUHKEY__@@@Z @ 0x69AB9098 (-OpenHKCRApplicationKey@@YGJPBGW4OPEN_APP_KEY_FLAGS@@PAPAUHKEY__@@@Z.c)
 * Callees:
 *     ?_PathAppend@@YGHPBG0PAGI@Z @ 0x698FAA13 (-_PathAppend@@YGHPBG0PAGI@Z.c)
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x6992F410 (-StringCchCatW@@YGJPAGIPBG@Z.c)
 */

void __userpurge MakeApplicationsKeyString(
        unsigned __int16 *a1@<edx>,
        const WCHAR *a2@<ecx>,
        const unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned int a5)
{
  unsigned __int16 *v7; // [esp+0h] [ebp-8h]
  unsigned int v8; // [esp+0h] [ebp-8h]
  unsigned int v9; // [esp+4h] [ebp-4h]
  const unsigned __int16 *v10; // [esp+4h] [ebp-4h]

  if ( _PathAppend((int)a2, (int)L"Applications", a1, a2, v7, v9) )
  {
    if ( !*PathFindExtensionW(a2) )
      StringCchCatW(260, a1, L".exe", v8, v10);
  }
}
