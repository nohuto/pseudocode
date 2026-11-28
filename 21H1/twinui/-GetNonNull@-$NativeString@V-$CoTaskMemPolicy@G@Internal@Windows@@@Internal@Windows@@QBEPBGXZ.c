/*
 * XREFs of ?GetNonNull@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEPBGXZ @ 0x100B4357
 * Callers:
 *     _lambda_331541d4ac6b8f87b3f522213f895086_::operator() @ 0x10146D1B (_lambda_331541d4ac6b8f87b3f522213f895086_--operator().c)
 * Callees:
 *     <none>
 */

const WCHAR *__thiscall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::GetNonNull(
        const WCHAR **this)
{
  const WCHAR *result; // eax

  result = *this;
  if ( !*this )
    return &pszDefault;
  return result;
}
