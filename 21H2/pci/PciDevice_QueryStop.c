/*
 * XREFs of PciDevice_QueryStop @ 0x1C0062320
 * Callers:
 *     <none>
 * Callees:
 *     PciCanDisableDevice @ 0x1C001BC64 (PciCanDisableDevice.c)
 *     PciBeginStateTransition @ 0x1C0044F50 (PciBeginStateTransition.c)
 */

__int64 __fastcall PciDevice_QueryStop(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 result; // rax
  unsigned int v7; // edi

  if ( *(_DWORD *)(a3 + 16) )
    return 2147483665LL;
  if ( *(_DWORD *)(a3 + 12) )
    return 2147483665LL;
  if ( *(_DWORD *)(a3 + 20) )
    return 2147483665LL;
  v4 = *(_QWORD *)(a3 + 1400);
  if ( (v4 & 4) != 0 )
    return 2147483665LL;
  if ( (v4 & 0x10) != 0
    || (*(_BYTE *)(a3 + 1424) & 1) != 0
    || (PciSystemWideHackFlags & 1) != 0 && (unsigned __int8)(*(_BYTE *)(a3 + 48) - 1) <= 1u
    || (unsigned int)PciCanDisableDevice(a3) == 3 )
  {
    return 3221225488LL;
  }
  result = PciBeginStateTransition(v5, 3LL);
  v7 = result;
  if ( (int)result >= 0 )
  {
    if ( *(_BYTE *)(a3 + 909) && *(_DWORD *)(a3 + 1092) < KeQueryActiveProcessorCountEx(0xFFFFu) )
      return 281LL;
    else
      return v7;
  }
  return result;
}
