/*
 * XREFs of ?_DeregisterCallback@CChangeRouterProxy@@AEAAXKH@Z @ 0x180074D30
 * Callers:
 *     ?_SendDeregister@CChangeRouterProxy@@AEAAXPEAUPROXYCLIENT@@@Z @ 0x180074F18 (-_SendDeregister@CChangeRouterProxy@@AEAAXPEAUPROXYCLIENT@@@Z.c)
 *     SHChangeNotifyRegister @ 0x180076800 (SHChangeNotifyRegister.c)
 *     ?s_WndProc@CChangeRouterProxy@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1800AE370 (-s_WndProc@CChangeRouterProxy@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?s_MessageCallback@CChangeRouterProxy@@CAXPEAUHWND__@@I_K_J@Z @ 0x1800B7BF0 (-s_MessageCallback@CChangeRouterProxy@@CAXPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?Release@CChangeRouterProxy@@QEAAKXZ @ 0x180074DF0 (-Release@CChangeRouterProxy@@QEAAKXZ.c)
 *     DSA_GetItemPtr @ 0x1800ACA10 (DSA_GetItemPtr.c)
 *     DSA_DeleteItem @ 0x1800B7FC0 (DSA_DeleteItem.c)
 */

void __fastcall CChangeRouterProxy::_DeregisterCallback(CChangeRouterProxy *this, int a2)
{
  int *v2; // rax
  int v5; // esi
  int v6; // edi
  _DWORD *ItemPtr; // rax
  void *v8; // rcx
  _DWORD *v9; // rax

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
      ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 1), v6);
      if ( ItemPtr[5] == a2 )
        break;
      if ( ++v6 >= v5 )
        goto LABEL_6;
    }
  }
  if ( v6 != -1 )
  {
    if ( *ItemPtr != 3 )
      --*((_DWORD *)this + 1);
    g_pfn_DSA_DeleteItem(*((HDSA *)this + 1), v6);
    v8 = (void *)*((_QWORD *)this + 6);
    if ( v8 )
    {
      v9 = (_DWORD *)*((_QWORD *)this + 1);
      if ( v9 )
        LODWORD(v9) = *v9;
      if ( !(_DWORD)v9 )
        SetEvent(v8);
    }
    CChangeRouterProxy::Release(this);
  }
}
