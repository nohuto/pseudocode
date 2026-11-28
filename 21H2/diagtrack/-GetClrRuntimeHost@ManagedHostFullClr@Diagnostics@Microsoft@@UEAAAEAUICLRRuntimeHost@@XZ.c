/*
 * XREFs of ?GetClrRuntimeHost@ManagedHostFullClr@Diagnostics@Microsoft@@UEAAAEAUICLRRuntimeHost@@XZ @ 0x180177060
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct ICLRRuntimeHost *__fastcall Microsoft::Diagnostics::ManagedHostFullClr::GetClrRuntimeHost(
        Microsoft::Diagnostics::ManagedHostFullClr *this)
{
  return (struct ICLRRuntimeHost *)*((_QWORD *)this + 2);
}
