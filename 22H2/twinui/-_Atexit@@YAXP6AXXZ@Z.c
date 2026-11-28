/*
 * XREFs of ?_Atexit@@YAXP6AXXZ@Z @ 0x1800BA274
 * Callers:
 *     ?_Setgloballocale@locale@std@@CAXPEAX@Z @ 0x1800B9950 (-_Setgloballocale@locale@std@@CAXPEAX@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall _Atexit(void (*a1)(void))
{
  if ( !qword_1805B7878 )
    abort();
  --qword_1805B7878;
  qword_1805B8C70[qword_1805B7878] = EncodePointer(a1);
}
