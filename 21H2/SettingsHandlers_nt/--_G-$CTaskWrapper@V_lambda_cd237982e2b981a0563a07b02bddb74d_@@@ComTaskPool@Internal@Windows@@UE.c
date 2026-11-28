/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_cd237982e2b981a0563a07b02bddb74d_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180171640
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_cd237982e2b981a0563a07b02bddb74d_>::`scalar deleting destructor'(
        _DWORD *a1,
        char a2)
{
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
