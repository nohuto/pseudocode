/*
 * XREFs of WfpAlePreClassifyForLayer @ 0x1C013E1D8
 * Callers:
 *     AleProcessPreclassifyReauth @ 0x1C012ECD4 (AleProcessPreclassifyReauth.c)
 *     WfpAlepAuthOutboundFlowSwizzleDestinationInformation @ 0x1C0136238 (WfpAlepAuthOutboundFlowSwizzleDestinationInformation.c)
 * Callees:
 *     WfpReportError @ 0x1C0010E44 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C008519C (WfpReportSysErrorAsNtStatus.c)
 */

__int64 __fastcall WfpAlePreClassifyForLayer(
        __int16 a1,
        _DWORD *a2,
        __int16 *a3,
        _DWORD *a4,
        __int16 *a5,
        int a6,
        _QWORD *a7,
        _DWORD *a8)
{
  __int64 v12; // rbx
  __int64 v13; // rcx
  __int16 v14; // ax
  int v15; // ecx
  __int128 v16; // xmm0
  int v17; // ecx
  int v18; // eax
  __int64 v19; // rcx
  __int128 v21; // [rsp+20h] [rbp-20h] BYREF
  _WORD v22[2]; // [rsp+30h] [rbp-10h] BYREF
  int v23; // [rsp+34h] [rbp-Ch]
  __int128 *v24; // [rsp+38h] [rbp-8h]

  v22[1] = 0;
  *a7 = 0LL;
  v12 = 0LL;
  if ( a8 )
    *a8 = 0;
  if ( (unsigned int)KfdIsLayerEmpty((unsigned __int16)a6) )
    return v12;
  v22[0] = a6;
  v23 = word_1C01CAC98[2 * a6 - 164];
  v24 = &v21;
  v21 = 0LL;
  switch ( a6 )
  {
    case 'R':
      goto LABEL_24;
    case 'S':
      goto LABEL_16;
    case 'T':
      goto LABEL_14;
    case 'U':
LABEL_11:
      if ( !a5 )
        return v12;
      v13 = 2LL * word_1C01CAC98[2 * a6 - 163];
      *(_DWORD *)&v22[8 * word_1C01CAC98[2 * a6 - 163] - 8] = 2;
      v14 = *a5;
      goto LABEL_13;
    case 'V':
LABEL_24:
      if ( !a2 )
        return v12;
      v17 = 3;
      if ( a1 != 2 )
        v17 = 11;
      if ( *a2 != v17 )
        return v12;
      v16 = *(_OWORD *)a2;
      goto LABEL_26;
    case 'W':
LABEL_16:
      if ( !a4 )
        return v12;
      v15 = 3;
      if ( a1 != 2 )
        v15 = 11;
      if ( *a4 != v15 )
        return v12;
      v16 = *(_OWORD *)a4;
LABEL_26:
      *(_OWORD *)&v22[8 * word_1C01CAC98[2 * a6 - 163] - 8] = v16;
      goto LABEL_27;
  }
  if ( a6 != 88 )
    goto LABEL_11;
LABEL_14:
  if ( !a3 )
    return v12;
  v13 = 2LL * word_1C01CAC98[2 * a6 - 163];
  *(_DWORD *)&v22[8 * word_1C01CAC98[2 * a6 - 163] - 8] = 2;
  v14 = *a3;
LABEL_13:
  v22[4 * v13 - 4] = __ROR2__(v14, 8);
LABEL_27:
  v18 = KfdPreClassify((unsigned __int16)a6, v22, a7, word_1C01CAC98);
  if ( v18 )
  {
    v12 = WfpReportSysErrorAsNtStatus(v19, (int)"KfdPreClassify", v18);
  }
  else
  {
    if ( !a8 )
      return v12;
    *a8 = 1;
  }
  if ( v12 )
    WfpReportError(v12, (int)"WfpAlePreClassifyForLayer");
  return v12;
}
