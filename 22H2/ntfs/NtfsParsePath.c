/*
 * XREFs of NtfsParsePath @ 0x1C0151A00
 * Callers:
 *     NtfsParseNameForCreate @ 0x1C01517AC (NtfsParseNameForCreate.c)
 * Callees:
 *     NtfsParseName @ 0x1C0151B44 (NtfsParseName.c)
 */

__int64 __fastcall NtfsParsePath(UNICODE_STRING *a1, char a2, __int64 a3, int *a4, PUNICODE_STRING RemainingName)
{
  unsigned int v5; // ebx
  UNICODE_STRING v7; // xmm1
  __int16 v8; // ax
  char v10; // r15
  _WORD *v11; // xmm0_8
  unsigned __int16 v12; // ax
  _UNICODE_STRING *v13; // r14
  USHORT Length; // r12
  __int64 v15; // rdx
  int v16; // eax
  __int16 v18; // cx
  __int16 v19; // dx
  bool v20; // zf
  __int16 v21; // ax
  PUNICODE_STRING v22; // rcx
  _UNICODE_STRING FirstName; // [rsp+20h] [rbp-20h] BYREF
  UNICODE_STRING Path; // [rsp+30h] [rbp-10h] BYREF
  char v25; // [rsp+78h] [rbp+38h] BYREF

  v25 = a2;
  v5 = 0;
  FirstName = 0LL;
  *a4 = 0;
  v7 = *a1;
  v25 = 0;
  v8 = 2;
  v10 = 1;
  v11 = (_WORD *)_mm_srli_si128((__m128i)v7, 8).m128i_u64[0];
  *(_QWORD *)(a3 + 8) = v11;
  if ( *v11 != 92 )
    v8 = 0;
  *(_WORD *)a3 = v8;
  *(_WORD *)(a3 + 2) = v8;
  v12 = _mm_cvtsi128_si32((__m128i)v7);
  if ( *(_WORD *)a3 == v12 )
  {
    v22 = RemainingName;
    RemainingName->Length = 0;
    v22->Buffer = &v11[(unsigned __int64)v12 >> 1];
    return 0LL;
  }
  else
  {
    v13 = RemainingName;
    while ( 1 )
    {
      Path = v7;
      FsRtlDissectName(&Path, &FirstName, v13);
      Length = v13->Length;
      Path = FirstName;
      if ( !(unsigned __int8)NtfsParseName(&Path, v15, &v25, a4) )
        return 3 - (unsigned int)(v25 != 0);
      v16 = *a4;
      if ( *a4 != 1 )
        break;
      v18 = *((_WORD *)a4 + 4);
      v19 = *((_WORD *)a4 + 5);
      v20 = v18 == v19;
      if ( v18 != v19 )
        goto LABEL_16;
      v21 = FirstName.Length + *(_WORD *)a3;
      if ( v10 )
        v10 = 0;
      else
        v21 += 2;
      *(_WORD *)a3 = v21;
      *(_WORD *)(a3 + 2) = v21;
      v7 = *v13;
      if ( !Length )
      {
        v20 = v18 == v19;
LABEL_16:
        LOBYTE(v5) = !v20;
        return v5;
      }
    }
    if ( (v16 & 8) != 0 )
      return 5;
    else
      return (v16 & 1) != 0 ? 1 : 4;
  }
}
