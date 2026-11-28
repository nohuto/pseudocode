/*
 * XREFs of ?AdviseOnImagesChangedPerWorkAreas@CListViewHost@@AAEJXZ @ 0x6996C669
 * Callers:
 *     ?ReloadImageServices@CListViewHost@@AAEJXZ @ 0x6994B7AA (-ReloadImageServices@CListViewHost@@AAEJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_530a2d822263a9e3340c6eb33d7d4c06___ @ 0x69999C9D (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_530a2d822263a9e3340c6eb33d7d4c06__.c)
 */

void *__thiscall CListViewHost::AdviseOnImagesChangedPerWorkAreas(CListViewHost *this)
{
  void *v1; // eax
  void *v2; // esi
  unsigned int v4; // [esp+0h] [ebp-8h]
  const char *v5; // [esp+4h] [ebp-4h] BYREF
  int savedregs; // [esp+8h] [ebp+0h]

  v5 = (const char *)this;
  v1 = (void *)CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_530a2d822263a9e3340c6eb33d7d4c06___(&v5);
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
