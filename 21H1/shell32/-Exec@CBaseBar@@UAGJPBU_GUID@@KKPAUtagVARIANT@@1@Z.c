/*
 * XREFs of ?Exec@CBaseBar@@UAGJPBU_GUID@@KKPAUtagVARIANT@@1@Z @ 0x69CDC000
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CBaseBar::Exec(
        CBaseBar *this,
        const struct _GUID *a2,
        unsigned int a3,
        unsigned int a4,
        struct tagVARIANT *a5,
        struct tagVARIANT *a6)
{
  return MayExecForward(*((_DWORD *)this + 9), 1, a2, a3, a4, a5, a6);
}
