/*
 * XREFs of _lambda_a9dd987938df6c76c1bb1458958f4179_::operator() @ 0x6999ADB4
 * Callers:
 *     ?_ReleaseImageServices@CListViewHost@@AAEXXZ @ 0x6996BF30 (-_ReleaseImageServices@CListViewHost@@AAEXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_ccf5a43912077f5d849da1c38a63895d___ @ 0x6999A0B5 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_ccf5a43912077f5d849da1c38a63895d__.c)
 */

void *__usercall lambda_a9dd987938df6c76c1bb1458958f4179_::operator()@<eax>(
        CListViewHost **a1@<ecx>,
        unsigned int a2@<edi>)
{
  void *v2; // eax
  void *v3; // esi
  unsigned int v5; // [esp-4h] [ebp-Ch]
  const char *v6; // [esp+0h] [ebp-8h]
  const char *v7; // [esp+0h] [ebp-8h]
  CListViewHost *v8; // [esp+4h] [ebp-4h] BYREF

  v8 = *a1;
  v2 = (void *)CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_ccf5a43912077f5d849da1c38a63895d___(
                 v8,
                 (int)&v8);
  v3 = v2;
  if ( (int)v2 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\listviewhost.cpp", v2, a2, v6, (int)v8);
  wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\listviewhost.cpp", v3, v5, v7, (int)v8);
  return v3;
}
