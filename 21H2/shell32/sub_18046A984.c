/*
 * XREFs of sub_18046A984 @ 0x18046A984
 * Callers:
 *     sub_180469304 @ 0x180469304 (sub_180469304.c)
 *     sub_18046A930 @ 0x18046A930 (sub_18046A930.c)
 *     sub_18046C2DC @ 0x18046C2DC (sub_18046C2DC.c)
 * Callees:
 *     sub_18046A8B4 @ 0x18046A8B4 (sub_18046A8B4.c)
 *     sub_18046AC10 @ 0x18046AC10 (sub_18046AC10.c)
 *     sub_18046AC80 @ 0x18046AC80 (sub_18046AC80.c)
 *     sub_18046AE34 @ 0x18046AE34 (sub_18046AE34.c)
 *     sub_18046AFB0 @ 0x18046AFB0 (sub_18046AFB0.c)
 *     sub_18046B098 @ 0x18046B098 (sub_18046B098.c)
 *     sub_18046CA9C @ 0x18046CA9C (sub_18046CA9C.c)
 */

__int64 __fastcall sub_18046A984(__int64 a1, int a2, unsigned int a3)
{
  __int64 result; // rax
  DWORD v6; // edx

  result = 2555907LL;
  switch ( a2 )
  {
    case -2147024893:
      return 2150039588LL;
    case -2147024891:
      result = sub_18046CA9C(a1, *(_QWORD *)(a1 + 272));
      if ( (_DWORD)result == 2555907 )
      {
        result = sub_18046AE34(a1, a3);
        if ( (_DWORD)result == 2555907 )
        {
          result = sub_18046A8B4(a1);
          if ( (_DWORD)result == 2555907 )
          {
            v6 = *(_DWORD *)(a1 + 816);
            if ( v6 != -1 )
            {
              SetFileAttributesW(*(LPCWSTR *)(a1 + 272), v6);
              *(_DWORD *)(a1 + 816) = -1;
            }
            result = sub_18046B098(a1);
            if ( (_DWORD)result == 2555907 )
            {
              if ( (a3 & 2) != 0 )
                return 2150039586LL;
              result = sub_18046AFB0(a1);
              if ( (_DWORD)result == 2555907 )
                return 2150039586LL;
            }
          }
        }
      }
      break;
    case -2147024864:
      result = sub_18046AE34(a1, a3);
      if ( (_DWORD)result == 2555907 )
        return 2150039592LL;
      break;
    case -2147024816:
LABEL_14:
      result = sub_18046AE34(a1, a3);
      if ( (_DWORD)result == 2555907 )
      {
        result = sub_18046B098(a1);
        if ( (_DWORD)result == 2555907 && (a3 & 2) == 0 )
          return sub_18046AFB0(a1);
      }
      return result;
    case -2147024809:
      return 2150039565LL;
    case -2147024784:
      result = sub_18046AC80();
      if ( (_DWORD)result == 2555907 )
        return sub_18046AC10(a1);
      break;
    case -2147024773:
    case -2147024713:
      goto LABEL_14;
    case -2147023589:
      return (unsigned int)((*(_DWORD *)(a1 + 172) & 8) != 0) + 2555907;
    default:
      return result;
  }
  return result;
}
