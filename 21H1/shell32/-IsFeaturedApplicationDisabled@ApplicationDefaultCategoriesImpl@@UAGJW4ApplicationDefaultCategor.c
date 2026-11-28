/*
 * XREFs of ?IsFeaturedApplicationDisabled@ApplicationDefaultCategoriesImpl@@UAGJW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Windows@@PAE@Z @ 0x69AEE780
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?IsFeaturedApplicationDisabled@@YG_NW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Windows@@@Z @ 0x69AB8894 (-IsFeaturedApplicationDisabled@@YG_NW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Wi.c)
 *     ?EnsureApplicationDefaultsCapability@ApplicationDefaultCategoriesImpl@@AAEJXZ @ 0x69AEE6CC (-EnsureApplicationDefaultsCapability@ApplicationDefaultCategoriesImpl@@AAEJXZ.c)
 */

void *__thiscall ApplicationDefaultCategoriesImpl::IsFeaturedApplicationDisabled(
        ApplicationDefaultCategoriesImpl *this,
        int a2,
        void *a3,
        va_list a4)
{
  void *v4; // eax
  void *v5; // esi
  unsigned int v7; // [esp+0h] [ebp-8h]
  const char *v8; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]

  *a4 = 0;
  v4 = (void *)ApplicationDefaultCategoriesImpl::EnsureApplicationDefaultsCapability(this);
  v5 = v4;
  if ( (int)v4 >= 0 )
  {
    *a4 = IsFeaturedApplicationDisabled(a3, a4);
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\applicationdefaultcategories.cpp",
      v4,
      v7,
      v8,
      savedregs);
    return v5;
  }
}
