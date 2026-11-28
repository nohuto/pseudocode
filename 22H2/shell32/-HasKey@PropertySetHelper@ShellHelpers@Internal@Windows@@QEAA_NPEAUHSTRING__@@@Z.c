/*
 * XREFs of ?HasKey@PropertySetHelper@ShellHelpers@Internal@Windows@@QEAA_NPEAUHSTRING__@@@Z @ 0x1801FF5F4
 * Callers:
 *     ?Update@CShellExecute@@UEAAJPEAUIUnknown@@@Z @ 0x180201E90 (-Update@CShellExecute@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?HasKey@PropertySetHelper@ShellHelpers@Internal@Windows@@QEAAJPEAUHSTRING__@@PEAE@Z @ 0x1801FF540 (-HasKey@PropertySetHelper@ShellHelpers@Internal@Windows@@QEAAJPEAUHSTRING__@@PEAE@Z.c)
 */

char __fastcall Windows::Internal::ShellHelpers::PropertySetHelper::HasKey(
        Windows::Internal::ShellHelpers::PropertySetHelper *this,
        HSTRING a2)
{
  int HasKey; // eax
  char v3; // cl
  unsigned __int8 v5[8]; // [rsp+20h] [rbp-18h] BYREF

  HasKey = Windows::Internal::ShellHelpers::PropertySetHelper::HasKey(this, a2, v5);
  v3 = 0;
  if ( HasKey >= 0 )
    return v5[0] != 0;
  return v3;
}
