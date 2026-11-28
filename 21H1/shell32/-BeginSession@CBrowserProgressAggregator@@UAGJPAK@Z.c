/*
 * XREFs of ?BeginSession@CBrowserProgressAggregator@@UAGJPAK@Z @ 0x69900DB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ResetProgressOnSessionChange@CBrowserProgressAggregator@@AAEXXZ @ 0x69902C77 (-_ResetProgressOnSessionChange@CBrowserProgressAggregator@@AAEXXZ.c)
 *     ?RevokeFromGIT@@YGXK@Z @ 0x69902C93 (-RevokeFromGIT@@YGXK@Z.c)
 *     ?Release@CBrowserProgressAggregatorConnector@@UAGKXZ @ 0x69902D70 (-Release@CBrowserProgressAggregatorConnector@@UAGKXZ.c)
 *     ?InsertItem@?$CDSA_Base@UCONNECTORITEM@CBrowserProgressAggregator@@@@QAEJHPBUCONNECTORITEM@CBrowserProgressAggregator@@PAH@Z @ 0x69902D98 (-InsertItem@-$CDSA_Base@UCONNECTORITEM@CBrowserProgressAggregator@@@@QAEJHPBUCONNECTORITEM@CBrow.c)
 *     ?MarshalToGIT@@YGJPAUIUnknown@@ABU_GUID@@PAK@Z @ 0x69902DBF (-MarshalToGIT@@YGJPAUIUnknown@@ABU_GUID@@PAK@Z.c)
 *     ?Initialize@CBrowserProgressAggregatorConnector@@QAEJPAVCBrowserProgressAggregator@@@Z @ 0x69902E40 (-Initialize@CBrowserProgressAggregatorConnector@@QAEJPAVCBrowserProgressAggregator@@@Z.c)
 *     ??0CBrowserProgressAggregatorConnector@@QAE@XZ @ 0x69902E66 (--0CBrowserProgressAggregatorConnector@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

int __stdcall CBrowserProgressAggregator::BeginSession(CBrowserProgressAggregator *this, unsigned int *a2)
{
  int inserted; // esi
  HANDLE ProcessHeap; // eax
  IUnknown_vtbl *v4; // eax
  IUnknown *v5; // eax
  struct IUnknown *v6; // edi
  int v7; // ecx
  IUnknown_vtbl *v8; // eax
  void *v10; // ecx
  SIZE_T v11; // [esp-4h] [ebp-40h]
  const struct _GUID *v12; // [esp+0h] [ebp-3Ch]
  unsigned int v13; // [esp+0h] [ebp-3Ch]
  unsigned int *v14; // [esp+4h] [ebp-38h]
  _BYTE v15[12]; // [esp+10h] [ebp-2Ch] BYREF
  struct IUnknown *v16; // [esp+1Ch] [ebp-20h]
  _DWORD pitem[2]; // [esp+20h] [ebp-1Ch] BYREF
  struct IUnknown v18; // [esp+28h] [ebp-14h] BYREF
  int v19; // [esp+38h] [ebp-4h]

  v16 = (struct IUnknown *)a2;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 12));
  *a2 = 0;
  inserted = -2147024882;
  LODWORD(v11) = 60;
  ProcessHeap = GetProcessHeap();
  v4 = (IUnknown_vtbl *)HeapAlloc(ProcessHeap, 8u, v11);
  if ( !v4 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v15);
    _CxxThrowException(v10, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v18.__vftable = v4;
  v5 = (IUnknown *)CBrowserProgressAggregatorConnector::CBrowserProgressAggregatorConnector((CBrowserProgressAggregatorConnector *)v4);
  v19 = -1;
  v6 = v5;
  if ( v5 )
  {
    inserted = CBrowserProgressAggregatorConnector::Initialize(v5, this);
    if ( inserted >= 0 )
    {
      inserted = MarshalToGIT(&v18, v12, v14);
      if ( inserted >= 0 )
      {
        v8 = v18.__vftable;
        v6[11].__vftable = v18.__vftable;
        pitem[1] = v8;
        pitem[0] = v6;
        inserted = CDSA_Base<CBrowserProgressAggregator::CONNECTORITEM>::InsertItem(v7, pitem, v7);
        if ( inserted < 0 )
        {
          RevokeFromGIT(v13);
        }
        else
        {
          v16->__vftable = v18.__vftable;
          _InterlockedIncrement((volatile signed __int32 *)(pitem[0] + 8));
          CBrowserProgressAggregator::_ResetProgressOnSessionChange(this);
        }
      }
    }
    CBrowserProgressAggregatorConnector::Release((CBrowserProgressAggregatorConnector *)v6);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 12));
  return inserted;
}
