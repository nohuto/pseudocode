/*
 * XREFs of EnumStateInit @ 0x18003B218
 * Callers:
 *     EnumTableAddKey @ 0x18003ACC8 (EnumTableAddKey.c)
 *     EnumTableGetNextEnum @ 0x18003B6D8 (EnumTableGetNextEnum.c)
 *     EnumStateSetLimits @ 0x18003BA54 (EnumStateSetLimits.c)
 * Callees:
 *     GetSubKeyCount @ 0x1800018BC (GetSubKeyCount.c)
 *     BaseRegGetUserAndMachineClass @ 0x180028D68 (BaseRegGetUserAndMachineClass.c)
 *     EnumSubtreeStateClear @ 0x18003BDB0 (EnumSubtreeStateClear.c)
 *     memset_0 @ 0x1800B6D2F (memset_0.c)
 */

__int64 __fastcall EnumStateInit(_QWORD *a1, HANDLE a2, int a3, int a4, __int128 *a5)
{
  int SubKeyCount; // edi
  __int128 *v9; // rcx
  __int64 result; // rax
  int UniqueThread; // ecx
  int v12; // eax
  HANDLE v13; // r15
  HANDLE v14; // r14
  int v15; // r13d
  HANDLE v16; // r12
  int v17; // [rsp+80h] [rbp+8h] BYREF
  HANDLE TargetHandle; // [rsp+88h] [rbp+10h] BYREF
  int v19; // [rsp+90h] [rbp+18h]

  v19 = a3;
  TargetHandle = 0LL;
  SubKeyCount = 0;
  if ( !a2 )
    memset_0(a1, 0, 0x2B0uLL);
  EnumSubtreeStateClear(a1 + 8);
  EnumSubtreeStateClear(a1 + 47);
  v9 = a5;
  *(_QWORD *)((char *)a1 + 76) = 0LL;
  *(_QWORD *)((char *)a1 + 388) = 0LL;
  if ( v9 )
  {
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = a2;
  }
  if ( a2 )
  {
    if ( v9 )
    {
      *((_DWORD *)a1 + 6) ^= (*((_DWORD *)a1 + 6) ^ (*(_DWORD *)v9 >> 1)) & 8;
      result = BaseRegGetUserAndMachineClass(v9, a2, 0x2000000, a1 + 6, a1 + 5);
      SubKeyCount = result;
      if ( (int)result < 0 )
        return result;
    }
    if ( !a4 )
    {
      v13 = (HANDLE)a1[6];
      v14 = (HANDLE)a1[5];
      v15 = 0;
      LODWORD(a5) = 0;
      v17 = 0;
      v16 = v13;
      if ( v13 != a2 )
        v16 = v14;
      SubKeyCount = NtDuplicateObject(
                      (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                      v16,
                      (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                      &TargetHandle,
                      1u,
                      0,
                      0);
      if ( SubKeyCount < 0 )
        goto LABEL_31;
      if ( v16 == v14 )
        v14 = TargetHandle;
      else
        v13 = TargetHandle;
      if ( v13 )
      {
        SubKeyCount = GetSubKeyCount(v13, &a5);
        if ( SubKeyCount < 0 )
          goto LABEL_31;
        v15 = (int)a5;
      }
      if ( !v14 )
        goto LABEL_27;
      SubKeyCount = GetSubKeyCount(v14, &v17);
      if ( SubKeyCount < 0 )
        goto LABEL_31;
      if ( v17 )
        *((_DWORD *)a1 + 19) = v17 - 1;
      else
LABEL_27:
        *((_DWORD *)a1 + 20) = 1;
      if ( v15 )
        *((_DWORD *)a1 + 97) = v15 - 1;
      else
        *((_DWORD *)a1 + 98) = 1;
    }
  }
  UniqueThread = (int)NtCurrentTeb()->ClientId.UniqueThread;
  *((_DWORD *)a1 + 6) &= ~1u;
  v12 = v19;
  *((_DWORD *)a1 + 6) |= a4 & 1 | 6;
  *((_DWORD *)a1 + 15) = UniqueThread;
  *((_DWORD *)a1 + 14) = v12;
  a1[4] = a2;
  if ( SubKeyCount < 0 )
  {
LABEL_31:
    EnumSubtreeStateClear(a1 + 47);
    EnumSubtreeStateClear(a1 + 8);
  }
  if ( TargetHandle )
    NtClose(TargetHandle);
  return (unsigned int)SubKeyCount;
}
