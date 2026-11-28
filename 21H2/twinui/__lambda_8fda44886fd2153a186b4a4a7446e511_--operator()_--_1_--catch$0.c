/*
 * XREFs of __lambda_8fda44886fd2153a186b4a4a7446e511_::operator()_::_1_::catch$0 @ 0x1800FACB2
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1801303E8 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall _lambda_8fda44886fd2153a186b4a4a7446e511_::operator()_::_1_::catch_0(wil *a1, __int64 a2)
{
  **(_DWORD **)(*(_QWORD *)(a2 + 40) + 16LL) = wil::ResultFromCaughtException(a1);
  return &loc_18007C72D;
}
