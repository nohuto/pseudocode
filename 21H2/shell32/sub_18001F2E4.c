/*
 * XREFs of sub_18001F2E4 @ 0x18001F2E4
 * Callers:
 *     UsersLibrariesFolderUI_CreateInstance @ 0x18001B5B0 (UsersLibrariesFolderUI_CreateInstance.c)
 *     sub_18001B684 @ 0x18001B684 (sub_18001B684.c)
 * Callees:
 *     sub_18001F310 @ 0x18001F310 (sub_18001F310.c)
 */

__int64 __fastcall sub_18001F2E4(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_18001F310(v1);
  }
  return result;
}
