/*
 * XREFs of ?_ReadPersistentACLs@CFSTransfer@@AAEJPAXPAPAEPAK@Z @ 0x69C19997
 * Callers:
 *     ?_CopySecurityInformation@CFSTransfer@@AAEJXZ @ 0x69C17066 (-_CopySecurityInformation@CFSTransfer@@AAEJXZ.c)
 * Callees:
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69963E10 (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SGHPAX@Z @ 0x6996D2C6 (-DestroyMem@CTContainer_PolicyLocalMem@@SGHPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CFSTransfer::_ReadPersistentACLs(
        CFSTransfer *this,
        HANDLE Handle,
        unsigned __int8 **a3,
        unsigned int *a4)
{
  unsigned __int8 *v4; // esi
  int SecurityObject; // eax
  signed int v6; // edi
  int v7; // eax
  unsigned __int8 *v8; // eax
  signed int v9; // eax
  unsigned int v11; // [esp+0h] [ebp-3Ch]
  void **v12; // [esp+4h] [ebp-38h]
  SECURITY_INFORMATION SecurityInformation; // [esp+1Ch] [ebp-20h]
  ULONG v14; // [esp+20h] [ebp-1Ch] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [esp+24h] [ebp-18h] BYREF
  ULONG LengthNeeded[4]; // [esp+28h] [ebp-14h] BYREF
  int v17; // [esp+38h] [ebp-4h]

  v4 = 0;
  SecurityDescriptor = 0;
  v17 = 0;
  LengthNeeded[0] = 0;
  SecurityInformation = 15;
  SecurityObject = NtQuerySecurityObject(Handle, 0xFu, 0, 0, LengthNeeded);
  if ( SecurityObject == -2147483643 )
    goto LABEL_6;
  if ( SecurityObject != -1073741789 )
  {
    SecurityInformation = 7;
    SecurityObject = NtQuerySecurityObject(Handle, 7u, 0, 0, LengthNeeded);
  }
  if ( SecurityObject == -2147483643 || SecurityObject == -1073741789 )
  {
LABEL_6:
    v4 = 0;
    SecurityDescriptor = 0;
    v6 = ULongLongToULong(LengthNeeded[0], &v14);
    if ( v6 < 0 )
      goto LABEL_12;
    v7 = CTLocalAllocPolicy::Alloc(64, (void *)v14, &SecurityDescriptor, v11, v12);
    v4 = (unsigned __int8 *)SecurityDescriptor;
    v6 = v7;
    if ( v7 < 0 )
      goto LABEL_12;
    SecurityObject = NtQuerySecurityObject(Handle, SecurityInformation, SecurityDescriptor, LengthNeeded[0], &v14);
    if ( SecurityObject >= 0 )
    {
      *a4 = LengthNeeded[0];
      v8 = v4;
      v4 = 0;
      *a3 = v8;
      goto LABEL_12;
    }
  }
  v9 = RtlNtStatusToDosError(SecurityObject);
  v6 = v9;
  if ( v9 > 0 )
    v6 = (unsigned __int16)v9 | 0x80070000;
LABEL_12:
  v17 = 1;
  CTContainer_PolicyLocalMem::DestroyMem(v4);
  return v6;
}
