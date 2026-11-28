/*
 * XREFs of AlePostProcessClassify @ 0x1C012EAE0
 * Callers:
 *     <none>
 * Callees:
 *     _tlgKeywordOn @ 0x1C0049AAC (_tlgKeywordOn.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 */

char __fastcall AlePostProcessClassify(
        void (__fastcall *a1)(__int64, __int64, __int64, __int64, __int64, __int64, __int64),
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        int a8,
        __int64 a9,
        __int64 a10,
        __int64 a11)
{
  char v13; // bl
  __int64 v14; // r10
  unsigned __int16 v15; // ax
  unsigned int v16; // r9d
  __int64 v17; // r11
  unsigned int v18; // r10d

  v13 = 1;
  if ( *(_BYTE *)(a6 + 65) )
  {
    v14 = a7;
    if ( a7 )
    {
      do
      {
        if ( *(_QWORD *)(v14 + 24) == *(_QWORD *)a9 )
          break;
        v14 = *(_QWORD *)(v14 + 80);
      }
      while ( v14 );
      if ( v14 )
      {
        if ( *(_BYTE *)(v14 + 1) )
        {
          if ( *(_BYTE *)(v14 + 36)
            && (!*(_BYTE *)(v14 + 3) || *(_QWORD *)(v14 + 8) == a4 || (*(_DWORD *)(v14 + 16) & 1) == 0) )
          {
            LOBYTE(v15) = a11;
            *(_OWORD *)a11 = *(_OWORD *)(v14 + 40);
            *(_OWORD *)(a11 + 16) = *(_OWORD *)(v14 + 56);
            *(_QWORD *)(a11 + 32) = *(_QWORD *)(v14 + 72);
            return v15;
          }
        }
        else if ( *(_BYTE *)(v14 + 3) && (*(_QWORD *)(v14 + 8) == a4 || (*(_DWORD *)(v14 + 16) & 1) == 0) )
        {
          LOBYTE(v15) = a11;
          *(_DWORD *)a11 = 4098;
          return v15;
        }
      }
    }
  }
  a1(a2, a3, a4, a5, a9, a10, a11);
  v15 = *(_WORD *)a2 - 66;
  if ( v15 > 1u )
    return v15;
  v16 = dword_1C01FE848;
  v17 = 4LL;
  v18 = 5;
  LOBYTE(v15) = (unsigned int)dword_1C01FE848 > 5 && tlgKeywordOn((__int64)&dword_1C01FE848, 4LL);
  if ( (_BYTE)v15 )
  {
LABEL_30:
    LOBYTE(v15) = WfpCalloutDiagTraceConnectRedirectClassify(
                    v18,
                    *(_QWORD *)(a3 + 112),
                    (unsigned int)v17 & *(_DWORD *)(*(_QWORD *)(a2 + 8) + 152LL),
                    *(unsigned __int16 *)(*(_QWORD *)(a2 + 8) + 88LL),
                    *(_DWORD *)(a9 + 44),
                    a6,
                    a11);
    return v15;
  }
  if ( v16 <= (unsigned int)v17 || (LOBYTE(v15) = tlgKeywordOn((__int64)&dword_1C01FE848, v17), !(_BYTE)v15) )
    v13 = 0;
  if ( v13 && (*(_DWORD *)a11 == 4097 || !*(_DWORD *)(a11 + 24)) )
  {
    v18 = v17;
    goto LABEL_30;
  }
  return v15;
}
