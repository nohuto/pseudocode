/*
 * XREFs of ?DeregisterID@CChangeRouterProxy@@QEAAHK@Z @ 0x180074E8C
 * Callers:
 *     SHChangeNotifyDeregister @ 0x180074CA0 (SHChangeNotifyDeregister.c)
 * Callees:
 *     ?_SendDeregister@CChangeRouterProxy@@AEAAXPEAUPROXYCLIENT@@@Z @ 0x180074F18 (-_SendDeregister@CChangeRouterProxy@@AEAAXPEAUPROXYCLIENT@@@Z.c)
 *     DSA_GetItemPtr @ 0x1800ACA10 (DSA_GetItemPtr.c)
 */

__int64 __fastcall CChangeRouterProxy::DeregisterID(CChangeRouterProxy *this, int a2)
{
  int *v2; // rax
  int v5; // edi
  int v6; // ebx
  struct PROXYCLIENT *ItemPtr; // rax

  v2 = (int *)*((_QWORD *)this + 1);
  if ( v2 )
    v5 = *v2;
  else
    v5 = 0;
  v6 = 0;
  if ( v5 <= 0 )
  {
LABEL_6:
    ItemPtr = 0LL;
    v6 = -1;
  }
  else
  {
    while ( 1 )
    {
      ItemPtr = (struct PROXYCLIENT *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 1), v6);
      if ( *((_DWORD *)ItemPtr + 5) == a2 )
        break;
      if ( ++v6 >= v5 )
        goto LABEL_6;
    }
  }
  if ( v6 == -1 )
    return 0LL;
  if ( *(_DWORD *)ItemPtr != 3 )
    CChangeRouterProxy::_SendDeregister(this, ItemPtr);
  return 1LL;
}
