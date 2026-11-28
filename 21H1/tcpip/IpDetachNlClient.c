/*
 * XREFs of IpDetachNlClient @ 0x1C01739A0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_s @ 0x1C014D1C8 (WPP_SF_s_ea_1C014D1C8.c)
 *     IppDetachNlClientCompleteWorkerRoutine @ 0x1C0173A80 (IppDetachNlClientCompleteWorkerRoutine.c)
 */

__int64 __fastcall IpDetachNlClient(_QWORD *Context)
{
  Context[6] = Context[7];
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xEu,
      (__int64)&WPP_c7afaad1154d3a513f50d1949bae2c7a_Traceguids,
      *(const char **)(*Context + 8LL));
  }
  if ( _InterlockedDecrement((volatile signed __int32 *)(((unsigned __int64)*(unsigned __int16 *)(Context[5] + 4LL) << 6)
                                                       + *Context
                                                       + 532)) == 1 )
    IppDetachNlClientCompleteWorkerRoutine(IppDeviceObject, Context);
  return 259LL;
}
