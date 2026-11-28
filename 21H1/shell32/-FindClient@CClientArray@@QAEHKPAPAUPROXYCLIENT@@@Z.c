/*
 * XREFs of ?FindClient@CClientArray@@QAEHKPAPAUPROXYCLIENT@@@Z @ 0x69946E2B
 * Callers:
 *     ?DeregisterID@CChangeRouterProxy@@QAEHK@Z @ 0x69946C21 (-DeregisterID@CChangeRouterProxy@@QAEHK@Z.c)
 *     ?_DeregisterCallback@CChangeRouterProxy@@AAEXKH@Z @ 0x69946D01 (-_DeregisterCallback@CChangeRouterProxy@@AAEXKH@Z.c)
 *     ?_OnGetProxyClient@CChangeRouterProxy@@AAEJKPAUPROXYCLIENT@@@Z @ 0x69AB4CC2 (-_OnGetProxyClient@CChangeRouterProxy@@AAEJKPAUPROXYCLIENT@@@Z.c)
 * Callees:
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 */

int __thiscall CClientArray::FindClient(HDSA *this, unsigned int a2, struct PROXYCLIENT **a3)
{
  int v4; // edi
  int v5; // esi
  struct PROXYCLIENT *ItemPtr; // eax

  if ( *this )
    v4 = *(_DWORD *)*this;
  else
    v4 = 0;
  v5 = 0;
  if ( v4 <= 0 )
  {
LABEL_6:
    *a3 = 0;
    return -1;
  }
  else
  {
    while ( 1 )
    {
      ItemPtr = (struct PROXYCLIENT *)g_pfn_DSA_GetItemPtr(*this, v5);
      if ( *((_DWORD *)ItemPtr + 3) == a2 )
        break;
      if ( ++v5 >= v4 )
        goto LABEL_6;
    }
    *a3 = ItemPtr;
    return v5;
  }
}
