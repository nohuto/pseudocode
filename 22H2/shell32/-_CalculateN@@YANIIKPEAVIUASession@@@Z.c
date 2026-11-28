/*
 * XREFs of ?_CalculateN@@YANIIKPEAVIUASession@@@Z @ 0x18006FB58
 * Callers:
 *     ?_Calculate_r0@CUACount@@IEAAMXZ @ 0x180057B24 (-_Calculate_r0@CUACount@@IEAAMXZ.c)
 *     ?_GarbageCollectSlow@CUADBLog@@IEAAJXZ @ 0x18006E798 (-_GarbageCollectSlow@CUADBLog@@IEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

double __fastcall _CalculateN(int a1, int a2, int a3, struct IUASession *a4)
{
  int v8; // eax
  int v9; // r9d
  float v10; // xmm6_4
  float v11; // xmm7_4
  float v12; // xmm6_4

  v8 = (*(__int64 (__fastcall **)(struct IUASession *))(*(_QWORD *)a4 + 56LL))(a4);
  v9 = 1;
  if ( v8 )
    v9 = (*(__int64 (__fastcall **)(struct IUASession *))(*(_QWORD *)a4 + 56LL))(a4);
  v10 = (float)v9;
  if ( (*(unsigned int (__fastcall **)(struct IUASession *))(*(_QWORD *)a4 + 40LL))(a4) )
    v11 = v10 / (float)(*(int (__fastcall **)(struct IUASession *))(*(_QWORD *)a4 + 40LL))(a4);
  else
    v11 = 0.0;
  if ( (*(unsigned int (__fastcall **)(struct IUASession *))(*(_QWORD *)a4 + 24LL))(a4) )
    v12 = v10 / (float)(*(int (__fastcall **)(struct IUASession *))(*(_QWORD *)a4 + 24LL))(a4);
  else
    v12 = 0.0;
  return (float)((float)((float)((float)a1 * v12) + (float)a3) + (float)((float)a2 * v11));
}
