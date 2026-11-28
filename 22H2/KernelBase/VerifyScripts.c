/*
 * XREFs of VerifyScripts @ 0x1800F52F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall VerifyScripts(
        DWORD dwFlags,
        LPCWSTR lpLocaleScripts,
        int cchLocaleScripts,
        LPCWSTR lpTestScripts,
        int cchTestScripts)
{
  LPCWSTR v5; // rdi
  DWORD v6; // ebp
  __int64 v7; // r10
  ULONG v9; // ecx
  __int64 v10; // rax
  int v11; // ebx
  int v12; // edx
  LPCWSTR v13; // rcx
  int v14; // edx
  __int64 v15; // r8
  LPCWSTR v16; // rcx
  _WORD *v18; // rcx

  v5 = lpTestScripts;
  v6 = dwFlags & 1;
  LODWORD(v7) = cchLocaleScripts;
  if ( dwFlags < 2 )
  {
    if ( lpLocaleScripts )
    {
      v10 = -1LL;
      if ( cchLocaleScripts >= -1 )
      {
        if ( lpTestScripts )
        {
          v11 = cchTestScripts;
          if ( cchTestScripts >= -1 )
          {
            if ( cchLocaleScripts == -1 )
            {
              v7 = -1LL;
              do
                ++v7;
              while ( lpLocaleScripts[v7] );
            }
            if ( cchTestScripts == -1 )
            {
              do
                ++v10;
              while ( lpTestScripts[v10] );
              v11 = v10;
            }
            if ( (int)v7 > 0 && !lpLocaleScripts[(int)v7 - 1] )
              LODWORD(v7) = v7 - 1;
            if ( v11 > 0 && !lpTestScripts[v11 - 1] )
              --v11;
            v12 = 0;
            if ( (int)v7 - 4 <= 0 )
            {
LABEL_27:
              if ( v12 >= (int)v7 )
              {
                if ( v11 < 5 )
                {
LABEL_45:
                  if ( v11 <= 0 )
                    return 1;
                }
                else
                {
                  while ( 1 )
                  {
                    if ( !v6 || *v5 != 76 || v5[1] != 97 || v5[2] != 116 || v5[3] != 110 || v5[4] != 59 )
                    {
                      v14 = 0;
                      v15 = 0LL;
                      if ( (int)v7 > 0 )
                      {
                        v16 = lpLocaleScripts + 2;
                        do
                        {
                          if ( *v5 == *(v16 - 2)
                            && v5[1] == *(v16 - 1)
                            && v5[2] == *v16
                            && v5[3] == v16[1]
                            && v5[4] == v16[2] )
                          {
                            break;
                          }
                          v14 += 5;
                          v15 += 5LL;
                          v16 += 5;
                        }
                        while ( v15 < (int)v7 );
                      }
                      if ( v14 >= (int)v7 )
                        break;
                    }
                    v11 -= 5;
                    v5 += 5;
                    if ( v11 < 5 )
                      goto LABEL_45;
                  }
                  RtlSetLastWin32Error(0);
                  v18 = v5 + 2;
                  while ( (unsigned __int16)(*(v18 - 2) - 65) <= 0x19u
                       && (unsigned __int16)(*(v18 - 1) - 97) <= 0x19u
                       && (unsigned __int16)(*v18 - 97) <= 0x19u
                       && (unsigned __int16)(v18[1] - 97) <= 0x19u
                       && v18[2] == 59 )
                  {
                    v11 -= 5;
                    v18 += 5;
                    if ( v11 < 5 )
                    {
                      if ( v11 <= 0 )
                        return 0;
                      break;
                    }
                  }
                }
              }
            }
            else
            {
              v13 = lpLocaleScripts + 2;
              while ( (unsigned __int16)(*(v13 - 2) - 65) <= 0x19u
                   && (unsigned __int16)(*(v13 - 1) - 97) <= 0x19u
                   && (unsigned __int16)(*v13 - 97) <= 0x19u
                   && (unsigned __int16)(v13[1] - 97) <= 0x19u
                   && v13[2] == 59 )
              {
                v12 += 5;
                v13 += 5;
                if ( v12 >= (int)v7 - 4 )
                  goto LABEL_27;
              }
            }
          }
        }
      }
    }
    v9 = 87;
  }
  else
  {
    v9 = 1004;
  }
  RtlSetLastWin32Error(v9);
  return 0;
}
