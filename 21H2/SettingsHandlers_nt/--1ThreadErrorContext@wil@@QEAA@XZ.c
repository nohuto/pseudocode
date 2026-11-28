/*
 * XREFs of ??1ThreadErrorContext@wil@@QEAA@XZ @ 0x180055820
 * Callers:
 *     _SystemSettings::Personalization::ThemeHelper::OnSingletonInit_::_1_::dtor$0 @ 0x18023B081 (_SystemSettings--Personalization--ThemeHelper--OnSingletonInit_--_1_--dtor$0.c)
 *     _SystemSettings::Personalization::ThemeHelper::GetDetailsForTelemetry_::_1_::dtor$1 @ 0x18023B16B (_SystemSettings--Personalization--ThemeHelper--GetDetailsForTelemetry_--_1_--dtor$1.c)
 *     _SystemSettings::Personalization::ThemeHelper::WndProcThemeChangeListener_::_1_::dtor$0 @ 0x18023B37F (_SystemSettings--Personalization--ThemeHelper--WndProcThemeChangeListener_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::ThreadErrorContext::~ThreadErrorContext(wil::ThreadErrorContext *this)
{
  if ( *(_QWORD *)this )
    *(_DWORD *)(*(_QWORD *)this + 16LL) = *((_DWORD *)this + 3);
}
