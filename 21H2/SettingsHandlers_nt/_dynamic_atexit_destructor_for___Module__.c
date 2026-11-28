/*
 * XREFs of _dynamic_atexit_destructor_for___Module__ @ 0x180244A40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void dynamic_atexit_destructor_for___Module__()
{
  _Module = &ATL::CComModule::`vftable';
  ATL::CAtlModule::~CAtlModule((ATL::CAtlModule *)&_Module);
}
