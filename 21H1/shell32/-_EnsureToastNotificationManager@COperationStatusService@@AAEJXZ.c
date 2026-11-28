/*
 * XREFs of ?_EnsureToastNotificationManager@COperationStatusService@@AAEJXZ @ 0x69B24C37
 * Callers:
 *     ?_DisplayToast@COperationStatusService@@AAEJXZ @ 0x69B23C89 (-_DisplayToast@COperationStatusService@@AAEJXZ.c)
 * Callees:
 *     ??$?0$0DC@@StringReference@Internal@Windows@@QAE@AAY0DC@$$CBG@Z @ 0x69B1A0BA (--$-0$0DC@@StringReference@Internal@Windows@@QAE@AAY0DC@$$CBG@Z.c)
 */

int __thiscall COperationStatusService::_EnsureToastNotificationManager(unsigned __int16 (*this)[50])
{
  int result; // eax
  unsigned __int16 *v2; // esi
  HSTRING *v3; // eax
  HSTRING string; // [esp+8h] [ebp-18h] BYREF

  result = 0;
  v2 = &(*this)[116];
  if ( !*(_DWORD *)&(*this)[116] )
  {
    v3 = Windows::Internal::StringReference::StringReference(&string, this);
    return RoGetActivationFactory(*v3, &_GUID_50ac103f_d235_4598_bbef_98fe4d1a3ad4, v2);
  }
  return result;
}
