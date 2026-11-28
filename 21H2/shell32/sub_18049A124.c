/*
 * XREFs of sub_18049A124 @ 0x18049A124
 * Callers:
 *     sub_180497438 @ 0x180497438 (sub_180497438.c)
 *     sub_180498790 @ 0x180498790 (sub_180498790.c)
 *     sub_180499080 @ 0x180499080 (sub_180499080.c)
 *     sub_180499860 @ 0x180499860 (sub_180499860.c)
 *     sub_180499F00 @ 0x180499F00 (sub_180499F00.c)
 * Callees:
 *     sub_180047A30 @ 0x180047A30 (sub_180047A30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18049A124(IStream *a1, IStream *a2)
{
  unsigned int v4; // ebx
  int *v5; // rsi
  int *lpVtbl; // rcx
  int v7; // eax
  unsigned int v8; // ebx
  LPVOID *v9; // rsi
  __int64 result; // rax
  IStream v11; // rbx
  unsigned int v12; // eax
  IStream *pstm[26]; // [rsp+20h] [rbp-99h] BYREF
  char pv[4]; // [rsp+F0h] [rbp+37h] BYREF
  int v15; // [rsp+F4h] [rbp+3Bh] BYREF

  memset(pstm, 0, 0xC8uLL);
  v4 = 0;
  v5 = (int *)byte_18066E6A0;
  do
    SHGetSpecialFolderLocation_0(0LL, *v5++, (LPITEMIDLIST *)&pstm[(int)v4++ + 4]);
  while ( v4 < 0x14 );
  pstm[0] = (IStream *)((__int64 (__fastcall *)(IStream *, __int64))a2->lpVtbl->Seek)(a2, 1LL);
  if ( pstm[0] )
  {
    pstm[1] = (IStream *)((__int64 (__fastcall *)(IStream *, __int64))a2->lpVtbl->SetSize)(a2, 1LL);
    if ( pstm[1] )
    {
      lpVtbl = (int *)a1->lpVtbl;
      LODWORD(pstm[3]) = 0;
      pstm[2] = a1;
      pstm[24] = a2;
      sub_180047A30(lpVtbl, (unsigned int (__fastcall *)(__int64, __int64))sub_1804972D0, (__int64)pstm);
      if ( SLODWORD(pstm[3]) < 0
        || (pv[0] = -1, LODWORD(pstm[3]) = IStream_Write(pstm[0], pv, 1u), SLODWORD(pstm[3]) < 0) )
      {
        ((void (__fastcall *)(IStream *, _QWORD))pstm[1]->lpVtbl->SetSize)(pstm[1], 0LL);
      }
      ((void (__fastcall *)(IStream *))pstm[1]->lpVtbl->Release)(pstm[1]);
      v7 = (int)pstm[3];
    }
    else
    {
      v7 = -2147024891;
      LODWORD(pstm[3]) = -2147024891;
    }
    if ( v7 < 0 )
      ((void (__fastcall *)(IStream *, _QWORD))pstm[0]->lpVtbl->SetSize)(pstm[0], 0LL);
    ((void (__fastcall *)(IStream *))pstm[0]->lpVtbl->Release)(pstm[0]);
  }
  else
  {
    LODWORD(pstm[3]) = -2147024891;
  }
  v8 = 0;
  v9 = (LPVOID *)&pstm[4];
  do
  {
    CoTaskMemFree(*v9);
    ++v8;
    ++v9;
  }
  while ( v8 < 0x14 );
  ((void (__fastcall *)(IStream *, int *))a2[2].lpVtbl->Commit)(&a2[2], &v15);
  ((void (__fastcall *)(IStream *, _QWORD))a2->lpVtbl->Write)(a2, (unsigned int)(v15 + 1));
  result = LODWORD(pstm[3]);
  if ( SLODWORD(pstm[3]) >= 0 )
  {
    v11.lpVtbl = a2->lpVtbl;
    v12 = ((__int64 (__fastcall *)(IStream *))a2->lpVtbl->LockRegion)(a2);
    ((void (__fastcall *)(IStream *, _QWORD))v11.lpVtbl->Revert)(a2, v12);
    return LODWORD(pstm[3]);
  }
  return result;
}
