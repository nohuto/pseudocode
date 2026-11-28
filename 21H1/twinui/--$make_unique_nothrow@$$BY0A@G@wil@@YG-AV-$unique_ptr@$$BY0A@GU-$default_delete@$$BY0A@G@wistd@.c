/*
 * XREFs of ??$make_unique_nothrow@$$BY0A@G@wil@@YG?AV?$unique_ptr@$$BY0A@GU?$default_delete@$$BY0A@G@wistd@@@wistd@@I@Z @ 0x101DEA9D
 * Callers:
 *     ?GetGlobalStringFromGameConfigStore@IsGameManager@@AAEJW4GlobalProperty_t@ExecutionModel@@PAVString@Internal@Windows@@@Z @ 0x101DF4C2 (-GetGlobalStringFromGameConfigStore@IsGameManager@@AAEJW4GlobalProperty_t@ExecutionModel@@PAVStr.c)
 *     ?GetStringFromGameConfigStore@IsGameManager@@AAEJU_GUID@@W4GameProperty_t@ExecutionModel@@PAVString@Internal@Windows@@@Z @ 0x101DF82F (-GetStringFromGameConfigStore@IsGameManager@@AAEJU_GUID@@W4GameProperty_t@ExecutionModel@@PAVStr.c)
 * Callees:
 *     ??_U@YAPAXIABUnothrow_t@std@@@Z @ 0x10127B08 (--_U@YAPAXIABUnothrow_t@std@@@Z.c)
 *     _memset @ 0x10127BEE (_memset.c)
 */

_DWORD *__fastcall wil::make_unique_nothrow<unsigned short [0]>(_DWORD *a1, unsigned int a2)
{
  int v3; // ebx
  void *v4; // eax
  void *v5; // esi
  size_t v7; // [esp-4h] [ebp-10h]

  v3 = (unsigned __int64)a2 >> 31 != 0 ? -1 : 2 * a2;
  v4 = operator new[](2 * a2);
  v5 = v4;
  if ( v4 )
  {
    LODWORD(v7) = v3;
    memset(v4, 0, v7);
  }
  else
  {
    v5 = 0;
  }
  *a1 = v5;
  return a1;
}
