/*
 * XREFs of sub_180047C64 @ 0x180047C64
 * Callers:
 *     DllMain @ 0x180125B78 (DllMain.c)
 * Callees:
 *     <none>
 */

__int64 sub_180047C64()
{
  _QWORD *v0; // rbx
  __int64 result; // rax

  v0 = off_1806FE008;
  if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 )
  {
    while ( v0 )
    {
      if ( v0[1] )
      {
        result = EtwUnregisterTraceGuids();
        v0[1] = 0LL;
      }
      v0 = (_QWORD *)*v0;
    }
    off_1806FE008 = &off_1806FE008;
  }
  return result;
}
