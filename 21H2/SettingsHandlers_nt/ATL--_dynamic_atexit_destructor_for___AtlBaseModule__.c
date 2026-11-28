/*
 * XREFs of ATL::_dynamic_atexit_destructor_for___AtlBaseModule__ @ 0x180244AA0
 * Callers:
 *     <none>
 * Callees:
 *     free @ 0x180228158 (free.c)
 */

void ATL::_dynamic_atexit_destructor_for___AtlBaseModule__()
{
  DeleteCriticalSection(&stru_18033EB08);
  if ( qword_18033EB30 )
  {
    free(qword_18033EB30);
    qword_18033EB30 = 0LL;
  }
  dword_18033EB38 = 0;
  dword_18033EB3C = 0;
}
