/*
 * XREFs of ?SetPerfImagesComplete@CImpressionData@@QAEX_K@Z @ 0x102113D5
 * Callers:
 *     ?LogPerfImagesComplete@CConnectedSearchShellService@@UAGJXZ @ 0x101FA550 (-LogPerfImagesComplete@CConnectedSearchShellService@@UAGJXZ.c)
 * Callees:
 *     <none>
 */

void __thiscall CImpressionData::SetPerfImagesComplete(RTL_SRWLOCK *this, unsigned __int64 a2)
{
  RTL_SRWLOCK *v3; // edi
  bool v4; // zf

  v3 = this + 3;
  AcquireSRWLockExclusive(this + 3);
  v4 = *(_QWORD *)&this[28].Ptr == 0LL;
  *(_QWORD *)&this[30].Ptr = a2;
  if ( v4 )
    *(_QWORD *)&this[28].Ptr = a2;
  if ( v3 )
    ReleaseSRWLockExclusive(v3);
}
