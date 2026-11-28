/*
 * XREFs of EQoSStartCounters @ 0x1C022D0AC
 * Callers:
 *     EQoSStartModules @ 0x1C025D908 (EQoSStartModules.c)
 * Callees:
 *     WPP_SF_d @ 0x1C00F0088 (WPP_SF_d.c)
 */

__int64 EQoSStartCounters()
{
  NTSTATUS v0; // ebx
  _QWORD v2[2]; // [rsp+20h] [rbp-40h] BYREF
  _PCW_REGISTRATION_INFORMATION Info; // [rsp+30h] [rbp-30h] BYREF

  *(&Info.Version + 1) = 0;
  *(&Info.CounterCount + 1) = 0;
  Info.CallbackContext = 0LL;
  v2[1] = L"Network QoS Policy";
  Info.Counters = (PPCW_COUNTER_DESCRIPTOR)&`RegisterPolicyCounterSet'::`2'::Descriptors;
  Info.Callback = (PPCW_CALLBACK)EQoSpCounterSetCallback;
  Info.Name = (PCUNICODE_STRING)v2;
  v2[0] = 2490404LL;
  Info.Version = 256;
  Info.CounterCount = 6;
  v0 = PcwRegister(&PolicyCounterSet, &Info);
  if ( v0 >= 0 )
    return 0LL;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xDu, (__int64)&WPP_140a1fa09bfe3b0152065bf133529132_Traceguids, v0);
  }
  return (unsigned int)v0;
}
