/*
 * XREFs of ?ActivateInstance@CBrokeredAppointmentsManager@@UAGJPAPAUIInspectable@@@Z @ 0x101C17A0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$?0$0BP@@StringReference@Internal@Windows@@QAE@AAY0BP@$$CBG@Z @ 0x101BDA45 (--$-0$0BP@@StringReference@Internal@Windows@@QAE@AAY0BP@$$CBG@Z.c)
 */

int __stdcall CBrokeredAppointmentsManager::ActivateInstance(
        CBrokeredAppointmentsManager *this,
        struct IInspectable **a2)
{
  HSTRING *v2; // eax
  HSTRING string; // [esp+4h] [ebp-1Ch] BYREF

  *a2 = 0;
  v2 = Windows::Internal::StringReference::StringReference(&string, L"This class is not activatable.");
  RoOriginateError(-2147467263, *v2);
  return -2147467263;
}
