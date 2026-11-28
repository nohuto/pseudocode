/*
 * XREFs of ?_FlushOldHandlers@CItemHandlerCache@@AAEJXZ @ 0x69BB05E1
 * Callers:
 *     ?s_WndProc@CItemHandlerCache@@CGJPAUHWND__@@IIJ@Z @ 0x69BB0FB0 (-s_WndProc@CItemHandlerCache@@CGJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DSA_DestroyCallback@12 @ 0x699497C0 (_DSA_DestroyCallback@12.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     _DSA_DeleteItem@8 @ 0x69959520 (_DSA_DeleteItem@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?AppendItem@?$CDSA_Base@U_tagpropertykey@@@@QAEJPBU_tagpropertykey@@PAH@Z @ 0x69A2000F (-AppendItem@-$CDSA_Base@U_tagpropertykey@@@@QAEJPBU_tagpropertykey@@PAH@Z.c)
 *     ?Create@?$CDSA_Base@UHANDLERINFO@@@@QAEHH@Z @ 0x69BAFD51 (-Create@-$CDSA_Base@UHANDLERINFO@@@@QAEHH@Z.c)
 */

int __thiscall CItemHandlerCache::_FlushOldHandlers(CItemHandlerCache *this)
{
  CItemHandlerCache *v1; // edi
  DWORD TickCount; // esi
  int *v3; // eax
  int v4; // ebx
  PVOID ItemPtr; // eax
  int v6; // ecx
  int v7; // edi
  _RTL_CRITICAL_SECTION *lpCriticalSection; // [esp+8h] [ebp-1Ch]
  void *pitem; // [esp+Ch] [ebp-18h]
  DWORD v12; // [esp+14h] [ebp-10h]
  HDSA hdsa; // [esp+18h] [ebp-Ch] BYREF
  void *v14; // [esp+1Ch] [ebp-8h] BYREF

  v1 = this;
  hdsa = 0;
  TickCount = GetTickCount();
  v12 = TickCount;
  if ( !CDSA_Base<HANDLERINFO>::Create(&hdsa, 5) )
    return 0;
  lpCriticalSection = (_RTL_CRITICAL_SECTION *)((char *)v1 + 16);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)v1 + 16));
  v3 = (int *)*((_DWORD *)v1 + 2);
  if ( v3 )
    v4 = *v3;
  else
    v4 = 0;
  while ( --v4 >= 0 )
  {
    ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)v1 + 2), v4);
    pitem = ItemPtr;
    if ( TickCount - *((_DWORD *)ItemPtr + 7) <= 0x927C0 )
      goto LABEL_12;
    if ( (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, void **))ItemPtr + 6))(
           ***((_DWORD ***)ItemPtr + 6),
           *((_DWORD *)ItemPtr + 6),
           &_GUID_9b39439c_051e_4654_a0d0_7c03d67b17c6,
           &v14) < 0 )
      goto LABEL_9;
    v7 = -((*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)v14 + 20))(*(_DWORD *)(*(_DWORD *)v14 + 20), v14) != 1);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v14 + 8))(*(_DWORD *)(*(_DWORD *)v14 + 8), v14);
    if ( v7 != -1 )
    {
      v1 = this;
LABEL_9:
      if ( CDSA_Base<_tagpropertykey>::AppendItem(&hdsa, pitem, v6) >= 0 )
        DSA_DeleteItem(*((HDSA *)v1 + 2), v4);
    }
    TickCount = v12;
LABEL_12:
    v1 = this;
  }
  LeaveCriticalSection(lpCriticalSection);
  if ( hdsa )
    DSA_DestroyCallback(hdsa, (PFNDAENUMCALLBACK)DSA_ClearHandlerInfo, 0);
  return 0;
}
