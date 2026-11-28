/*
 * XREFs of sub_1802D6BB8 @ 0x1802D6BB8
 * Callers:
 *     sub_1802D6630 @ 0x1802D6630 (sub_1802D6630.c)
 *     sub_1802D688C @ 0x1802D688C (sub_1802D688C.c)
 *     sub_1802D6CF8 @ 0x1802D6CF8 (sub_1802D6CF8.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 */

int __fastcall sub_1802D6BB8(_QWORD *a1)
{
  _DWORD *v1; // rax
  __int64 v3; // rcx

  v1 = (_DWORD *)a1[15];
  if ( v1 )
    goto LABEL_13;
  v1 = sub_1800B8AC0(0x30uLL);
  if ( v1 )
  {
    v3 = a1[14];
    *(_QWORD *)v1 = 0LL;
    v1[2] = 0;
    v1[3] = 0;
    *((_QWORD *)v1 + 2) = 0LL;
    *((_QWORD *)v1 + 3) = 0LL;
    *((_QWORD *)v1 + 4) = v3;
    if ( v3 )
      _InterlockedIncrement((volatile signed __int32 *)(v3 + 16));
    v1[10] = 1;
  }
  a1[15] = v1;
  if ( v1 )
  {
    v1[3] = 0;
    *(_QWORD *)a1[15] = a1[16];
    v1 = (_DWORD *)a1[15];
    if ( v1 )
    {
LABEL_13:
      if ( !v1[3] )
        LODWORD(v1) = SHCreateThread(
                        (LPTHREAD_START_ROUTINE)sub_1802D4A80,
                        v1,
                        8u,
                        (LPTHREAD_START_ROUTINE)sub_1800DE0D0);
    }
  }
  return (int)v1;
}
