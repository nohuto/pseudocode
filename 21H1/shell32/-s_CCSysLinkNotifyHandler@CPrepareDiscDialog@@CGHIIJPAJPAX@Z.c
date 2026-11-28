/*
 * XREFs of ?s_CCSysLinkNotifyHandler@CPrepareDiscDialog@@CGHIIJPAJPAX@Z @ 0x69C5B480
 * Callers:
 *     <none>
 * Callees:
 *     ?_CCSysLinkNotifyHandler@CPrepareDiscDialog@@AAEHIIJPAJ@Z @ 0x69C5AF51 (-_CCSysLinkNotifyHandler@CPrepareDiscDialog@@AAEHIIJPAJ@Z.c)
 */

int __thiscall CPrepareDiscDialog::s_CCSysLinkNotifyHandler(
        int *this,
        unsigned int a2,
        unsigned int a3,
        _DWORD *a4,
        int *a5,
        CPrepareDiscDialog *a6)
{
  return CPrepareDiscDialog::_CCSysLinkNotifyHandler(a6, a2, (unsigned int)this, a4, this);
}
