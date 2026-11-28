/*
 * XREFs of USBPORT_InitializeConfigurationHandle @ 0x1C001F6B4
 * Callers:
 *     USBPORT_SelectConfiguration @ 0x1C001EBF0 (USBPORT_SelectConfiguration.c)
 * Callees:
 *     memmove @ 0x1C0022700 (memmove.c)
 *     memset @ 0x1C00229C0 (memset.c)
 */

_QWORD *__fastcall USBPORT_InitializeConfigurationHandle(__int64 a1, __int64 a2, unsigned __int16 *a3)
{
  __int64 v3; // rdi
  _QWORD *v5; // rsi
  _QWORD *PoolWithTag; // rax
  _QWORD *v7; // rbx

  v3 = a3[1];
  if ( (unsigned int)v3 < 9 )
    return 0LL;
  v5 = 0LL;
  PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, v3 + 32, 0x70627375u);
  v7 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, v3 + 32);
    v7[3] = v7 + 2;
    v7[2] = v7 + 2;
    v5 = v7;
    v7[1] = v7 + 4;
    memmove(v7 + 4, a3, (unsigned int)v3);
    *(_WORD *)(v7[1] + 2LL) = v3;
    *(_DWORD *)v7 = 1214735939;
  }
  return v5;
}
