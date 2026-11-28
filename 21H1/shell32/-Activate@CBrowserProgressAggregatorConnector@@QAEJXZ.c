/*
 * XREFs of ?Activate@CBrowserProgressAggregatorConnector@@QAEJXZ @ 0x6990158E
 * Callers:
 *     ?ActivateSession@CBrowserProgressAggregator@@UAGJK@Z @ 0x69901530 (-ActivateSession@CBrowserProgressAggregator@@UAGJK@Z.c)
 *     ?EndSession@CBrowserProgressAggregator@@UAGJK@Z @ 0x69902BD0 (-EndSession@CBrowserProgressAggregator@@UAGJK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Destroy@?$CDSA_Base@U_GUID@@@@QAEHXZ @ 0x698FC8DD (-Destroy@-$CDSA_Base@U_GUID@@@@QAEHXZ.c)
 *     ?CancelInform@CBrowserProgressAggregator@@QAGJABU_GUID@@@Z @ 0x69900AA8 (-CancelInform@CBrowserProgressAggregator@@QAGJABU_GUID@@@Z.c)
 *     ?Release@CBrowserProgressAggregator@@UAGKXZ @ 0x699020E0 (-Release@CBrowserProgressAggregator@@UAGKXZ.c)
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     _DPA_DeletePtr@8 @ 0x69958190 (_DPA_DeletePtr@8.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     _DSA_DeleteItem@8 @ 0x69959520 (_DSA_DeleteItem@8.c)
 *     _DSA_GetItem@12 @ 0x69963250 (_DSA_GetItem@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?Inform@CBrowserProgressAggregator@@QAGJPAUIInfoBarMessage@@@Z @ 0x69BBD580 (-Inform@CBrowserProgressAggregator@@QAGJPAUIInfoBarMessage@@@Z.c)
 */

int __thiscall CBrowserProgressAggregatorConnector::Activate(CBrowserProgressAggregatorConnector *this)
{
  _RTL_CRITICAL_SECTION *v2; // edi
  volatile signed __int32 *v3; // eax
  struct _DSA *v4; // eax
  struct _DPA *v5; // ebx
  int v6; // edi
  int v7; // eax
  int v8; // eax
  PVOID Ptr; // esi
  int v10; // esi
  int v11; // esi
  INT_PTR v13; // [esp-4h] [ebp-4Ch]
  CBrowserProgressAggregator *v14; // [esp+0h] [ebp-48h]
  struct IInfoBarMessage *v15; // [esp+4h] [ebp-44h]
  HDSA v16; // [esp+14h] [ebp-34h] BYREF
  struct _DPA *v17; // [esp+18h] [ebp-30h]
  HDSA hdsa; // [esp+1Ch] [ebp-2Ch]
  CBrowserProgressAggregator *v19; // [esp+20h] [ebp-28h]
  int i; // [esp+24h] [ebp-24h]
  _BYTE pitem[28]; // [esp+28h] [ebp-20h] BYREF
  int v22; // [esp+44h] [ebp-4h]

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 12);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 12));
  v3 = (volatile signed __int32 *)*((_DWORD *)this + 12);
  *((_DWORD *)this + 10) = 1;
  v19 = (CBrowserProgressAggregator *)v3;
  _InterlockedIncrement(v3 + 2);
  v5 = (struct _DPA *)*((_DWORD *)this + 13);
  hdsa = (HDSA)*((_DWORD *)this + 14);
  v4 = hdsa;
  *((_DWORD *)this + 14) = 0;
  v16 = v4;
  v17 = v5;
  *((_DWORD *)this + 13) = 0;
  v22 = 0;
  LeaveCriticalSection(v2);
  v6 = 0;
  if ( v5 )
    v7 = *(_DWORD *)v5;
  else
    v7 = 0;
  v8 = v7 - 1;
  i = v8;
  do
  {
    if ( v8 < 0 )
      break;
    LODWORD(v13) = v8;
    Ptr = g_pfn_DPA_GetPtr(v5, v13);
    v6 = CBrowserProgressAggregator::Inform(v14, v15);
    g_pfn_DPA_DeletePtr(v5, i);
    (*(void (__thiscall **)(_DWORD, PVOID))(*(_DWORD *)Ptr + 8))(*(_DWORD *)(*(_DWORD *)Ptr + 8), Ptr);
    v8 = --i;
  }
  while ( v6 >= 0 );
  if ( hdsa )
    v10 = *(_DWORD *)hdsa;
  else
    v10 = 0;
  v11 = v10 - 1;
  if ( v6 >= 0 )
  {
    do
    {
      if ( v11 < 0 )
        break;
      v6 = DSA_GetItem(hdsa, v11, pitem) ? CBrowserProgressAggregator::CancelInform((int)v19, pitem) : -2147467259;
      DSA_DeleteItem(hdsa, v11--);
    }
    while ( v6 >= 0 );
    v5 = v17;
  }
  CBrowserProgressAggregator::Release(v19);
  CDSA_Base<_GUID>::Destroy(&v16);
  if ( v5 )
    DPA_DestroyCallback(
      v5,
      CDPA_Base<IFilterWorkerItem,CTContainer_PolicyRelease<IFilterWorkerItem>>::_StandardDestroyCB,
      0);
  return v6;
}
