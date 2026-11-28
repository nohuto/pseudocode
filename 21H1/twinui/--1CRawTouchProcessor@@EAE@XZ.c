/*
 * XREFs of ??1CRawTouchProcessor@@EAE@XZ @ 0x10348517
 * Callers:
 *     ??_GCRawTouchProcessor@@EAEPAXI@Z @ 0x10348560 (--_GCRawTouchProcessor@@EAEPAXI@Z.c)
 * Callees:
 *     CSimpleHashTable_void___CRawTouchProcessor::DeviceInfo___CDefaultHashPolicy_void____CDefaultKeyCompare_void____CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_feca92309783b37823d3dc34942ce9bf__const___ @ 0x1034840F (CSimpleHashTable_void___CRawTouchProcessor--DeviceInfo___CDefaultHashPolicy_void____CDefaultKeyC.c)
 *     ?RemoveAll@?$CSimpleHashTable@PAXPAUDeviceInfo@CRawTouchProcessor@@V?$CDefaultHashPolicy@PAX@@V?$CDefaultKeyCompare@PAX@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QAEXXZ @ 0x103489F7 (-RemoveAll@-$CSimpleHashTable@PAXPAUDeviceInfo@CRawTouchProcessor@@V-$CDefaultHashPolicy@PAX@@V-.c)
 */

void __thiscall CRawTouchProcessor::~CRawTouchProcessor(CRawTouchProcessor *this)
{
  char *v2; // esi

  v2 = (char *)this + 24;
  *(_DWORD *)this = &CRawTouchProcessor::`vftable'{for `Microsoft::WRL::Details::Selector<CWRLObjectWithSite,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IRawTouchProcessor>>'};
  *((_DWORD *)this + 3) = &CRawTouchProcessor::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IRawTouchProcessor>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IRawTouchProcessor>>'};
  CSimpleHashTable_void___CRawTouchProcessor::DeviceInfo___CDefaultHashPolicy_void____CDefaultKeyCompare_void____CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_feca92309783b37823d3dc34942ce9bf__const___(
    (_DWORD *)this + 6,
    (int)this,
    (int)this);
  CSimpleHashTable<void *,CRawTouchProcessor::DeviceInfo *,CDefaultHashPolicy<void *>,CDefaultKeyCompare<void *>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(v2);
  CSimpleHashTable<void *,CRawTouchProcessor::DeviceInfo *,CDefaultHashPolicy<void *>,CDefaultKeyCompare<void *>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(v2);
  *((_DWORD *)this + 5) = -1073741823;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)this + 2);
}
