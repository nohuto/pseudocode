/*
 * XREFs of NtfsCorruptLogHeaderOffset @ 0x1C0178588
 * Callers:
 *     NtfsFormatCorruptLog @ 0x1C01780D8 (NtfsFormatCorruptLog.c)
 *     NtfsUpdateCorruptLogHeader @ 0x1C01FF050 (NtfsUpdateCorruptLogHeader.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsCorruptLogHeaderOffset(__int64 a1, char a2, unsigned int a3)
{
  __int64 v3; // r9
  unsigned __int64 v4; // rax
  int v5; // edx
  __int64 v6; // rcx

  if ( a2 )
    v3 = *(_QWORD *)(a1 + 176);
  else
    v3 = *(_QWORD *)(a1 + 184);
  v4 = -(__int64)(a2 != 0) & 0xFFFFFFFFFFFFFFB8uLL;
  v5 = *(_DWORD *)(v4 + a1 + 7184);
  if ( (a3 & 1) != 0 )
    v6 = *(_QWORD *)(v3 + 32) - (unsigned int)(v5 * (*(_DWORD *)(v4 + a1 + 7188) >> 1));
  else
    v6 = *(unsigned int *)(v4 + a1 + 7184);
  return v6 + v5 * (a3 >> 1);
}
