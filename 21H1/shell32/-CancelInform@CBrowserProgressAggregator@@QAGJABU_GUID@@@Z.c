/*
 * XREFs of ?CancelInform@CBrowserProgressAggregator@@QAGJABU_GUID@@@Z @ 0x69900AA8
 * Callers:
 *     ?CancelInform@CBrowserProgressAggregatorConnector@@UAGJABU_GUID@@@Z @ 0x699009E0 (-CancelInform@CBrowserProgressAggregatorConnector@@UAGJABU_GUID@@@Z.c)
 *     ?Activate@CBrowserProgressAggregatorConnector@@QAEJXZ @ 0x6990158E (-Activate@CBrowserProgressAggregatorConnector@@QAEJXZ.c)
 * Callees:
 *     ?Create@?$CDSA_Base@UtagPROPVARIANT@@@@QAEHH@Z @ 0x698A72CD (-Create@-$CDSA_Base@UtagPROPVARIANT@@@@QAEHH@Z.c)
 *     ?AppendItem@?$CDSA_Base@USAP_ITEM@@@@QAEJPBUSAP_ITEM@@PAH@Z @ 0x698A7667 (-AppendItem@-$CDSA_Base@USAP_ITEM@@@@QAEJPBUSAP_ITEM@@PAH@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?_EnsureInfoBarsPosted@CBrowserProgressAggregator@@AAEXXZ @ 0x69900B38 (-_EnsureInfoBarsPosted@CBrowserProgressAggregator@@AAEXXZ.c)
 *     _DPA_DeletePtr@8 @ 0x69958190 (_DPA_DeletePtr@8.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall CBrowserProgressAggregator::CancelInform(int a1, void *a2)
{
  int v4; // ecx
  int appended; // edi
  _DWORD *v6; // eax
  int v7; // eax
  INT_PTR v9; // [esp-4h] [ebp-3Ch]
  const struct _GUID *v10; // [esp+4h] [ebp-34h]
  _RTL_CRITICAL_SECTION *lpCriticalSection; // [esp+10h] [ebp-28h]
  PVOID Ptr; // [esp+14h] [ebp-24h]
  int i; // [esp+1Ch] [ebp-1Ch]
  unsigned int v14[4]; // [esp+20h] [ebp-18h] BYREF
  _BYTE v15[4]; // [esp+30h] [ebp-8h] BYREF

  lpCriticalSection = (_RTL_CRITICAL_SECTION *)(a1 + 12);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 12));
  if ( *(_DWORD *)(a1 + 88) || CDSA_Base<tagPROPVARIANT>::Create((HDSA *)(a1 + 88), 10) )
  {
    appended = CDSA_Base<SAP_ITEM>::AppendItem((HDSA *)(a1 + 88), a2, v4);
    if ( appended >= 0 )
    {
      v6 = *(_DWORD **)(a1 + 84);
      if ( v6 )
        v6 = (_DWORD *)*v6;
      v7 = (int)v6 - 1;
      i = v7;
      do
      {
        if ( v7 < 0 )
          break;
        LODWORD(v9) = v7;
        Ptr = g_pfn_DPA_GetPtr(*(HDPA *)(a1 + 84), v9);
        appended = (*(int (__thiscall **)(_DWORD, PVOID, unsigned int *, _BYTE *))(*(_DWORD *)Ptr + 12))(
                     *(_DWORD *)(*(_DWORD *)Ptr + 12),
                     Ptr,
                     v14,
                     v15);
        if ( appended >= 0 && IsEqualGUID((const struct _GUID *)HIDWORD(v9), v10) )
        {
          g_pfn_DPA_DeletePtr(*(HDPA *)(a1 + 84), i);
          (*(void (__thiscall **)(_DWORD, PVOID))(*(_DWORD *)Ptr + 8))(*(_DWORD *)(*(_DWORD *)Ptr + 8), Ptr);
        }
        v7 = --i;
      }
      while ( appended >= 0 );
      if ( appended >= 0 )
        CBrowserProgressAggregator::_EnsureInfoBarsPosted((CBrowserProgressAggregator *)a1);
    }
  }
  else
  {
    appended = -2147467259;
  }
  LeaveCriticalSection(lpCriticalSection);
  return appended;
}
