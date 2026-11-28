/*
 * XREFs of ?_WritePersistentACLs@CFSTransfer@@AAEJPAXPBEK@Z @ 0x69C1A632
 * Callers:
 *     ?_CopySecurityInformation@CFSTransfer@@AAEJXZ @ 0x69C17066 (-_CopySecurityInformation@CFSTransfer@@AAEJXZ.c)
 * Callees:
 *     <none>
 */

unsigned int __thiscall CFSTransfer::_WritePersistentACLs(
        CFSTransfer *this,
        HANDLE Handle,
        _WORD *SecurityDescriptor,
        unsigned int a4)
{
  __int16 v4; // ax
  SECURITY_INFORMATION v5; // ebx
  __int16 v6; // cx
  __int16 v7; // ax
  NTSTATUS v8; // eax
  signed int v9; // eax
  unsigned int v10; // esi
  bool v11; // sf
  NTSTATUS v12; // eax
  signed int v13; // eax

  v4 = SecurityDescriptor[1];
  v5 = v4 & 4 | 3;
  if ( (v4 & 0x10) != 0 )
    v5 = SecurityDescriptor[1] & 4 | 0xB;
  v6 = SecurityDescriptor[1];
  if ( (v6 & 0x400) != 0 )
  {
    v7 = v4 | 0x100;
    SecurityDescriptor[1] = v7;
    v6 = v7;
  }
  if ( (v6 & 0x800) != 0 )
    SecurityDescriptor[1] = v6 | 0x200;
  v8 = NtSetSecurityObject(Handle, v5, SecurityDescriptor);
  v9 = RtlNtStatusToDosError(v8);
  v10 = v9;
  v11 = v9 < 0;
  if ( v9 > 0 )
  {
    v10 = (unsigned __int16)v9 | 0x80070000;
    v11 = 1;
  }
  if ( v11 )
  {
    if ( (v5 & 8) != 0 )
      NtSetSecurityObject(Handle, 8u, SecurityDescriptor);
    if ( (v5 & 4) != 0 )
    {
      v12 = NtSetSecurityObject(Handle, 4u, SecurityDescriptor);
      v13 = RtlNtStatusToDosError(v12);
      v10 = v13;
      if ( v13 > 0 )
        v10 = (unsigned __int16)v13 | 0x80070000;
    }
    NtSetSecurityObject(Handle, 3u, SecurityDescriptor);
  }
  return v10;
}
