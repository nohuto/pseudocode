/*
 * XREFs of ?Step@?$CLinkedWalk@VCIDLNode@@@@QAEHXZ @ 0x69AB0F9B
 * Callers:
 *     ?_UpdateAliases@CChangeNotify@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellItemArray@@1@Z @ 0x69942050 (-_UpdateAliases@CChangeNotify@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellItemArray@@1@Z.c)
 *     ??1CIDLNode@@QAE@XZ @ 0x69AAEC9A (--1CIDLNode@@QAE@XZ.c)
 *     ??1CChangeNotify@@QAE@XZ @ 0x69AB2B63 (--1CChangeNotify@@QAE@XZ.c)
 *     ?GetRegisteredClients@CChangeNotify@@UAGJABU_GUID@@PAPAX@Z @ 0x69AB3720 (-GetRegisteredClients@CChangeNotify@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?MsgEvent_NotifyDeliveryAndFree@@YGXPAU_MSGEVENT@@@Z @ 0x69AB3A81 (-MsgEvent_NotifyDeliveryAndFree@@YGXPAU_MSGEVENT@@@Z.c)
 *     ?_FlushClients@CChangeNotify@@AAEXH@Z @ 0x69AB4A55 (-_FlushClients@CChangeNotify@@AAEXH@Z.c)
 *     ?_RemoveAll@CIDLNode@@IAEJXZ @ 0x69BB460D (-_RemoveAll@CIDLNode@@IAEJXZ.c)
 * Callees:
 *     <none>
 */

BOOL __thiscall CLinkedWalk<CIDLNode>::Step(int **this)
{
  int *v1; // edx
  int *v2; // edx

  v1 = this[1];
  if ( v1 )
  {
    v2 = (int *)*v1;
LABEL_5:
    this[1] = v2;
    return v2 != 0;
  }
  v2 = 0;
  if ( *this )
  {
    v2 = (int *)**this;
    goto LABEL_5;
  }
  return v2 != 0;
}
