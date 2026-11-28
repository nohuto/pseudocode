/*
 * XREFs of ?SHRegSetGUID@@YGJPAUHKEY__@@PBG1U_GUID@@@Z @ 0x1033C33E
 * Callers:
 *     ?GetUniqueId@CPickerStatePersistence@@QAEJPAU_GUID@@@Z @ 0x1033BF19 (-GetUniqueId@CPickerStatePersistence@@QAEJPAU_GUID@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?SHRegSetString@@YGJPAUHKEY__@@PBG11@Z @ 0x102083EE (-SHRegSetString@@YGJPAUHKEY__@@PBG11@Z.c)
 */

LSTATUS __userpurge SHRegSetGUID@<eax>(
        HKEY a1@<ecx>,
        HKEY a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        struct _GUID a5)
{
  const unsigned __int16 *v7; // [esp+0h] [ebp-70h]
  const unsigned __int16 *v8; // [esp+4h] [ebp-6Ch]
  GUID rguid; // [esp+Ch] [ebp-64h] BYREF
  OLECHAR sz[40]; // [esp+1Ch] [ebp-54h] BYREF

  rguid.Data1 = (unsigned int)a3;
  *(_DWORD *)&rguid.Data2 = a4;
  *(_DWORD *)rguid.Data4 = a5.Data1;
  *(_DWORD *)&rguid.Data4[4] = *(_DWORD *)&a5.Data2;
  if ( StringFromGUID2(&rguid, sz, 39) )
    return SHRegSetString(0, a1, (const WCHAR *)&stru_1008B838, (BYTE *)sz, v7, v8);
  else
    return -2147467259;
}
