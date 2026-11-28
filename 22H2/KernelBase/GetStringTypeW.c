/*
 * XREFs of GetStringTypeW @ 0x180037580
 * Callers:
 *     CharPrevW @ 0x180037500 (CharPrevW.c)
 *     IsCharAlphaW @ 0x18007EF60 (IsCharAlphaW.c)
 *     IsCharAlphaNumericW @ 0x180086BE0 (IsCharAlphaNumericW.c)
 *     IsCharLowerW @ 0x1800DFFB0 (IsCharLowerW.c)
 *     IsCharUpperW @ 0x1800E0010 (IsCharUpperW.c)
 *     IsCharAlphaA @ 0x1800E0130 (IsCharAlphaA.c)
 *     IsCharAlphaNumericA @ 0x1800E01D0 (IsCharAlphaNumericA.c)
 *     IsCharLowerA @ 0x1800E0270 (IsCharLowerA.c)
 *     IsCharUpperA @ 0x1800E02F0 (IsCharUpperA.c)
 *     GetStringTypeA @ 0x1800EA7C0 (GetStringTypeA.c)
 * Callees:
 *     SetLastError_0 @ 0x180013810 (SetLastError_0.c)
 *     NlsStrLenW @ 0x18001591C (NlsStrLenW.c)
 */

BOOL __stdcall GetStringTypeW(DWORD dwInfoType, LPCWCH lpSrcStr, int cchSrc, LPWORD lpCharType)
{
  int v4; // eax
  DWORD v6; // r10d
  __int64 v7; // r11
  signed __int64 v8; // rbx
  unsigned int v9; // eax
  signed __int64 v11; // rbx
  unsigned int v12; // eax
  DWORD v13; // ecx
  signed __int64 v14; // rbx
  unsigned int v15; // eax

  v4 = cchSrc;
  v6 = dwInfoType;
  if ( lpSrcStr && cchSrc && lpCharType && lpSrcStr != lpCharType )
  {
    if ( cchSrc <= -1 )
      v4 = NlsStrLenW(lpSrcStr) + 1;
    v7 = v4;
    switch ( v6 )
    {
      case 1u:
        if ( v4 > 0 )
        {
          v8 = (char *)lpSrcStr - (char *)lpCharType;
          do
          {
            v9 = *(LPWORD)((char *)lpCharType++ + v8);
            *(lpCharType - 1) = *(_WORD *)(qword_1802B8270
                                         + 6LL
                                         * *(unsigned __int8 *)((v9 & 0xF)
                                                              + qword_1802B8278
                                                              + *(unsigned __int16 *)(qword_1802B8278
                                                                                    + 2
                                                                                    * (((unsigned __int64)(unsigned __int8)v9 >> 4)
                                                                                     + ((unsigned __int64)*(unsigned __int16 *)(qword_1802B8278 + 2 * ((unsigned __int64)v9 >> 8)) >> 1)))));
            --v7;
          }
          while ( v7 );
        }
        return 1;
      case 4u:
        if ( v4 > 0 )
        {
          v11 = (char *)lpSrcStr - (char *)lpCharType;
          do
          {
            v12 = *(LPWORD)((char *)lpCharType++ + v11);
            *(lpCharType - 1) = *(_WORD *)(qword_1802B8270
                                         + 6LL
                                         * *(unsigned __int8 *)((v12 & 0xF)
                                                              + qword_1802B8278
                                                              + *(unsigned __int16 *)(qword_1802B8278
                                                                                    + 2
                                                                                    * (((unsigned __int64)(unsigned __int8)v12 >> 4)
                                                                                     + ((unsigned __int64)*(unsigned __int16 *)(qword_1802B8278 + 2 * ((unsigned __int64)v12 >> 8)) >> 1))))
                                         + 4);
            --v7;
          }
          while ( v7 );
        }
        return 1;
      case 2u:
        if ( v4 > 0 )
        {
          v14 = (char *)lpSrcStr - (char *)lpCharType;
          do
          {
            v15 = *(LPWORD)((char *)lpCharType++ + v14);
            *(lpCharType - 1) = *(_WORD *)(qword_1802B8270
                                         + 6LL
                                         * *(unsigned __int8 *)((v15 & 0xF)
                                                              + qword_1802B8278
                                                              + *(unsigned __int16 *)(qword_1802B8278
                                                                                    + 2
                                                                                    * (((unsigned __int64)(unsigned __int8)v15 >> 4)
                                                                                     + ((unsigned __int64)*(unsigned __int16 *)(qword_1802B8278 + 2 * ((unsigned __int64)v15 >> 8)) >> 1))))
                                         + 2);
            --v7;
          }
          while ( v7 );
        }
        return 1;
    }
    v13 = 1004;
  }
  else
  {
    v13 = 87;
  }
  SetLastError_0(v13);
  return 0;
}
