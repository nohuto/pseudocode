/*
 * XREFs of ?ILIsHiddenEqual@@YGHPBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z @ 0x1031EB0E
 * Callers:
 *     ?_GetValidatedUpdatedFile@CFileUpdateRequest@@AAGJPAPAUIStorageItem@Storage@Windows@@@Z @ 0x1031F167 (-_GetValidatedUpdatedFile@CFileUpdateRequest@@AAGJPAPAUIStorageItem@Storage@Windows@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

BOOL __fastcall ILIsHiddenEqual(int a1, int a2, int a3)
{
  BOOL result; // eax
  unsigned int i; // edi
  int v6; // eax
  int v7; // [esp+Ch] [ebp-4h]

  v7 = a1;
  result = 1;
  for ( i = 0; i < 27; i += 3 )
  {
    if ( !result )
      break;
    if ( dword_1001FA48[i] )
    {
      v6 = (*(int (__thiscall **)(_DWORD, int, int, int))((char *)&off_1001FA44 + i * 4))(
             *(_UNKNOWN **)((char *)&off_1001FA44 + i * 4),
             a1,
             a2,
             dword_1001FA40[i]);
      a1 = v7;
      result = v6 == 0;
    }
  }
  return result;
}
