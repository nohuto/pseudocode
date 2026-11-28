/*
 * XREFs of BasepCopyFileCallback @ 0x180058B60
 * Callers:
 *     BasepCopySecurityInformation @ 0x180055D7C (BasepCopySecurityInformation.c)
 *     BasepCopyEncryptionIfNeeded @ 0x1800561E8 (BasepCopyEncryptionIfNeeded.c)
 *     BasepCopyFileExW @ 0x180056820 (BasepCopyFileExW.c)
 *     BaseCopyStream @ 0x180058C5C (BaseCopyStream.c)
 *     BasepCopyCompression @ 0x18008DE1C (BasepCopyCompression.c)
 *     BasepCopySetContextAndCheckCallback @ 0x1800925C8 (BasepCopySetContextAndCheckCallback.c)
 *     BasepOpenRestartableFile @ 0x1800E1D08 (BasepOpenRestartableFile.c)
 * Callees:
 *     BasepCopyFileCallbackOld @ 0x180058A7C (BasepCopyFileCallbackOld.c)
 */

__int64 __fastcall BasepCopyFileCallback(unsigned int a1, __int64 a2)
{
  __int64 v3; // r8
  __int64 result; // rax
  unsigned int v5; // ecx
  _DWORD *i; // rdx
  int v7; // r9d
  ULONG v8; // edx
  unsigned int v9; // ecx
  __int64 v10; // [rsp+20h] [rbp-28h]
  __int64 v11; // [rsp+28h] [rbp-20h]
  _DWORD *v12; // [rsp+30h] [rbp-18h]

  v3 = a1;
  result = 1LL;
  if ( a2 )
  {
    v5 = 0;
    for ( i = CallbackMapTable; *i != (_DWORD)v3; i += 5 )
    {
      if ( ++v5 >= 0x15 )
        return result;
    }
    if ( *(_QWORD *)(a2 + 144) && CallbackMapTable[5 * v5 + 3] )
    {
      v7 = CallbackMapTable[5 * v5 + 4];
      v8 = *(_DWORD *)(a2 + 24);
      v9 = *(_DWORD *)(a2 + 20);
      v12 = *(_DWORD **)(a2 + 112);
      v11 = *(_QWORD *)(a2 + 40);
      v10 = *(_QWORD *)(a2 + 32);
      *(_DWORD *)(a2 + 28) = v7;
      return BasepCopyFileCallbackOld(v9, v8, a2, v7, v10, v11, v12);
    }
    else if ( *(_QWORD *)(a2 + 152) )
    {
      if ( CallbackMapTable[5 * v5 + 1] )
      {
        *(_DWORD *)(a2 + 52) = CallbackMapTable[5 * v5 + 2];
        return BasepCopyFileCallbackNew(a2, v5, v3, 0LL);
      }
    }
  }
  return result;
}
