/*
 * XREFs of BasepCreateTokenFromLowboxToken @ 0x180046760
 * Callers:
 *     BasepCreateLowBox @ 0x180046AC0 (BasepCreateLowBox.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall BasepCreateTokenFromLowboxToken(HANDLE TokenHandle, __int64 a2, HANDLE *a3)
{
  int *v3; // rdi
  PSID *Heap; // r12
  NTSTATUS v7; // ebx
  int v9; // eax
  __int64 v10; // rcx
  int v11; // ebx
  unsigned int v12; // ebp
  BOOLEAN v13; // al
  _APPCONTAINER_SID_TYPE AppContainerSidType; // [rsp+30h] [rbp-48h] BYREF
  __int64 v15; // [rsp+38h] [rbp-40h]
  ULONG TokenInformationLength; // [rsp+98h] [rbp+20h] BYREF

  v3 = 0LL;
  TokenInformationLength = 0;
  AppContainerSidType = NotAppContainerSidType;
  Heap = (PSID *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x4CuLL);
  if ( !Heap )
    return (unsigned int)-1073741801;
  v7 = NtQueryInformationToken(TokenHandle, TokenAppContainerSid, Heap, 0x4Cu, &TokenInformationLength);
  if ( v7 >= 0 )
  {
    if ( RtlEqualSid(*Heap, *(PSID *)a2) )
    {
      v7 = RtlGetAppContainerSidType(*(PSID *)a2, &AppContainerSidType);
      if ( v7 >= 0 )
      {
        if ( AppContainerSidType == ChildAppContainerSidType )
        {
LABEL_6:
          v7 = NtDuplicateToken(TokenHandle, 0xF01FFu, 0LL, 0, TokenPrimary, a3);
          goto LABEL_7;
        }
        v7 = NtQueryInformationToken(TokenHandle, TokenCapabilities, 0LL, 0, &TokenInformationLength);
        if ( v7 == -1073741789 )
        {
          v3 = (int *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, TokenInformationLength);
          if ( v3 )
          {
            v7 = NtQueryInformationToken(
                   TokenHandle,
                   TokenCapabilities,
                   v3,
                   TokenInformationLength,
                   &TokenInformationLength);
            if ( v7 >= 0 )
            {
              v9 = *v3;
              if ( *(_DWORD *)(a2 + 16) == *v3 )
              {
                v10 = *(_QWORD *)(a2 + 8);
                v11 = 0;
                v15 = v10;
                if ( !v9 )
                  goto LABEL_6;
                while ( 1 )
                {
                  v12 = 0;
                  if ( !*(_DWORD *)(a2 + 16) )
                    break;
                  while ( 1 )
                  {
                    v13 = RtlEqualSid(*(PSID *)&v3[4 * v11 + 2], *(PSID *)(v10 + 16LL * v12));
                    v10 = v15;
                    if ( v13 )
                    {
                      if ( v3[4 * v11 + 4] == *(_DWORD *)(v15 + 16LL * v12 + 8) )
                        break;
                    }
                    if ( ++v12 >= *(_DWORD *)(a2 + 16) )
                      goto LABEL_26;
                  }
                  if ( ++v11 >= (unsigned int)*v3 )
                    goto LABEL_6;
                }
              }
LABEL_26:
              v7 = -1073741811;
            }
LABEL_7:
            if ( v3 )
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v3);
            goto LABEL_9;
          }
          v7 = -1073741801;
        }
      }
    }
    else
    {
      v7 = -1073741811;
    }
  }
LABEL_9:
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  return (unsigned int)v7;
}
