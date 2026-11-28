/*
 * XREFs of SHELL32_881 @ 0x1802CD7F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1802CCC88 @ 0x1802CCC88 (sub_1802CCC88.c)
 *     sub_1802CCF80 @ 0x1802CCF80 (sub_1802CCF80.c)
 */

__int64 __fastcall SHELL32_881(
        unsigned int a1,
        const void *a2,
        unsigned int a3,
        void *a4,
        volatile signed __int32 **a5)
{
  __int64 result; // rax
  volatile signed __int32 *v10; // rax
  volatile signed __int32 *v11; // rbx
  unsigned int v12; // edi

  if ( !a5 )
    return 2147942487LL;
  *a5 = 0LL;
  v10 = (volatile signed __int32 *)sub_1800B8AC0(0x30uLL);
  v11 = v10;
  if ( v10 )
  {
    *((_DWORD *)v10 + 3) = 0;
    *((_QWORD *)v10 + 2) = 0LL;
    *((_DWORD *)v10 + 6) = 0;
    *((_DWORD *)v10 + 7) = 0;
    *((_QWORD *)v10 + 4) = 0LL;
    *((_QWORD *)v10 + 5) = 0LL;
    *(_QWORD *)v10 = &off_1805DB138;
    *((_DWORD *)v10 + 2) = 1;
  }
  else
  {
    v11 = 0LL;
  }
  if ( !v11 )
    return 2147942414LL;
  result = sub_1802CCC88((__int64)v11, a1, a2, a3, a4);
  v12 = result;
  if ( (int)result >= 0 )
  {
    *a5 = v11;
  }
  else
  {
    sub_1802CCF80(v11);
    return v12;
  }
  return result;
}
