/*
 * XREFs of _LUAIsElevatedTokenEx@24 @ 0x69927E26
 * Callers:
 *     ?GetProcessElevationStates@@YGJPAW4LuaElevationStates@@@Z @ 0x69927D33 (-GetProcessElevationStates@@YGJPAW4LuaElevationStates@@@Z.c)
 * Callees:
 *     _LUAIsElevatedToken@12 @ 0x69927F8E (_LUAIsElevatedToken@12.c)
 */

NTSTATUS __fastcall LUAIsElevatedTokenEx(
        HANDLE TokenHandle,
        _DWORD *a2,
        _DWORD *a3,
        _DWORD *a4,
        _DWORD *a5,
        _DWORD *a6)
{
  _DWORD *v7; // ebx
  NTSTATUS v8; // edi
  _DWORD *v10; // esi
  int v11; // ebx
  _DWORD *v12; // ecx
  int v13; // edx
  SIZE_T v14; // [esp-4h] [ebp-24h]
  int v17; // [esp+10h] [ebp-10h]
  int v18; // [esp+14h] [ebp-Ch]
  ULONG ReturnLength; // [esp+18h] [ebp-8h] BYREF
  int v20; // [esp+1Ch] [ebp-4h]

  *a4 = 0;
  v18 = 0;
  v20 = 0;
  if ( a5 )
    *a5 = 0;
  v7 = a6;
  if ( a6 )
    *a6 = 0;
  v8 = LUAIsElevatedToken(TokenHandle, (int)a3);
  if ( v8 >= 0 )
  {
    if ( *a2 )
    {
      if ( *a3 )
      {
        v8 = NtQueryInformationToken(TokenHandle, TokenSecurityAttributes, 0, 0, &ReturnLength);
        if ( v8 == -1073741789 )
        {
          LODWORD(v14) = ReturnLength;
          v10 = LocalAlloc(0x40u, v14);
          if ( v10 )
          {
            v8 = NtQueryInformationToken(TokenHandle, TokenSecurityAttributes, v10, ReturnLength, &ReturnLength);
            if ( v8 >= 0 )
            {
              v17 = 0;
              if ( v10[1] )
              {
                v11 = 0;
                while ( 1 )
                {
                  if ( !RtlCompareUnicodeString(&stru_6980AEA4, (PCUNICODE_STRING)(v11 + v10[2]), 1u) )
                  {
                    v12 = a4;
                    v7 = a6;
                    v13 = 1;
                    *a4 = 1;
                    goto LABEL_22;
                  }
                  if ( !RtlCompareUnicodeString(&stru_6980AEBC, (PCUNICODE_STRING)(v11 + v10[2]), 1u) )
                  {
                    v12 = a4;
                    v7 = a6;
                    *a4 = 1;
                    goto LABEL_21;
                  }
                  if ( !RtlCompareUnicodeString(&stru_6980AEAC, (PCUNICODE_STRING)(v11 + v10[2]), 1u) )
                    break;
                  if ( !RtlCompareUnicodeString(&stru_6980AEB4, (PCUNICODE_STRING)(v11 + v10[2]), 1u) )
                    goto LABEL_28;
LABEL_18:
                  v11 += 24;
                  if ( (unsigned int)++v17 >= v10[1] )
                  {
                    v7 = a6;
                    goto LABEL_20;
                  }
                }
                v20 = 1;
LABEL_28:
                v18 = 1;
                goto LABEL_18;
              }
LABEL_20:
              v12 = a4;
LABEL_21:
              v13 = v20;
LABEL_22:
              if ( a5 && v18 && !*v12 )
                *a5 = 1;
              if ( v7 && v13 )
                *v7 = 1;
            }
            LocalFree(v10);
          }
          else
          {
            return -1073741801;
          }
        }
      }
    }
  }
  return v8;
}
