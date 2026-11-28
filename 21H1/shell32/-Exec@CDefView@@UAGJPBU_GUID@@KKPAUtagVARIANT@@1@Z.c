/*
 * XREFs of ?Exec@CDefView@@UAGJPBU_GUID@@KKPAUtagVARIANT@@1@Z @ 0x69947AE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CDefView@@UAGKXZ @ 0x69947B20 (-Release@CDefView@@UAGKXZ.c)
 *     ?_Exec@CDefView@@AAEJPBU_GUID@@KKPAUtagVARIANT@@1@Z @ 0x69947B4B (-_Exec@CDefView@@AAEJPBU_GUID@@KKPAUtagVARIANT@@1@Z.c)
 */

int __thiscall CDefView::Exec(
        struct tagVARIANT *ecx0,
        CDefView *this,
        const struct _GUID *a3,
        unsigned int a4,
        unsigned int a5,
        struct tagVARIANT *a6,
        struct tagVARIANT *a7)
{
  int v7; // esi

  _InterlockedIncrement((volatile signed __int32 *)this + 57);
  v7 = CDefView::_Exec((CDefView *)((char *)this - 28), a3, a4, a5, ecx0, a7);
  CDefView::Release((CDefView *)((char *)this - 28));
  return v7;
}
