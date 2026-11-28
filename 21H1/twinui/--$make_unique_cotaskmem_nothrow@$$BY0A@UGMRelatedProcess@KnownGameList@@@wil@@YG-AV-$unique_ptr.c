/*
 * XREFs of ??$make_unique_cotaskmem_nothrow@$$BY0A@UGMRelatedProcess@KnownGameList@@@wil@@YG?AV?$unique_ptr@$$BY0A@UGMRelatedProcess@KnownGameList@@U?$function_deleter@P6GXPAX@Z$1?CoTaskMemFree@@YGX0@Z@wil@@@wistd@@I@Z @ 0x101DEA12
 * Callers:
 *     ?GetGameRelated@IsGameManager@@UAGJKPAKPAPAUGMRelatedProcess@KnownGameList@@@Z @ 0x101DF1B0 (-GetGameRelated@IsGameManager@@UAGJKPAKPAPAUGMRelatedProcess@KnownGameList@@@Z.c)
 *     ?GetGameRelatedFromGcsData@AutoGameProfile@@YGJPBGKPAKPAPAUGMRelatedProcess@KnownGameList@@@Z @ 0x101E09A4 (-GetGameRelatedFromGcsData@AutoGameProfile@@YGJPBGKPAKPAPAUGMRelatedProcess@KnownGameList@@@Z.c)
 * Callees:
 *     _memset @ 0x10127BEE (_memset.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x1019B888 (-_FailFast_Unexpected@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 */

_DWORD *__fastcall wil::make_unique_cotaskmem_nothrow<KnownGameList::GMRelatedProcess [0]>(_DWORD *a1, unsigned int a2)
{
  int v3; // ebx
  char *v4; // eax
  char *v5; // esi
  char *v6; // ebx
  SIZE_T v8; // [esp-4h] [ebp-14h]
  size_t v9; // [esp-4h] [ebp-14h]
  unsigned int v10; // [esp+4h] [ebp-Ch]
  const char *v11; // [esp+8h] [ebp-8h]
  void *retaddr; // [esp+14h] [ebp+4h]

  if ( a2 > 0x4210842 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (wil::details::in1diag3 *)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      (void *)HIDWORD(v8),
      v10,
      v11);
  v3 = 62 * a2;
  LODWORD(v8) = 62 * a2;
  v4 = (char *)CoTaskMemAlloc(v8);
  v5 = v4;
  *a1 = v4;
  if ( v4 )
  {
    v6 = &v4[v3];
    while ( v5 != v6 )
    {
      LODWORD(v9) = 62;
      memset(v5, 0, v9);
      v5 += 62;
    }
  }
  return a1;
}
