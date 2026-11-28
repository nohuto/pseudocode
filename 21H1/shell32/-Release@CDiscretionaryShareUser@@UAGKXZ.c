/*
 * XREFs of ?Release@CDiscretionaryShareUser@@UAGKXZ @ 0x69C4E090
 * Callers:
 *     ?Release@CDiscretionaryShareUser@@W3AGKXZ @ 0x699B2AE0 (-Release@CDiscretionaryShareUser@@W3AGKXZ.c)
 *     ?Release@CDiscretionaryShareUser@@W7AGKXZ @ 0x699B2AF0 (-Release@CDiscretionaryShareUser@@W7AGKXZ.c)
 *     _CDiscretionaryShareUser_CreateInstance@12 @ 0x69C51B46 (_CDiscretionaryShareUser_CreateInstance@12.c)
 * Callees:
 *     ??_GCDiscretionaryShareUser@@UAEPAXI@Z @ 0x69C4BF80 (--_GCDiscretionaryShareUser@@UAEPAXI@Z.c)
 */

signed __int32 __stdcall CDiscretionaryShareUser::Release(CDiscretionaryShareUser *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 5);
  if ( !v1 && this )
    CDiscretionaryShareUser::`scalar deleting destructor'(this, 1);
  return v1;
}
