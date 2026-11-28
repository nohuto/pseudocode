/*
 * XREFs of _ApplicationIdentityInfo::GetPackagePath_::_1_::dtor$2 @ 0x1800F6A84
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ApplicationIdentityInfo::GetPackagePath_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  return wistd::unique_ptr<char,wistd::default_delete<char>>::~unique_ptr<char,wistd::default_delete<char>>(a2 + 80);
}
