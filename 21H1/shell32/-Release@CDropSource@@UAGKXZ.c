/*
 * XREFs of ?Release@CDropSource@@UAGKXZ @ 0x69A8F110
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCDropSource@@AAEPAXI@Z @ 0x69A8E67C (--_GCDropSource@@AAEPAXI@Z.c)
 */

signed __int32 __stdcall CDropSource::Release(CDropSource *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
    CDropSource::`scalar deleting destructor'(this, (unsigned int)this);
  return v1;
}
