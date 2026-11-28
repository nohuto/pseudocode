/*
 * XREFs of GetCurrentPackagePath2 @ 0x180075250
 * Callers:
 *     GetCurrentPackagePath @ 0x180075230 (GetCurrentPackagePath.c)
 * Callees:
 *     memcpy_0 @ 0x1800B6D17 (memcpy_0.c)
 */

__int64 __fastcall GetCurrentPackagePath2(int a1, unsigned int *a2, void *a3)
{
  unsigned int v3; // ebx
  _DWORD *v7; // rdx
  bool v8; // r9
  unsigned int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // r8
  bool v12; // zf
  unsigned int v14; // edi
  unsigned int v15; // edi
  size_t v16; // r8
  const void *v17; // rdx

  v3 = 0;
  if ( a2 && (!*a2 || a3) )
  {
    RtlAcquireSRWLockShared(&ARI::Globals::packageInfoLock);
    if ( ARI::Globals::packageId )
    {
      v7 = 0LL;
      v8 = 0;
      v9 = 0;
      v10 = *((_QWORD *)ARI::Globals::ppgStatic + 11);
      if ( !a1 )
        goto LABEL_12;
      v11 = *((_QWORD *)ARI::Globals::ppgStatic + 13);
      if ( v11 )
      {
        v7 = (_DWORD *)(v11 + 16);
        if ( v11 != -16 )
          v9 = *v7 - 4;
      }
      if ( a1 == 1 )
      {
        v12 = v9 == 0;
        if ( !v9 )
        {
          v3 = 15707;
LABEL_11:
          RtlReleaseSRWLockShared(&ARI::Globals::packageInfoLock);
          return v3;
        }
      }
      else
      {
        v12 = v9 == 0;
      }
      v8 = !v12;
      v14 = v9;
      if ( !v9 )
LABEL_12:
        v14 = *(unsigned __int16 *)(v10 + 20);
      v15 = v14 >> 1;
      if ( *a2 >= v15 )
      {
        if ( v8 )
        {
          v16 = v9;
          v17 = v7 + 1;
        }
        else
        {
          v16 = *(unsigned __int16 *)(v10 + 20);
          v17 = (const void *)(v10 + 24 + *(unsigned int *)(v10 + 24));
        }
        memcpy_0(a3, v17, v16);
      }
      else
      {
        v3 = 122;
      }
      *a2 = v15;
      goto LABEL_11;
    }
    v3 = 15700;
    goto LABEL_11;
  }
  return 87LL;
}
