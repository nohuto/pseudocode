/*
 * XREFs of ?Release@CTypeAheadFramework@@UAGKXZ @ 0x69CA9540
 * Callers:
 *     ?Release@CTypeAheadFramework@@W3AGKXZ @ 0x699B3F40 (-Release@CTypeAheadFramework@@W3AGKXZ.c)
 *     ?Release@CTypeAheadFramework@@W7AGKXZ @ 0x699B3F50 (-Release@CTypeAheadFramework@@W7AGKXZ.c)
 *     ?Release@CTypeAheadFramework@@WM@AGKXZ @ 0x699B3F60 (-Release@CTypeAheadFramework@@WM@AGKXZ.c)
 *     _CTypeAheadFramework_CreateInstance@12 @ 0x69CAB420 (_CTypeAheadFramework_CreateInstance@12.c)
 * Callees:
 *     ??_GCTypeAheadFramework@@EAEPAXI@Z @ 0x69CA8ED7 (--_GCTypeAheadFramework@@EAEPAXI@Z.c)
 */

signed __int32 __stdcall CTypeAheadFramework::Release(CTypeAheadFramework *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 5);
  if ( !v1 && this )
    CTypeAheadFramework::`scalar deleting destructor'(this, 1);
  return v1;
}
