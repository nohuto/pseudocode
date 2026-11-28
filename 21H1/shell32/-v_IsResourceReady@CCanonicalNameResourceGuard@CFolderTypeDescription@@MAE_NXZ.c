/*
 * XREFs of ?v_IsResourceReady@CCanonicalNameResourceGuard@CFolderTypeDescription@@MAE_NXZ @ 0x698D1840
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __thiscall CFolderTypeDescription::CCanonicalNameResourceGuard::v_IsResourceReady(
        CFolderTypeDescription::CCanonicalNameResourceGuard *this)
{
  return *(_WORD *)(*((_DWORD *)this + 2) + 72) != 0;
}
