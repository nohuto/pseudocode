/*
 * XREFs of ?_WndProc@CInputLimiterNetAddr@@IAEJPAUHWND__@@IIJ@Z @ 0x69AABB68
 * Callers:
 *     ?s_WndProc@CInputLimiterNetAddr@@SGJPAUHWND__@@IIJ@Z @ 0x69AABBD0 (-s_WndProc@CInputLimiterNetAddr@@SGJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_OnDisplayError@CInputLimiterNetAddr@@IAEJXZ @ 0x69AAB9F2 (-_OnDisplayError@CInputLimiterNetAddr@@IAEJXZ.c)
 *     ?_OnValidate@CInputLimiterNetAddr@@IAEJPAUtagNC_ADDRESS@@@Z @ 0x69AABA78 (-_OnValidate@CInputLimiterNetAddr@@IAEJPAUtagNC_ADDRESS@@@Z.c)
 */

unsigned int __userpurge CInputLimiterNetAddr::_WndProc@<eax>(
        HWND *this@<ecx>,
        int a2@<edi>,
        HWND a3,
        unsigned int a4,
        HWND a5,
        struct tagNC_ADDRESS *a6)
{
  if ( a4 != 1 )
  {
    switch ( a4 )
    {
      case 0x401u:
        return CInputLimiterNetAddr::_OnValidate(this, a6);
      case 0x402u:
        this[1] = a5;
        return 1;
      case 0x403u:
        return (unsigned int)this[1];
      case 0x404u:
        return CInputLimiterNetAddr::_OnDisplayError((CInputLimiterNetAddr *)this, a2);
    }
  }
  return dword_69D46654(dword_69D46654, a3, a4, a5, a6);
}
