/*
 * XREFs of _dynamic_initializer_for__SystemSettings::WorkplaceHandlers::CEnrollmentHelper::spAccountEnthusiastSingleton__ @ 0x180007610
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180226910 (--2@YAPEAX_K@Z.c)
 */

int dynamic_initializer_for__SystemSettings::WorkplaceHandlers::CEnrollmentHelper::spAccountEnthusiastSingleton__()
{
  _DWORD *v0; // rax

  v0 = operator new(0x28uLL);
  v0[2] = 1;
  v0[3] = 1;
  *(_QWORD *)v0 = &std::_Ref_count_obj<SystemSettings::WorkplaceHandlers::CAccountEnthusiastData>::`vftable';
  *((_QWORD *)v0 + 3) = 0LL;
  *((_QWORD *)v0 + 4) = 0LL;
  *((_QWORD *)v0 + 2) = &SystemSettings::WorkplaceHandlers::CAccountEnthusiastData::`vftable';
  SystemSettings::WorkplaceHandlers::CEnrollmentHelper::spAccountEnthusiastSingleton = (__int64)(v0 + 4);
  qword_180345DF8 = (__int64)v0;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__SystemSettings::WorkplaceHandlers::CEnrollmentHelper::spAccountEnthusiastSingleton__);
}
