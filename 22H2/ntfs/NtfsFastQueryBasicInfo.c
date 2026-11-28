/*
 * XREFs of NtfsFastQueryBasicInfo @ 0x1C014D0D0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsInitializeIrpContextInternal @ 0x1C00096A0 (NtfsInitializeIrpContextInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C000AE20 (NtfsCleanupIrpContext.c)
 *     NtfsFillBasicInfo @ 0x1C0022CF8 (NtfsFillBasicInfo.c)
 *     __security_check_cookie @ 0x1C0032E20 (__security_check_cookie.c)
 *     memset @ 0x1C0034840 (memset.c)
 */

char __fastcall NtfsFastQueryBasicInfo(__int64 a1, char a2, __int64 a3, __int64 a4)
{
  char v7; // r12
  __int64 v8; // r14
  __int64 v9; // rbx
  char v10; // r15
  __int64 v11; // rsi
  __int64 v12; // rax
  unsigned int v13; // edi
  unsigned __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rdx
  struct _ERESOURCE *v17; // rcx
  _BYTE *v20; // [rsp+28h] [rbp-250h] BYREF
  __int64 v21; // [rsp+30h] [rbp-248h]
  __int64 v22; // [rsp+38h] [rbp-240h]
  _BYTE v23[496]; // [rsp+40h] [rbp-238h] BYREF

  v22 = a3;
  v7 = 0;
  v20 = v23;
  v8 = 0LL;
  v9 = 0LL;
  v21 = 0LL;
  v10 = 0;
  memset(v23, 0, sizeof(v23));
  NtfsInitializeIrpContextInternal(0LL, a2, 1, (unsigned __int64 *)&v20);
  v11 = *(_QWORD *)(a1 + 24);
  if ( v11 )
  {
    v8 = *(_QWORD *)(v11 + 176);
    v12 = *(_QWORD *)(a1 + 32);
    v9 = *(_QWORD *)(v11 + 168);
    v21 = v9;
    if ( v12 )
      v13 = *(unsigned __int8 *)(v12 + 88);
    else
      v13 = 5;
  }
  else
  {
    v13 = 1;
  }
  KeEnterCriticalRegion();
  if ( v13 >= 2 && (v13 <= 3 || v13 == 5) )
  {
    v14 = (unsigned __int64)v20;
    *((_QWORD *)v20 + 12) = v8;
    if ( v8 && (*(_DWORD *)(v8 + 24) & 0x20000) != 0 )
      *(_DWORD *)(v14 + 16) |= 0x100000u;
    else
      *((_DWORD *)v20 + 4) &= ~0x100000u;
    v15 = v9;
    if ( *(_WORD *)v9 != 1794 )
      v15 = *(_QWORD *)(v9 + 168);
    if ( ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v15 + 104) + 64LL), a2) )
    {
      v10 = 1;
      if ( (*(_DWORD *)(v9 + 4) & 1) == 0 && (*(_DWORD *)(v11 + 496) & 0x1010000) == 0 )
      {
        v16 = *(_QWORD *)(v11 + 168);
        if ( !*(_QWORD *)(v16 + 320) )
        {
          NtfsFillBasicInfo(v22, v16, v11, (_QWORD *)(v9 + 128));
          v7 = 1;
          *(_QWORD *)(a4 + 8) = 40LL;
          *(_DWORD *)a4 = 0;
        }
      }
    }
  }
  if ( v10 )
  {
    if ( *(_WORD *)v9 == 1794 )
      v17 = (struct _ERESOURCE *)(*(_QWORD *)(v9 + 104) + 64LL);
    else
      v17 = *(struct _ERESOURCE **)(v9 + 8);
    ExReleaseResourceLite(v17);
  }
  NtfsCleanupIrpContext((__int64)v20, 0);
  KeLeaveCriticalRegion();
  return v7;
}
