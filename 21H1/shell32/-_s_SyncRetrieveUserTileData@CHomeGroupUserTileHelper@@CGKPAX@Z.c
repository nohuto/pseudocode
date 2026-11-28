/*
 * XREFs of ?_s_SyncRetrieveUserTileData@CHomeGroupUserTileHelper@@CGKPAX@Z @ 0x69CBE380
 * Callers:
 *     <none>
 * Callees:
 *     ?_s_GetUserTileData@CHomeGroupUserTileHelper@@CGJPBGPAPAEPAK@Z @ 0x69CBE0B3 (-_s_GetUserTileData@CHomeGroupUserTileHelper@@CGJPBGPAPAEPAK@Z.c)
 */

DWORD __stdcall CHomeGroupUserTileHelper::_s_SyncRetrieveUserTileData(LPVOID a1)
{
  unsigned __int8 **v2; // [esp+0h] [ebp-4h]
  unsigned int *savedregs; // [esp+4h] [ebp+0h]

  *((_DWORD *)a1 + 1) = CHomeGroupUserTileHelper::_s_GetUserTileData(
                          (unsigned __int8 **)a1 + 2,
                          *(const WCHAR **)a1,
                          (unsigned __int16 *)a1 + 6,
                          v2,
                          savedregs);
  return 0;
}
