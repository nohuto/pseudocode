/*
 * XREFs of ?OrderList_LoadFromStream@@YGJPAUIStream@@PAPAU_DPA@@PAUIShellFolder@@@Z @ 0x69CCEF40
 * Callers:
 *     ?Load@CISFBand@@UAGJPAUIStream@@@Z @ 0x69CCE780 (-Load@CISFBand@@UAGJPAUIStream@@@Z.c)
 *     ?_OrderListFromIStream@CISFBand@@IAEJPAUtagVARIANT@@@Z @ 0x69CD04BD (-_OrderListFromIStream@CISFBand@@IAEJPAUtagVARIANT@@@Z.c)
 *     ?_LoadOrderStream@CQuickLinks@@EAEJXZ @ 0x69CD4420 (-_LoadOrderStream@CQuickLinks@@EAEJXZ.c)
 *     ?_LoadOrderStream@CMenuSFToolbar@@MAEJXZ @ 0x69CE4AD0 (-_LoadOrderStream@CMenuSFToolbar@@MAEJXZ.c)
 * Callees:
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _DPA_LoadStream@16 @ 0x69CEDB30 (_DPA_LoadStream@16.c)
 */

int __userpurge OrderList_LoadFromStream@<eax>(
        HDPA *a1@<edx>,
        IStream *a2@<ecx>,
        struct IStream *a3,
        struct _DPA **a4,
        struct IShellFolder *a5)
{
  int v6; // esi
  HDPA v8; // eax
  HDPA phdpa; // [esp+10h] [ebp-10h] BYREF
  _BYTE pv[4]; // [esp+14h] [ebp-Ch] BYREF
  int v12; // [esp+18h] [ebp-8h]

  v6 = 0;
  phdpa = 0;
  if ( IStream_Read(a2, pv, 8u) < 0 || (g_pfn_DPA_LoadStream(&phdpa, OrderItem_LoadFromStream, a2, a3), v12 == 2) )
  {
    v8 = phdpa;
  }
  else
  {
    v8 = phdpa;
    if ( phdpa )
    {
      DPA_DestroyCallback(phdpa, (PFNDAENUMCALLBACK)OrderItem_FreeItem, (void *)1);
      v8 = 0;
    }
  }
  *a1 = v8;
  if ( !v8 )
    return -2147467259;
  return v6;
}
