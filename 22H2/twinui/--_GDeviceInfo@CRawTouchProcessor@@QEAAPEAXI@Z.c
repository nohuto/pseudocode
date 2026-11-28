/*
 * XREFs of ??_GDeviceInfo@CRawTouchProcessor@@QEAAPEAXI@Z @ 0x1800C9658
 * Callers:
 *     CSimpleHashTable_void___CRawTouchProcessor::DeviceInfo___CDefaultHashPolicy_void____CDefaultKeyCompare_void____CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_858bbbf793fc79a29f4d827a7028f334___ @ 0x18034BD80 (CSimpleHashTable_void___CRawTouchProcessor--DeviceInfo___CDefaultHashPolicy_void____CDefaultKeyC.c)
 *     ?_GetDeviceInfo@CRawTouchProcessor@@AEAAJPEAXPEAPEAUDeviceInfo@1@@Z @ 0x18034C320 (-_GetDeviceInfo@CRawTouchProcessor@@AEAAJPEAXPEAPEAUDeviceInfo@1@@Z.c)
 * Callees:
 *     <none>
 */

void **__fastcall CRawTouchProcessor::DeviceInfo::`scalar deleting destructor'(void **this)
{
  void *v2; // rcx

  v2 = *this;
  *this = 0LL;
  operator delete(v2);
  operator delete(this);
  return this;
}
