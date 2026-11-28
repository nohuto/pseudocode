/*
 * XREFs of sub_1803B5064 @ 0x1803B5064
 * Callers:
 *     sub_1803BBE10 @ 0x1803BBE10 (sub_1803BBE10.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     SHELL32_241 @ 0x1800E5DF0 (SHELL32_241.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801FCE58 @ 0x1801FCE58 (sub_1801FCE58.c)
 *     sub_180363778 @ 0x180363778 (sub_180363778.c)
 *     sub_18057AA6C @ 0x18057AA6C (sub_18057AA6C.c)
 */

__int64 __fastcall sub_1803B5064(__int64 a1)
{
  signed int v1; // ebx
  __int64 v2; // rsi
  _QWORD *v4; // rcx
  unsigned __int16 v5; // dx
  __int64 v6; // rcx
  DWORD pcbBuffer; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  v2 = a1 + 1104;
  if ( !*(_QWORD *)(a1 + 1104) )
  {
    pcbBuffer = 257;
    if ( GetUserNameW((LPWSTR)(a1 + 44), &pcbBuffer) || (v1 = sub_1800B4744(), v1 >= 0) )
    {
      pcbBuffer = 257;
      v1 = SHELL32_241((LPWSTR)(a1 + 558), &pcbBuffer);
      if ( v1 < 0 )
      {
        v4 = off_1806FE008;
        if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 4) != 0 )
        {
          v5 = 200;
          goto LABEL_21;
        }
      }
      else
      {
        pcbBuffer = 16;
        if ( GetComputerNameW((LPWSTR)(a1 + 1072), &pcbBuffer) || (v1 = sub_1800B4744(), v1 >= 0) )
        {
          v1 = sub_18057AA6C(v6, v2);
          if ( v1 < 0 )
          {
            v4 = off_1806FE008;
            if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 4) != 0 )
            {
              v5 = 198;
              goto LABEL_21;
            }
          }
          else
          {
            sub_180363778((_QWORD *)(a1 + 1112));
          }
        }
        else
        {
          v4 = off_1806FE008;
          if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 4) != 0 )
          {
            v5 = 199;
            goto LABEL_21;
          }
        }
      }
    }
    else
    {
      v4 = off_1806FE008;
      if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 4) != 0 )
      {
        v5 = 201;
LABEL_21:
        sub_1801FCE58(v4[12], v5, (__int64)&unk_180661490, v1);
      }
    }
  }
  return (unsigned int)v1;
}
