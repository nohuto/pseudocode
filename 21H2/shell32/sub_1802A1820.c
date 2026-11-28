/*
 * XREFs of sub_1802A1820 @ 0x1802A1820
 * Callers:
 *     sub_180089A60 @ 0x180089A60 (sub_180089A60.c)
 *     sub_18008CE80 @ 0x18008CE80 (sub_18008CE80.c)
 *     sub_18008D2E0 @ 0x18008D2E0 (sub_18008D2E0.c)
 *     sub_18008D6BC @ 0x18008D6BC (sub_18008D6BC.c)
 *     sub_18008FA70 @ 0x18008FA70 (sub_18008FA70.c)
 *     sub_180097750 @ 0x180097750 (sub_180097750.c)
 *     sub_180097C9C @ 0x180097C9C (sub_180097C9C.c)
 *     sub_180099830 @ 0x180099830 (sub_180099830.c)
 * Callees:
 *     sub_180011A70 @ 0x180011A70 (sub_180011A70.c)
 *     sub_18003EE20 @ 0x18003EE20 (sub_18003EE20.c)
 *     sub_180047A80 @ 0x180047A80 (sub_180047A80.c)
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_180049F60 @ 0x180049F60 (sub_180049F60.c)
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall sub_1802A1820(__int64 *a1, __int64 a2)
{
  __int64 v2; // rsi
  int v5; // edi
  _QWORD *v6; // rax
  _QWORD *v7; // rbx
  _QWORD *v8; // rax
  __int64 v9; // r9
  int v10; // eax
  void *v11; // rcx

  v2 = a2;
  if ( !a2 )
    return 2147942487LL;
  v5 = -2147467259;
  v6 = sub_180049F60(10);
  *a1 = (__int64)v6;
  if ( v6 )
  {
    v7 = sub_180049F60(10);
    if ( v7 )
    {
      v5 = 0;
      do
      {
        if ( v5 < 0 )
          break;
        v8 = sub_180114470(0x10uLL);
        v9 = (__int64)v8;
        if ( v8 )
        {
          v8[1] = 0LL;
          *v8 = v2 + 32;
        }
        else
        {
          v9 = 0LL;
        }
        if ( !v9 )
          v5 = -2147024882;
        if ( !v5 )
        {
          do
          {
            LOBYTE(v10) = sub_180011A70((__int64 ***)v9);
            if ( v10 )
              break;
            sub_18011498C(v11);
            if ( *(int *)v7 <= 0 )
              v9 = 0LL;
            else
              v9 = sub_180047A80((__int64)v7, *(_DWORD *)v7 - 1);
            if ( !v9 )
              v5 = 1;
            v2 &= -(__int64)(v9 != 0);
          }
          while ( !v5 );
          if ( !v5 )
          {
            v2 = (*(_QWORD *)(v9 + 8) + 8LL) & -(__int64)(*(_QWORD *)(v9 + 8) != 0LL);
            if ( (unsigned int)sub_18003EE20((__int64)v7, 0x7FFFFFFF, v9) == -1 )
            {
              v5 = -2147024882;
            }
            else if ( (unsigned int)sub_18003EE20(*a1, 0x7FFFFFFF, v2) == -1 )
            {
              v5 = -2147024882;
            }
          }
        }
      }
      while ( v2 );
      sub_180049370(v7, (unsigned int (__fastcall *)(_QWORD, __int64))sub_1802A2F00, 0LL);
    }
  }
  return (unsigned int)v5;
}
