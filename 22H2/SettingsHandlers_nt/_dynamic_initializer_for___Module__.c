/*
 * XREFs of _dynamic_initializer_for___Module__ @ 0x1800037E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Init@CComCriticalSection@ATL@@QEAAJXZ @ 0x1800117C0 (-Init@CComCriticalSection@ATL@@QEAAJXZ.c)
 */

int dynamic_initializer_for___Module__()
{
  int v0; // eax
  int v1; // ecx

  ATL::_pAtlModule = (struct ATL::CAtlModule *)&_Module;
  v0 = ATL::CComCriticalSection::Init((ATL::CComCriticalSection *)&unk_180344768);
  v1 = dword_180344758;
  if ( v0 >= 0 )
    v1 = 56;
  _Module = &ATL::CComModule::`vftable';
  dword_180344758 = v1;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for___Module__);
}
