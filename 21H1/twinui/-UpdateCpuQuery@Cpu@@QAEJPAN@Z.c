/*
 * XREFs of ?UpdateCpuQuery@Cpu@@QAEJPAN@Z @ 0x1027A97D
 * Callers:
 *     ?PerfDataCollectionThread@GamingOverlayExperienceManager@@AAEJXZ @ 0x10272415 (-PerfDataCollectionThread@GamingOverlayExperienceManager@@AAEJXZ.c)
 * Callees:
 *     ?CalcProcessorUtilityPercentage@Cpu@@QAEN_K0@Z @ 0x1027A55A (-CalcProcessorUtilityPercentage@Cpu@@QAEN_K0@Z.c)
 *     ?ParseBuffer@Cpu@@QAEJPAXPAKPAPAU_PCW_INSTANCE_BUFFER@@@Z @ 0x1027A7F5 (-ParseBuffer@Cpu@@QAEJPAXPAKPAPAU_PCW_INSTANCE_BUFFER@@@Z.c)
 */

int __thiscall Cpu::UpdateCpuQuery(void **this, double *a2)
{
  int result; // eax
  Cpu *v4; // ecx
  struct _PCW_INSTANCE_BUFFER *v5; // esi
  int v6; // ebx
  char *v7; // edi
  _DWORD *v8; // esi
  char *v9; // edi
  char *v10; // esi
  unsigned __int64 v11; // kr00_8
  double v12; // st7
  struct _PCW_INSTANCE_BUFFER *v13; // eax
  bool v14; // zf
  rsize_t v15; // [esp-24h] [ebp-48h]
  rsize_t v16; // [esp-18h] [ebp-3Ch]
  char Destination[4]; // [esp+4h] [ebp-20h] BYREF
  int v18; // [esp+8h] [ebp-1Ch] BYREF
  int v19; // [esp+Ch] [ebp-18h] BYREF
  unsigned int v20; // [esp+10h] [ebp-14h] BYREF
  unsigned int v21; // [esp+14h] [ebp-10h] BYREF
  struct _PCW_INSTANCE_BUFFER *v22; // [esp+18h] [ebp-Ch] BYREF
  int v23; // [esp+1Ch] [ebp-8h]
  struct _PCW_INSTANCE_BUFFER *v24; // [esp+20h] [ebp-4h] BYREF

  v24 = 0;
  v22 = 0;
  v19 = 0;
  v18 = 0;
  result = Cpu::ParseBuffer((Cpu *)this, this[2], &v20, &v24);
  if ( !result )
  {
    result = Cpu::ParseBuffer(v4, this[3], &v21, &v22);
    v23 = result;
    if ( !result )
    {
      if ( v21 == v20 && v20 )
      {
        v5 = v24;
        v21 = (unsigned int)v24;
        v24 = v22;
        do
        {
          v6 = _swscanf_s((const wchar_t *const)v5 + 8, L"%u,%u", &v18, &v19);
          v7 = (char *)v5 + *((_DWORD *)v5 + 2);
          v8 = (_DWORD *)((char *)v24 + *((_DWORD *)v24 + 2));
          HIDWORD(v15) = v7 + 8;
          LODWORD(v15) = 4;
          _memcpy_s(Destination, v15, (const void *const)*((unsigned __int16 *)v7 + 3), v16);
          v9 = &v7[*(_DWORD *)v7];
          v10 = (char *)v8 + *v8;
          v11 = *((_QWORD *)v9 + 1) - *((_QWORD *)v10 + 1);
          v12 = Cpu::CalcProcessorUtilityPercentage(
                  (Cpu *)v11,
                  v11,
                  (unsigned int)(*(_DWORD *)&v9[*(_DWORD *)v9 + 8] - *(_DWORD *)&v10[*(_DWORD *)v10 + 8]));
          if ( !v6 )
          {
            if ( v12 > 100.0 )
              v12 = 100.0;
            *a2 = v12;
          }
          v13 = (struct _PCW_INSTANCE_BUFFER *)((char *)v24 + *(_DWORD *)v24);
          v5 = (struct _PCW_INSTANCE_BUFFER *)(*(_DWORD *)v21 + v21);
          v14 = v20-- == 1;
          v24 = v13;
          v21 = (unsigned int)v5;
        }
        while ( !v14 );
      }
      return v23;
    }
  }
  return result;
}
