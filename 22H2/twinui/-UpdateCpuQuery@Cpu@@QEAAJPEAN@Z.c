/*
 * XREFs of ?UpdateCpuQuery@Cpu@@QEAAJPEAN@Z @ 0x1802524A4
 * Callers:
 *     ?PerfDataCollectionThread@GamingOverlayExperienceManager@@AEAAJXZ @ 0x180246FA0 (-PerfDataCollectionThread@GamingOverlayExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?CalcProcessorUtilityPercentage@Cpu@@QEAAN_K0@Z @ 0x180251FF4 (-CalcProcessorUtilityPercentage@Cpu@@QEAAN_K0@Z.c)
 *     ?ParseBuffer@Cpu@@QEAAJPEAXPEAKPEAPEAU_PCW_INSTANCE_BUFFER@@@Z @ 0x1802522BC (-ParseBuffer@Cpu@@QEAAJPEAXPEAKPEAPEAU_PCW_INSTANCE_BUFFER@@@Z.c)
 */

__int64 __fastcall Cpu::UpdateCpuQuery(Cpu *this, double *a2)
{
  void *v2; // rdx
  Cpu *v3; // rcx
  unsigned int v4; // edi
  __int64 v5; // r10
  struct _PCW_INSTANCE_BUFFER *v6; // rsi
  __int64 v7; // r12
  struct _PCW_INSTANCE_BUFFER *v8; // r14
  double *v9; // rdi
  int v10; // eax
  unsigned int *v11; // r15
  int v12; // ebx
  unsigned int *v13; // r13
  unsigned int *v14; // r15
  unsigned int *v15; // r13
  int v17; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v18; // [rsp+24h] [rbp-24h]
  _BYTE Destination[8]; // [rsp+28h] [rbp-20h] BYREF
  struct _PCW_INSTANCE_BUFFER *v20; // [rsp+30h] [rbp-18h] BYREF
  struct _PCW_INSTANCE_BUFFER *v21; // [rsp+38h] [rbp-10h] BYREF
  unsigned int v22; // [rsp+90h] [rbp+48h] BYREF
  double *v23; // [rsp+98h] [rbp+50h]
  unsigned int v24; // [rsp+A0h] [rbp+58h] BYREF
  int v25; // [rsp+A8h] [rbp+60h] BYREF

  v23 = a2;
  v2 = (void *)*((_QWORD *)this + 2);
  v20 = 0LL;
  v21 = 0LL;
  v25 = 0;
  v17 = 0;
  v4 = Cpu::ParseBuffer(this, v2, &v22, &v20);
  if ( !v4 )
  {
    v18 = Cpu::ParseBuffer(v3, *(void **)(v5 + 24), &v24, &v21);
    v4 = v18;
    if ( !v18 && v24 == v22 && v22 )
    {
      v6 = v20;
      v7 = v22;
      v8 = v21;
      v9 = v23;
      do
      {
        v10 = swscanf_s((const wchar_t *const)v6 + 8, L"%u,%u", &v17, &v25);
        v11 = (unsigned int *)((char *)v6 + *((unsigned int *)v6 + 2));
        v12 = v10;
        v13 = (unsigned int *)((char *)v8 + *((unsigned int *)v8 + 2));
        memcpy_s(Destination, 4uLL, v11 + 2, *((unsigned __int16 *)v11 + 3));
        v14 = (unsigned int *)((char *)v11 + *v11);
        v15 = (unsigned int *)((char *)v13 + *v13);
        if ( !v12 )
          *v9 = fmin(
                  100.0,
                  Cpu::CalcProcessorUtilityPercentage(
                    (Cpu *)*v14,
                    *((_QWORD *)v14 + 1) - *((_QWORD *)v15 + 1),
                    *(unsigned int *)((char *)v14 + *v14 + 8) - *(unsigned int *)((char *)v15 + *v15 + 8)));
        v8 = (struct _PCW_INSTANCE_BUFFER *)((char *)v8 + *(unsigned int *)v8);
        v6 = (struct _PCW_INSTANCE_BUFFER *)((char *)v6 + *(unsigned int *)v6);
        --v7;
      }
      while ( v7 );
      return v18;
    }
  }
  return v4;
}
