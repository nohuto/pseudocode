/*
 * XREFs of ?Activate@CBrowserProgressAggregatorConnector@@QEAAJXZ @ 0x180038544
 * Callers:
 *     ?ActivateSession@CBrowserProgressAggregator@@UEAAJK@Z @ 0x1800384B0 (-ActivateSession@CBrowserProgressAggregator@@UEAAJK@Z.c)
 *     ?EndSession@CBrowserProgressAggregator@@UEAAJK@Z @ 0x18010E220 (-EndSession@CBrowserProgressAggregator@@UEAAJK@Z.c)
 * Callees:
 *     ?Destroy@?$CDSA_Base@U_GUID@@@@QEAAHXZ @ 0x18003A70C (-Destroy@-$CDSA_Base@U_GUID@@@@QEAAHXZ.c)
 *     ?Release@CBrowserProgressAggregator@@UEAAKXZ @ 0x18003A750 (-Release@CBrowserProgressAggregator@@UEAAKXZ.c)
 *     DPA_DeletePtr @ 0x1800B3C70 (DPA_DeletePtr.c)
 *     DPA_DestroyCallback @ 0x1800B5560 (DPA_DestroyCallback.c)
 *     DPA_GetPtr @ 0x1800B5870 (DPA_GetPtr.c)
 *     DSA_DeleteItem @ 0x1800B7FC0 (DSA_DeleteItem.c)
 *     DPA_Destroy @ 0x1800BE8F0 (DPA_Destroy.c)
 *     DSA_GetItem @ 0x1800CAE70 (DSA_GetItem.c)
 *     ?CancelInform@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@@Z @ 0x1800CD4AC (-CancelInform@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?Inform@CBrowserProgressAggregator@@QEAAJPEAUIInfoBarMessage@@@Z @ 0x1803F064C (-Inform@CBrowserProgressAggregator@@QEAAJPEAUIInfoBarMessage@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CBrowserProgressAggregatorConnector::Activate(CBrowserProgressAggregatorConnector *this)
{
  volatile signed __int32 *v2; // rbp
  struct _DSA *v3; // r14
  struct _DPA *v4; // rbx
  int v5; // esi
  int v6; // eax
  int v7; // r15d
  int v8; // edi
  int i; // edi
  struct IInfoBarMessage *Ptr; // rdi
  _QWORD v12[2]; // [rsp+20h] [rbp-48h] BYREF
  struct _GUID pitem; // [rsp+30h] [rbp-38h] BYREF

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  *((_DWORD *)this + 18) = 1;
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 10);
  _InterlockedIncrement(v2 + 4);
  v3 = (struct _DSA *)*((_QWORD *)this + 12);
  *((_QWORD *)this + 12) = 0LL;
  v12[0] = v3;
  v4 = (struct _DPA *)*((_QWORD *)this + 11);
  *((_QWORD *)this + 11) = 0LL;
  v12[1] = v4;
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  v5 = 0;
  if ( v4 )
    v6 = *(_DWORD *)v4;
  else
    v6 = 0;
  v7 = v6 - 1;
  do
  {
    if ( v7 < 0 )
      break;
    Ptr = (struct IInfoBarMessage *)g_pfn_DPA_GetPtr(v4, v7);
    v5 = CBrowserProgressAggregator::Inform((CBrowserProgressAggregator *)v2, Ptr);
    g_pfn_DPA_DeletePtr(v4, v7);
    (*(void (__fastcall **)(struct IInfoBarMessage *))(*(_QWORD *)Ptr + 16LL))(Ptr);
    --v7;
  }
  while ( v5 >= 0 );
  if ( v3 )
    v8 = *(_DWORD *)v3;
  else
    v8 = 0;
  for ( i = v8 - 1; v5 >= 0 && i >= 0; --i )
  {
    if ( DSA_GetItem(v3, i, &pitem) )
      v5 = CBrowserProgressAggregator::CancelInform((CBrowserProgressAggregator *)v2, &pitem);
    else
      v5 = -2147467259;
    g_pfn_DSA_DeleteItem(v3, i);
  }
  CBrowserProgressAggregator::Release((CBrowserProgressAggregator *)v2);
  CDSA_Base<_GUID>::Destroy(v12);
  if ( v4 )
    g_pfn_DPA_DestroyCallback(v4, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IChildId>, 0LL);
  return (unsigned int)v5;
}
