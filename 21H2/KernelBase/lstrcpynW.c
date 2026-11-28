/*
 * XREFs of lstrcpynW @ 0x18007A3A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LPWSTR __stdcall lstrcpynW(LPWSTR lpString1, LPCWSTR lpString2, int iMaxLength)
{
  LPWSTR v3; // rax

  v3 = lpString1;
  if ( iMaxLength )
  {
    while ( iMaxLength )
    {
      if ( !*lpString2 )
        goto LABEL_5;
      *v3++ = *lpString2++;
      --iMaxLength;
    }
    --v3;
LABEL_5:
    *v3 = 0;
  }
  return lpString1;
}
