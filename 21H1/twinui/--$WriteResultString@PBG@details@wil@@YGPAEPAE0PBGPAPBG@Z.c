/*
 * XREFs of ??$WriteResultString@PBG@details@wil@@YGPAEPAE0PBGPAPBG@Z @ 0x100B30B4
 * Callers:
 *     ?Set@ThreadLocalFailureInfo@details_abi@wil@@QAEXABUFailureInfo@3@I@Z @ 0x100B2F52 (-Set@ThreadLocalFailureInfo@details_abi@wil@@QAEXABUFailureInfo@3@I@Z.c)
 *     ?SetFailureInfo@StoredFailureInfo@wil@@QAEXABUFailureInfo@2@@Z @ 0x1019C263 (-SetFailureInfo@StoredFailureInfo@wil@@QAEXABUFailureInfo@2@@Z.c)
 * Callees:
 *     ?ResultStringSize@details@wil@@YGIPBG@Z @ 0x100B3110 (-ResultStringSize@details@wil@@YGIPBG@Z.c)
 *     ??$assign_null_to_opt_param@PBG@wil@@YGXPAPBG@Z @ 0x1012AB51 (--$assign_null_to_opt_param@PBG@wil@@YGXPAPBG@Z.c)
 */

char *__fastcall wil::details::WriteResultString<unsigned short const *>(
        char *Destination,
        char *a2,
        _WORD *a3,
        _DWORD *a4)
{
  char *v6; // eax
  unsigned int v7; // ebx
  wil::details *v9; // [esp+0h] [ebp-10h]
  rsize_t v10; // [esp+0h] [ebp-10h]
  const unsigned __int16 *v11; // [esp+4h] [ebp-Ch]
  char *v12; // [esp+Ch] [ebp-4h]

  if ( Destination != a2
    && a3
    && *a3
    && (v6 = (char *)wil::details::ResultStringSize(v9, v11), v7 = a2 - Destination, v12 = v6, v7 >= (unsigned int)v6) )
  {
    _memcpy_s(Destination, __PAIR64__((unsigned int)a3, v7), v6, v10);
    if ( a4 )
      *a4 = Destination;
    return &v12[(_DWORD)Destination];
  }
  else
  {
    wil::assign_null_to_opt_param<unsigned short const *>(a4);
    return Destination;
  }
}
