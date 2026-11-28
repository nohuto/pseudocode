/*
 * XREFs of ?_Atexit@@YAXP6AXXZ@Z @ 0x1800BA554
 * Callers:
 *     ?_Setgloballocale@locale@std@@CAXPEAX@Z @ 0x1800B9C30 (-_Setgloballocale@locale@std@@CAXPEAX@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall _Atexit(void (*a1)(void))
{
  if ( !qword_1805BA878 )
    abort();
  --qword_1805BA878;
  qword_1805BBC70[qword_1805BA878] = EncodePointer(a1);
}
