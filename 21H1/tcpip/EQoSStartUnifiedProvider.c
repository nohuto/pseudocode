/*
 * XREFs of EQoSStartUnifiedProvider @ 0x1C025CC78
 * Callers:
 *     EQoSStartModules @ 0x1C025C8A0 (EQoSStartModules.c)
 * Callees:
 *     WPP_SF_d @ 0x1C00F0108 (WPP_SF_d.c)
 */

__int64 EQoSStartUnifiedProvider()
{
  NTSTATUS v0; // ebx

  KeInitializeSpinLock(&qword_1C020A5F0);
  dword_1C020A5F8 = 0;
  qword_1C020A608 = (__int64)&qword_1C020A600;
  qword_1C020A600 = (__int64)&qword_1C020A600;
  v0 = NmrRegisterProvider(&stru_1C01C6F80, 0LL, &qword_1C020AA40);
  if ( v0 >= 0 )
    return 0LL;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xFu, (__int64)&WPP_b9f8974f54e43408642cf28c1ad9ee77_Traceguids, v0);
  }
  return (unsigned int)v0;
}
