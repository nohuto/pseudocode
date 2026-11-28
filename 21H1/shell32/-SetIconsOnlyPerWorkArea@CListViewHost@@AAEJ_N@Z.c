/*
 * XREFs of ?SetIconsOnlyPerWorkArea@CListViewHost@@AAEJ_N@Z @ 0x6996C29D
 * Callers:
 *     ?RefreshSettings@CListViewHost@@UAGJXZ @ 0x699125B0 (-RefreshSettings@CListViewHost@@UAGJXZ.c)
 *     ?ReloadImageServices@CListViewHost@@AAEJXZ @ 0x6994B7AA (-ReloadImageServices@CListViewHost@@AAEJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_20891b30c2fb233c731c28cc906c36ca___ @ 0x69999B2E (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_20891b30c2fb233c731c28cc906c36ca__.c)
 */

void *__thiscall CListViewHost::SetIconsOnlyPerWorkArea(CListViewHost *this, bool a2)
{
  void *v2; // eax
  void *v3; // esi
  unsigned int v5; // [esp+0h] [ebp-Ch]
  const char *v6; // [esp+4h] [ebp-8h]
  bool *v7; // [esp+8h] [ebp-4h] BYREF

  v7 = &a2;
  v2 = (void *)CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_20891b30c2fb233c731c28cc906c36ca___((char *)&v7);
  v3 = v2;
  if ( (int)v2 < 0 )
    wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\listviewhost.cpp", v2, v5, v6, (int)v7);
  return v3;
}
