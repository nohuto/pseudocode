/*
 * XREFs of IppStartLinkLocalAddressConfiguration @ 0x1C0166ACC
 * Callers:
 *     Ipv4pAddressInterface @ 0x1C018EC20 (Ipv4pAddressInterface.c)
 *     Ipv6pAddressInterface @ 0x1C0198200 (Ipv6pAddressInterface.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x1C0087298 (IppTimerUpdateNextExpirationTick.c)
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppStartLinkLocalAddressConfiguration(_DWORD *a1, __int64 a2, __int64 a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  unsigned int v6; // r8d
  int v7; // edx
  unsigned __int64 v8; // rcx
  bool v9; // zf
  unsigned int v10; // edx

  v3 = a1[136];
  v4 = 0;
  if ( v3 == 2 )
  {
    return (*(unsigned int (__fastcall **)(_DWORD *, _QWORD, __int64, _DWORD *))(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 96LL))(
             a1,
             0LL,
             a3,
             a1);
  }
  else
  {
    v6 = 1;
    if ( v3 == 1 )
    {
      v7 = a1[137];
      v8 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      v9 = (_DWORD)v8 + v7 == 0;
      v10 = v8 + v7;
      a1[138] = v10;
      if ( v9 )
        a1[138] = 1;
      else
        v6 = v10;
      IppTimerUpdateNextExpirationTick(v8, v6);
    }
  }
  return v4;
}
