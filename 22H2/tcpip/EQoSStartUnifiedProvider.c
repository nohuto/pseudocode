/*
 * XREFs of EQoSStartUnifiedProvider @ 0x1C025CCE0
 * Callers:
 *     EQoSStartModules @ 0x1C025C908 (EQoSStartModules.c)
 * Callees:
 *     WPP_SF_d @ 0x1C00EE978 (WPP_SF_d.c)
 */

__int64 EQoSStartUnifiedProvider()
{
  NTSTATUS v0; // ebx

  KeInitializeSpinLock(&qword_1C020A800);
  dword_1C020A808 = 0;
  qword_1C020A818 = (__int64)&qword_1C020A810;
  qword_1C020A810 = (__int64)&qword_1C020A810;
  v0 = NmrRegisterProvider(&stru_1C01C6080, 0LL, &qword_1C020AB80);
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
