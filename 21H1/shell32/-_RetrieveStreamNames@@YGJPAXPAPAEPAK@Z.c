/*
 * XREFs of ?_RetrieveStreamNames@@YGJPAXPAPAEPAK@Z @ 0x69C19D05
 * Callers:
 *     ?EnumResources@CFSItemResources@@UAGJPAPAUIEnumResources@@@Z @ 0x69C13A60 (-EnumResources@CFSItemResources@@UAGJPAPAUIEnumResources@@@Z.c)
 *     ?_CheckForStreamLoss@CFSTransfer@@AAEJPAX0@Z @ 0x69C16D36 (-_CheckForStreamLoss@CFSTransfer@@AAEJPAX0@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69963E10 (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge _RetrieveStreamNames@<eax>(
        _DWORD *a1@<edx>,
        void *a2@<ecx>,
        ULONG *a3,
        unsigned __int8 **a4,
        unsigned int *a5)
{
  void *v5; // esi
  ULONG v6; // edi
  int result; // eax
  PVOID v8; // ebx
  int v9; // esi
  unsigned int v10; // [esp+0h] [ebp-28h]
  void **v11; // [esp+4h] [ebp-24h]
  PVOID FileInformation; // [esp+18h] [ebp-10h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [esp+1Ch] [ebp-Ch] BYREF

  v5 = a2;
  v6 = 544;
  *a1 = 0;
  *a3 = 0;
  while ( 1 )
  {
    result = CTLocalAllocPolicy::Alloc(64, (void *)v6, &FileInformation, v10, v11);
    if ( result < 0 )
      break;
    v8 = FileInformation;
    v9 = NtQueryInformationFile(v5, &IoStatusBlock, FileInformation, v6, FileStreamInformation);
    if ( v9 >= 0 && *((_DWORD *)&IoStatusBlock.0 + 1) )
    {
      *a1 = v8;
      *a3 = v6;
      return 0;
    }
    LocalFree(v8);
    if ( v9 >= 0 )
      return -2147024637;
    if ( v9 != -2147483643 && v9 != -1073741789 )
    {
      result = RtlNtStatusToDosError(v9);
      if ( result > 0 )
        return (unsigned __int16)result | 0x80070000;
      return result;
    }
    v5 = a2;
    v6 *= 2;
  }
  return result;
}
