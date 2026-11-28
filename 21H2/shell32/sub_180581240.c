/*
 * XREFs of sub_180581240 @ 0x180581240
 * Callers:
 *     sub_180079CF0 @ 0x180079CF0 (sub_180079CF0.c)
 * Callees:
 *     sub_180079434 @ 0x180079434 (sub_180079434.c)
 *     sub_180079DB0 @ 0x180079DB0 (sub_180079DB0.c)
 *     sub_18007A3C4 @ 0x18007A3C4 (sub_18007A3C4.c)
 *     sub_18007A6E8 @ 0x18007A6E8 (sub_18007A6E8.c)
 *     sub_180581330 @ 0x180581330 (sub_180581330.c)
 */

__int64 __fastcall sub_180581240(DirectUI::Element *a1)
{
  int v2; // r14d
  int v3; // esi
  INT v4; // ebx
  LONG v5; // ecx
  LONG v6; // eax
  INT v8; // [rsp+48h] [rbp+28h] BYREF
  LONG v9; // [rsp+50h] [rbp+30h] BYREF

  v2 = sub_180581330(a1, &v8);
  if ( v2 >= 0 )
  {
    v3 = v8;
    if ( v8 )
    {
      v2 = sub_18007A6E8((__int64)a1, &v8);
      if ( v2 >= 0 )
      {
        v4 = sub_18007A3C4(a1);
        v2 = sub_180079DB0((__int64)a1, &v9);
        if ( v2 >= 0 )
        {
          if ( v3 >= 0 )
          {
            v5 = *((_DWORD *)a1 + 68);
            v4 = v8;
            if ( v5 )
            {
              v6 = v9;
              if ( v9 < v5 )
              {
LABEL_15:
                sub_180079434((__int64)a1, v4);
                *((_DWORD *)a1 + 71) = 1;
                return (unsigned int)v2;
              }
              *((_DWORD *)a1 + 68) = 0;
              v4 += v6 - v5;
            }
            else
            {
              v4 = v3 + v8;
            }
          }
          else if ( v8 + v3 > v4 )
          {
            v4 = v8 + v3;
          }
          else if ( !*((_DWORD *)a1 + 68) )
          {
            *((_DWORD *)a1 + 68) = v4 + v9 - v8 - v3;
          }
          v8 = v4;
          goto LABEL_15;
        }
      }
    }
  }
  return (unsigned int)v2;
}
