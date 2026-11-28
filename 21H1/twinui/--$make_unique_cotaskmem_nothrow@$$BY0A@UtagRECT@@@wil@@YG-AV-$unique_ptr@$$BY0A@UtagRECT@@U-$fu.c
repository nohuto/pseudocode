/*
 * XREFs of ??$make_unique_cotaskmem_nothrow@$$BY0A@UtagRECT@@@wil@@YG?AV?$unique_ptr@$$BY0A@UtagRECT@@U?$function_deleter@P6GXPAX@Z$1?CoTaskMemFree@@YGX0@Z@wil@@@wistd@@I@Z @ 0x1014F62E
 * Callers:
 *     ?GetGutterRects@TabletModeController@@UAGJPAIPAPAUtagRECT@@@Z @ 0x10150300 (-GetGutterRects@TabletModeController@@UAGJPAIPAPAUtagRECT@@@Z.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x1019B888 (-_FailFast_Unexpected@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 */

_DWORD *__fastcall wil::make_unique_cotaskmem_nothrow<tagRECT [0]>(_DWORD *a1, unsigned int a2)
{
  int v3; // esi
  char *v4; // eax
  char *v5; // ecx
  char *v6; // edi
  SIZE_T v8; // [esp-4h] [ebp-14h]
  unsigned int v9; // [esp+4h] [ebp-Ch]
  const char *v10; // [esp+8h] [ebp-8h]

  if ( a2 > 0xFFFFFFF )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      (wil::details::in1diag3 *)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      (void *)HIDWORD(v8),
      v9,
      v10);
    __debugbreak();
  }
  v3 = 16 * a2;
  LODWORD(v8) = 16 * a2;
  v4 = (char *)CoTaskMemAlloc(v8);
  v5 = v4;
  *a1 = v4;
  if ( v4 )
  {
    while ( v5 != &v4[v3] )
    {
      v6 = v5;
      v5 += 16;
      *(_DWORD *)v6 = 0;
      v6 += 4;
      *(_DWORD *)v6 = 0;
      v6 += 4;
      *(_DWORD *)v6 = 0;
      *((_DWORD *)v6 + 1) = 0;
    }
  }
  return a1;
}
