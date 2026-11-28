/*
 * XREFs of NtfsRestartZeroEndOfFileRecord @ 0x1C01F205C
 * Callers:
 *     DoAction @ 0x1C0174F68 (DoAction.c)
 *     NtfsSetZeroOnDeallocate @ 0x1C022803C (NtfsSetZeroOnDeallocate.c)
 * Callees:
 *     memset @ 0x1C0034840 (memset.c)
 *     WPP_SF_DLiLL @ 0x1C0042348 (WPP_SF_DLiLL.c)
 */

void *__fastcall NtfsRestartZeroEndOfFileRecord(__int64 a1, unsigned int a2, unsigned int a3)
{
  size_t v3; // rdi
  __int64 v5; // rsi

  v3 = a3;
  v5 = a2;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    WPP_SF_DLiLL(*((_QWORD *)WPP_GLOBAL_Control + 3));
  }
  return memset((void *)(a1 + v5), 0, v3);
}
