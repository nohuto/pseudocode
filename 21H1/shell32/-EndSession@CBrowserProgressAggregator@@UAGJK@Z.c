/*
 * XREFs of ?EndSession@CBrowserProgressAggregator@@UAGJK@Z @ 0x69902BD0
 * Callers:
 *     <none>
 * Callees:
 *     ?Activate@CBrowserProgressAggregatorConnector@@QAEJXZ @ 0x6990158E (-Activate@CBrowserProgressAggregatorConnector@@QAEJXZ.c)
 *     ?_ResetInform@CBrowserProgressAggregator@@AAEXXZ @ 0x699026C3 (-_ResetInform@CBrowserProgressAggregator@@AAEXXZ.c)
 *     ?IsCurrentSession@CBrowserProgressAggregator@@QAEJKPAH@Z @ 0x69902AB1 (-IsCurrentSession@CBrowserProgressAggregator@@QAEJKPAH@Z.c)
 *     ?_ResetProgressOnSessionChange@CBrowserProgressAggregator@@AAEXXZ @ 0x69902C77 (-_ResetProgressOnSessionChange@CBrowserProgressAggregator@@AAEXXZ.c)
 *     ?RevokeFromGIT@@YGXK@Z @ 0x69902C93 (-RevokeFromGIT@@YGXK@Z.c)
 *     ?Release@CBrowserProgressAggregatorConnector@@UAGKXZ @ 0x69902D70 (-Release@CBrowserProgressAggregatorConnector@@UAGKXZ.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     _DSA_DeleteItem@8 @ 0x69959520 (_DSA_DeleteItem@8.c)
 */

int __userpurge CBrowserProgressAggregator::EndSession@<eax>(
        unsigned int a1@<esi>,
        CBrowserProgressAggregator *this,
        unsigned int a3)
{
  int IsCurrentSession; // ebx
  int v4; // esi
  BOOL v5; // ebx
  CBrowserProgressAggregatorConnector **ItemPtr; // eax
  struct _DSA *v7; // eax
  int v8; // ecx
  CBrowserProgressAggregatorConnector **v10; // eax
  int v12; // [esp+4h] [ebp-8h] BYREF
  int v13; // [esp+8h] [ebp-4h]

  IsCurrentSession = -2147467259;
  if ( a3 )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 12));
    IsCurrentSession = CBrowserProgressAggregator::IsCurrentSession(this, a3, &v12);
    v13 = IsCurrentSession;
    if ( IsCurrentSession >= 0 )
    {
      v4 = v12;
      v5 = v12 == 0;
      ItemPtr = (CBrowserProgressAggregatorConnector **)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 23), v5);
      CBrowserProgressAggregatorConnector::Release(*ItemPtr);
      RevokeFromGIT(a1);
      DSA_DeleteItem(*((HDSA *)this + 23), v5);
      if ( v4 )
      {
        CBrowserProgressAggregator::_ResetProgressOnSessionChange(this);
        CBrowserProgressAggregator::_ResetInform((HDSA *)this);
        v7 = (struct _DSA *)*((_DWORD *)this + 23);
        if ( v7 )
          v8 = *(_DWORD *)v7;
        else
          v8 = 0;
        if ( v8 > 0 )
        {
          v10 = (CBrowserProgressAggregatorConnector **)g_pfn_DSA_GetItemPtr(v7, 0);
          CBrowserProgressAggregatorConnector::Activate(*v10);
        }
      }
      IsCurrentSession = v13;
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 12));
  }
  return IsCurrentSession;
}
