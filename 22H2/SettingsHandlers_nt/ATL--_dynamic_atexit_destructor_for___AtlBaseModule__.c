/*
 * XREFs of ATL::_dynamic_atexit_destructor_for___AtlBaseModule__ @ 0x1802433E0
 * Callers:
 *     <none>
 * Callees:
 *     free @ 0x180226BB8 (free.c)
 */

void ATL::_dynamic_atexit_destructor_for___AtlBaseModule__()
{
  DeleteCriticalSection(&stru_18033CB08);
  if ( qword_18033CB30 )
  {
    free(qword_18033CB30);
    qword_18033CB30 = 0LL;
  }
  dword_18033CB38 = 0;
  dword_18033CB3C = 0;
}
