/*
 * XREFs of sub_18052DFE4 @ 0x18052DFE4
 * Callers:
 *     sub_18052DAC8 @ 0x18052DAC8 (sub_18052DAC8.c)
 * Callees:
 *     sub_1800AF960 @ 0x1800AF960 (sub_1800AF960.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18052D744 @ 0x18052D744 (sub_18052D744.c)
 *     sub_180543FC8 @ 0x180543FC8 (sub_180543FC8.c)
 *     sub_180544174 @ 0x180544174 (sub_180544174.c)
 */

__int64 __fastcall sub_18052DFE4(__int64 a1)
{
  signed int v1; // ebx
  WCHAR *v2; // rax
  __int64 v3; // rcx
  __int64 v4; // rax
  WCHAR *v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  char *v8; // r9
  WCHAR v9; // ax
  WCHAR *v10; // rax
  __int64 v11; // rcx
  WCHAR *v12; // rax
  __int64 v13; // rax
  WCHAR *v14; // rcx
  __int64 v15; // rdi
  __int64 v16; // rdx
  char *v17; // r8
  WCHAR v18; // ax
  WCHAR *v19; // rax
  WCHAR FileName[264]; // [rsp+20h] [rbp-438h] BYREF
  _BYTE v22[528]; // [rsp+230h] [rbp-228h] BYREF

  v1 = -2147024809;
  if ( a1 )
  {
    v1 = sub_180543FC8(a1, v22);
    if ( v1 >= 0 )
    {
      v1 = sub_180544174(FileName);
      if ( v1 >= 0 )
      {
        v2 = FileName;
        v3 = 260LL;
        do
        {
          if ( !*v2 )
            break;
          ++v2;
          --v3;
        }
        while ( v3 );
        v1 = v3 == 0 ? 0x80070057 : 0;
        if ( v3 )
          v4 = 260 - v3;
        else
          v4 = 0LL;
        if ( v3 )
        {
          v5 = &FileName[v4];
          v6 = 260 - v4;
          if ( v4 != 260 )
          {
            v7 = 2147483646LL;
            v8 = (char *)((char *)L"\\" - (char *)v5);
            do
            {
              if ( !v7 )
                break;
              v9 = *(WCHAR *)((char *)v5 + (_QWORD)v8);
              if ( !v9 )
                break;
              *v5 = v9;
              --v7;
              ++v5;
              --v6;
            }
            while ( v6 );
          }
          v10 = v5 - 1;
          if ( v6 )
            v10 = v5;
          v1 = v6 == 0 ? 0x8007007A : 0;
          *v10 = 0;
        }
        if ( v1 >= 0 )
        {
          v1 = sub_1800AF960(FileName, 260LL, (__int64)v22);
          if ( v1 >= 0 )
          {
            v11 = 260LL;
            v12 = FileName;
            do
            {
              if ( !*v12 )
                break;
              ++v12;
              --v11;
            }
            while ( v11 );
            v1 = v11 == 0 ? 0x80070057 : 0;
            if ( v11 )
              v13 = 260 - v11;
            else
              v13 = 0LL;
            if ( v11 )
            {
              v14 = &FileName[v13];
              v15 = 260 - v13;
              if ( 260 != v13 )
              {
                v16 = 2147483646LL;
                v17 = (char *)((char *)L".dat" - (char *)v14);
                do
                {
                  if ( !v16 )
                    break;
                  v18 = *(WCHAR *)((char *)v14 + (_QWORD)v17);
                  if ( !v18 )
                    break;
                  *v14 = v18;
                  --v16;
                  ++v14;
                  --v15;
                }
                while ( v15 );
              }
              v19 = v14 - 1;
              if ( v15 )
                v19 = v14;
              v1 = v15 == 0 ? 0x8007007A : 0;
              *v19 = 0;
            }
            if ( v1 >= 0 && !DeleteFileW(FileName) && GetLastError() != 2 )
            {
              v1 = sub_18052D744(FileName);
              if ( v1 >= 0 && !DeleteFileW(FileName) )
                return (unsigned int)sub_1800B4744();
            }
          }
        }
      }
    }
  }
  return (unsigned int)v1;
}
