/*
 * XREFs of ?SHRegGetGUID@@YGJPAUHKEY__@@PBG1PAU_GUID@@@Z @ 0x1033C2D8
 * Callers:
 *     ?GetUniqueId@CPickerStatePersistence@@QAEJPAU_GUID@@@Z @ 0x1033BF19 (-GetUniqueId@CPickerStatePersistence@@QAEJPAU_GUID@@@Z.c)
 *     ?_StartLauncher@CPlayToReceiverManager@@AAEXXZ @ 0x1033E8FE (-_StartLauncher@CPlayToReceiverManager@@AAEXXZ.c)
 *     ?StartConnection@MiracastConnection@@QAEX_N@Z @ 0x103721A6 (-StartConnection@MiracastConnection@@QAEX_N@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _memset @ 0x10127BEE (_memset.c)
 *     ?SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z @ 0x101DCDFA (-SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z.c)
 */

LSTATUS __userpurge SHRegGetGUID@<eax>(
        const WCHAR *a1@<edx>,
        HKEY a2@<ecx>,
        const WCHAR *lpValue,
        CLSID *a4,
        const unsigned __int16 *a5,
        struct _GUID *a6)
{
  LSTATUS result; // eax
  size_t v9; // [esp-4h] [ebp-68h]
  unsigned __int16 *v10; // [esp+0h] [ebp-64h]
  unsigned int v11; // [esp+4h] [ebp-60h]
  OLECHAR sz[40]; // [esp+10h] [ebp-54h] BYREF

  LODWORD(v9) = 78;
  memset(sz, 0, v9);
  result = SHRegGetStringEx(a1, a2, lpValue, 2u, sz, 0x27u, v10, v11);
  if ( result >= 0 )
    return CLSIDFromString(sz, a4);
  return result;
}
