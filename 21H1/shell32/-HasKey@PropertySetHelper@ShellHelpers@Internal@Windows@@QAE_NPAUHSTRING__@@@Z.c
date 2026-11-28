/*
 * XREFs of ?HasKey@PropertySetHelper@ShellHelpers@Internal@Windows@@QAE_NPAUHSTRING__@@@Z @ 0x69A37B44
 * Callers:
 *     ?Update@CShellExecute@@UAGJPAUIUnknown@@@Z @ 0x69A39140 (-Update@CShellExecute@@UAGJPAUIUnknown@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?HasKey@PropertySetHelper@ShellHelpers@Internal@Windows@@QAEJPAUHSTRING__@@PAE@Z @ 0x69A37ACB (-HasKey@PropertySetHelper@ShellHelpers@Internal@Windows@@QAEJPAUHSTRING__@@PAE@Z.c)
 */

bool __thiscall Windows::Internal::ShellHelpers::PropertySetHelper::HasKey(
        Windows::Internal::ShellHelpers::PropertySetHelper *this,
        HSTRING a2)
{
  unsigned __int8 v3; // [esp+7h] [ebp-5h] BYREF

  return Windows::Internal::ShellHelpers::PropertySetHelper::HasKey(this, a2, &v3) >= 0 && v3;
}
