/*
 * XREFs of _NotesManager::s_NotesBackgroundWndProc_::_1_::dtor$0 @ 0x1802EAFFB
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall NotesManager::s_NotesBackgroundWndProc_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HDC__ *,void (*)(wil::window_dc),&public: static void wil::window_dc::close(wil::window_dc),wistd::integral_constant<unsigned __int64,0>,wil::window_dc,HDC__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HDC__ *,void (*)(wil::window_dc),&public: static void wil::window_dc::close(wil::window_dc),wistd::integral_constant<unsigned __int64,0>,wil::window_dc,HDC__ *,0,std::nullptr_t>>>((__int128 *)(a2 + 48));
}
