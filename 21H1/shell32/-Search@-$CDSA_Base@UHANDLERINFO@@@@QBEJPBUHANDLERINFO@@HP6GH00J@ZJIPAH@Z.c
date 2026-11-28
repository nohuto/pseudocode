/*
 * XREFs of ?Search@?$CDSA_Base@UHANDLERINFO@@@@QBEJPBUHANDLERINFO@@HP6GH00J@ZJIPAH@Z @ 0x69BB00B9
 * Callers:
 *     ?SetItemHandler@CItemHandlerCache@@UAGJPAUIShellItem@@ABU_GUID@@KPAUIUnknown@@@Z @ 0x69BB00F0 (-SetItemHandler@CItemHandlerCache@@UAGJPAUIShellItem@@ABU_GUID@@KPAUIUnknown@@@Z.c)
 *     ?_GetCachedHandler@CItemHandlerCache@@AAEJPAUIShellItem@@ABU_GUID@@K1PAPAX@Z @ 0x69BB0705 (-_GetCachedHandler@CItemHandlerCache@@AAEJPAUIShellItem@@ABU_GUID@@K1PAPAX@Z.c)
 * Callees:
 *     ?Search@?$CDSA_Base@UHANDLERINFO@@@@QBEHPBUHANDLERINFO@@HP6GH00J@ZJI@Z @ 0x69BB0072 (-Search@-$CDSA_Base@UHANDLERINFO@@@@QBEHPBUHANDLERINFO@@HP6GH00J@ZJI@Z.c)
 */

int __thiscall CDSA_Base<HANDLERINFO>::Search(
        HDSA *this,
        struct HANDLERINFO *a2,
        int i,
        int a4,
        char a5,
        int a6,
        int *a7)
{
  int v7; // eax

  v7 = CDSA_Base<HANDLERINFO>::Search(this, a2, i, (int)this, a5, (int)this);
  if ( a7 )
    *a7 = v7;
  if ( v7 == -1 )
    return -2147467259;
  else
    return 0;
}
