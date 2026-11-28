/*
 * XREFs of ?Exec@CMenuSite@@UAGJPBU_GUID@@KKPAUtagVARIANT@@1@Z @ 0x69CD0C30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CMenuSite::Exec(
        CMenuSite *this,
        const struct _GUID *a2,
        unsigned int a3,
        unsigned int a4,
        struct tagVARIANT *a5,
        struct tagVARIANT *a6)
{
  return MayExecForward(*((_DWORD *)this + 7), -1, a2, a3, a4, a5, a6);
}
