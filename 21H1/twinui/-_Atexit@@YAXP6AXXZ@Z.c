/*
 * XREFs of ?_Atexit@@YAXP6AXXZ@Z @ 0x101279DD
 * Callers:
 *     ?_Setgloballocale@locale@std@@CAXPAX@Z @ 0x101272EE (-_Setgloballocale@locale@std@@CAXPAX@Z.c)
 * Callees:
 *     <none>
 */

void __cdecl _Atexit(PVOID Ptr)
{
  if ( !dword_1043AAE0 )
    _abort();
  --dword_1043AAE0;
  ::Ptr[dword_1043AAE0] = EncodePointer(Ptr);
}
