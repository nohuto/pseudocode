/*
 * XREFs of ?GetIDsOfNames@CFolder@@UEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z @ 0x18054B3D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFolder::GetIDsOfNames(
        CFolder *this,
        const struct _GUID *a2,
        unsigned __int16 **a3,
        unsigned int a4,
        unsigned int a5,
        int *a6)
{
  return CImpIDispatch::GetIDsOfNames((CFolder *)((char *)this + 40), a2, a3, a4, a5, a6);
}
