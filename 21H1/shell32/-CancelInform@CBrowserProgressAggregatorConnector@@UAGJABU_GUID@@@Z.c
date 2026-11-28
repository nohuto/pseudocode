/*
 * XREFs of ?CancelInform@CBrowserProgressAggregatorConnector@@UAGJABU_GUID@@@Z @ 0x699009E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Create@?$CDSA_Base@UtagPROPVARIANT@@@@QAEHH@Z @ 0x698A72CD (-Create@-$CDSA_Base@UtagPROPVARIANT@@@@QAEHH@Z.c)
 *     ?AppendItem@?$CDSA_Base@USAP_ITEM@@@@QAEJPBUSAP_ITEM@@PAH@Z @ 0x698A7667 (-AppendItem@-$CDSA_Base@USAP_ITEM@@@@QAEJPBUSAP_ITEM@@PAH@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?CancelInform@CBrowserProgressAggregator@@QAGJABU_GUID@@@Z @ 0x69900AA8 (-CancelInform@CBrowserProgressAggregator@@QAGJABU_GUID@@@Z.c)
 *     ?IsCurrentSession@CBrowserProgressAggregator@@QAEJKPAH@Z @ 0x69902AB1 (-IsCurrentSession@CBrowserProgressAggregator@@QAEJKPAH@Z.c)
 *     _DPA_DeletePtr@8 @ 0x69958190 (_DPA_DeletePtr@8.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CBrowserProgressAggregatorConnector::CancelInform(
        CBrowserProgressAggregatorConnector *this,
        struct _GUID *a2)
{
  int v2; // ecx
  int IsCurrentSession; // ebx
  int v4; // esi
  int *v6; // eax
  int v7; // eax
  int v8; // eax
  INT_PTR v9; // [esp-4h] [ebp-3Ch]
  const struct _GUID *v10; // [esp+4h] [ebp-34h]
  int i; // [esp+10h] [ebp-28h] BYREF
  void *pitem; // [esp+14h] [ebp-24h]
  void *Ptr; // [esp+18h] [ebp-20h]
  LPCRITICAL_SECTION lpCriticalSection; // [esp+1Ch] [ebp-1Ch]
  _BYTE v15[4]; // [esp+20h] [ebp-18h] BYREF
  unsigned int v16[4]; // [esp+24h] [ebp-14h] BYREF

  pitem = a2;
  lpCriticalSection = (LPCRITICAL_SECTION)((char *)this + 8);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
  IsCurrentSession = CBrowserProgressAggregator::IsCurrentSession(
                       *((CBrowserProgressAggregator **)this + 11),
                       *((_DWORD *)this + 10),
                       &i);
  if ( IsCurrentSession >= 0 )
  {
    v4 = 0;
    if ( *((_DWORD *)this + 9) && i )
    {
      CBrowserProgressAggregator::CancelInform((CBrowserProgressAggregator *)HIDWORD(v9), v10);
    }
    else if ( *((_DWORD *)this + 13) || CDSA_Base<tagPROPVARIANT>::Create((HDSA *)this + 13, 10) )
    {
      IsCurrentSession = CDSA_Base<SAP_ITEM>::AppendItem((HDSA *)this + 13, pitem, v2);
      if ( IsCurrentSession >= 0 )
      {
        v6 = (int *)*((_DWORD *)this + 12);
        if ( v6 )
          v4 = *v6;
        v7 = v4 - 1;
        i = v4 - 1;
        do
        {
          if ( v7 < 0 )
            break;
          LODWORD(v9) = v7;
          Ptr = g_pfn_DPA_GetPtr(*((HDPA *)this + 12), v9);
          v8 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *, _BYTE *))(*(_DWORD *)Ptr + 12))(
                 *(_DWORD *)(*(_DWORD *)Ptr + 12),
                 Ptr,
                 v16,
                 v15);
          IsCurrentSession = v8;
          if ( v8 >= 0 && IsEqualGUID((const struct _GUID *)HIDWORD(v9), v10) )
          {
            g_pfn_DPA_DeletePtr(*((HDPA *)this + 12), i);
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)Ptr + 8))(*(_DWORD *)(*(_DWORD *)Ptr + 8), Ptr);
          }
          v7 = --i;
        }
        while ( IsCurrentSession >= 0 );
      }
    }
    else
    {
      IsCurrentSession = -2147467259;
    }
  }
  LeaveCriticalSection(lpCriticalSection);
  return IsCurrentSession;
}
