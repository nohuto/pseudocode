/*
 * XREFs of __anonymous_namespace_::GetBitmapFromWicBitmapSource_::_1_::dtor$3 @ 0x1802CB9AF
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall _anonymous_namespace_::GetBitmapFromWicBitmapSource_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  return wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HDC__ *,int (*)(HDC__ *),&int DeleteDC(HDC__ *),wistd::integral_constant<unsigned __int64,0>,HDC__ *,HDC__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HDC__ *,int (*)(HDC__ *),&int DeleteDC(HDC__ *),wistd::integral_constant<unsigned __int64,0>,HDC__ *,HDC__ *,0,std::nullptr_t>>>((HDC *)(a2 + 168));
}
