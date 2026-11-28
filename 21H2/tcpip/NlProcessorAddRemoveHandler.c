/*
 * XREFs of NlProcessorAddRemoveHandler @ 0x1C014EBBC
 * Callers:
 *     TcpipProcessorAddCallback @ 0x1C00EEDF0 (TcpipProcessorAddCallback.c)
 * Callees:
 *     WfpAddRemovePerProcessorContexts @ 0x1C0124850 (WfpAddRemovePerProcessorContexts.c)
 *     IppInterfaceListProcessorAddRemoveHandler @ 0x1C0152D64 (IppInterfaceListProcessorAddRemoveHandler.c)
 *     IppAddRemoveReceivePerProcessorContexts @ 0x1C015FA90 (IppAddRemoveReceivePerProcessorContexts.c)
 *     IppAddRemoveSendPerProcessorContexts @ 0x1C015FBE8 (IppAddRemoveSendPerProcessorContexts.c)
 */

__int64 __fastcall NlProcessorAddRemoveHandler(unsigned int a1, unsigned int a2)
{
  __int64 result; // rax

  result = IppInterfaceListProcessorAddRemoveHandler(Ipv4Global, a1, a2);
  if ( (int)result >= 0 )
  {
    result = IppInterfaceListProcessorAddRemoveHandler(Ipv6Global, a1, a2);
    if ( (int)result >= 0 )
    {
      result = IppAddRemoveReceivePerProcessorContexts(a1, a2);
      if ( (int)result >= 0 )
      {
        result = IppAddRemoveSendPerProcessorContexts(a1, a2);
        if ( (int)result >= 0 )
          return WfpAddRemovePerProcessorContexts((void *)a1, a2);
      }
    }
  }
  return result;
}
