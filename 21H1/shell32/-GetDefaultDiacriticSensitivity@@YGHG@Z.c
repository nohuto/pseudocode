/*
 * XREFs of ?GetDefaultDiacriticSensitivity@@YGHG@Z @ 0x69A5DCDB
 * Callers:
 *     ?GetSystemNormalization@@YGKXZ @ 0x69A5DFC2 (-GetSystemNormalization@@YGKXZ.c)
 * Callees:
 *     <none>
 */

int __fastcall GetDefaultDiacriticSensitivity(__int16 a1)
{
  __int64 v1; // rax

  v1 = 0LL;
  do
  {
    if ( HIDWORD(v1) >= 0x88 )
      break;
    if ( a1 == *(__int16 *)((char *)&word_6987CA80 + HIDWORD(v1)) )
      LODWORD(v1) = 1;
    HIDWORD(v1) += 2;
  }
  while ( !(_DWORD)v1 );
  return v1;
}
