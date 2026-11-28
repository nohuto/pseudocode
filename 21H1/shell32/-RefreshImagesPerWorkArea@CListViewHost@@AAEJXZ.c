/*
 * XREFs of ?RefreshImagesPerWorkArea@CListViewHost@@AAEJXZ @ 0x69C0334B
 * Callers:
 *     ?_OnWinIniChange@CListViewHost@@AAEXIPBG@Z @ 0x6996AFAF (-_OnWinIniChange@CListViewHost@@AAEXIPBG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_88719649b3e32fc00273eaa5b9853694___ @ 0x69999DDC (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_88719649b3e32fc00273eaa5b9853694__.c)
 */

void *__thiscall CListViewHost::RefreshImagesPerWorkArea(CListViewHost *this)
{
  void *v1; // eax
  void *v2; // esi
  unsigned int v4; // [esp+0h] [ebp-8h]
  const char *v5; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]

  v1 = (void *)CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_88719649b3e32fc00273eaa5b9853694___(
                 (int)this,
                 (int)this);
  v2 = v1;
  if ( (int)v1 < 0 )
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\listviewhost.cpp",
      v1,
      v4,
      v5,
      savedregs);
  return v2;
}
