/*
 * XREFs of CreateZipWriter @ 0x1802B0574
 * Callers:
 *     CreateZipFromDirectory @ 0x18024E8A8 (CreateZipFromDirectory.c)
 * Callees:
 *     memset_0 @ 0x18014A4A8 (memset_0.c)
 *     LogErrorFxn @ 0x1802B06D8 (LogErrorFxn.c)
 *     Alloc @ 0x1802B0A6C (Alloc.c)
 *     Free @ 0x1802B0B08 (Free_ea_1802B0B08.c)
 */

__int64 __fastcall CreateZipWriter(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  char *v3; // rbx
  int v6; // eax
  __int64 v7; // rcx
  int v8; // edi
  __int128 v9; // xmm0
  __int64 v10; // rdx
  void *v12; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0LL;
  v12 = 0LL;
  if ( !a2 || !*a2 || !a3 )
  {
    v10 = 2147942487LL;
    v8 = -2147024809;
    goto LABEL_13;
  }
  v6 = Alloc(0LL, 96LL, &v12);
  v8 = v6;
  if ( v6 >= 0 )
  {
    v3 = (char *)v12;
    if ( v12 )
    {
      memset_0(v12, 0, 0x60uLL);
      v9 = *(_OWORD *)a2;
      *((_QWORD *)v3 + 5) = 0LL;
      *((_QWORD *)v3 + 6) = 0LL;
      *((_QWORD *)v3 + 8) = 0LL;
      *((_DWORD *)v3 + 18) = 0;
      *((_DWORD *)v3 + 19) = 0;
      *((_QWORD *)v3 + 11) = 0LL;
      *((_QWORD *)v3 + 10) = 0LL;
      *(_OWORD *)(v3 + 24) = v9;
      v8 = 0;
    }
    else
    {
      v8 = -2147024809;
      LogErrorFxn(v7, 2147942487LL);
    }
    if ( v8 >= 0 )
    {
      *a3 = v3;
      v3 = 0LL;
      v8 = 0;
      goto LABEL_14;
    }
    v10 = (unsigned int)v8;
LABEL_13:
    LogErrorFxn(a1, v10);
    goto LABEL_14;
  }
  LogErrorFxn(v7, (unsigned int)v6);
  v3 = (char *)v12;
LABEL_14:
  Free(0LL, v3);
  return (unsigned int)v8;
}
