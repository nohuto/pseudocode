/*
 * XREFs of ?GetDefaultDiacriticSensitivity@@YGHG@Z @ 0x1030B44A
 * Callers:
 *     ?GetSystemNormalization@@YGKXZ @ 0x1030C0BB (-GetSystemNormalization@@YGKXZ.c)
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
    if ( a1 == *(__int16 *)((char *)&word_1008A078 + HIDWORD(v1)) )
      LODWORD(v1) = 1;
    HIDWORD(v1) += 2;
  }
  while ( !(_DWORD)v1 );
  return v1;
}
