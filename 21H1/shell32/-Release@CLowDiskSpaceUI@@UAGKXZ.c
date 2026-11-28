/*
 * XREFs of ?Release@CLowDiskSpaceUI@@UAGKXZ @ 0x6995A3D0
 * Callers:
 *     ?s_ThreadProc@CLowDiskSpaceUI@@CGKPAX@Z @ 0x6995A1A0 (-s_ThreadProc@CLowDiskSpaceUI@@CGKPAX@Z.c)
 *     ?CheckDiskSpaceThreadProc@@YGKPAX@Z @ 0x6995A300 (-CheckDiskSpaceThreadProc@@YGKPAX@Z.c)
 *     ?CheckDiskSpace@CLowDiskSpaceUI@@QAEXXZ @ 0x6995A451 (-CheckDiskSpace@CLowDiskSpaceUI@@QAEXXZ.c)
 * Callees:
 *     ??_GCLowDiskSpaceUI@@AAEPAXI@Z @ 0x6995A3F5 (--_GCLowDiskSpaceUI@@AAEPAXI@Z.c)
 */

signed __int32 __stdcall CLowDiskSpaceUI::Release(CLowDiskSpaceUI *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
    CLowDiskSpaceUI::`scalar deleting destructor'(this, (unsigned int)this);
  return v1;
}
