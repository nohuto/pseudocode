/*
 * XREFs of ??$make_shared@VCCrashDetector@@@std@@YA?AV?$shared_ptr@VCCrashDetector@@@0@XZ @ 0x180198E88
 * Callers:
 *     ?_MonitorViewlessHostForCrashes@ComponentUIPlugin@@AEAAJK@Z @ 0x18019C2D0 (-_MonitorViewlessHostForCrashes@ComponentUIPlugin@@AEAAJK@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800B9264 (--2@YAPEAX_K@Z.c)
 *     ?_Reset0@?$_Ptr_base@VCCrashDetector@@@std@@QEAAXPEAVCCrashDetector@@PEAV_Ref_count_base@2@@Z @ 0x18015556C (-_Reset0@-$_Ptr_base@VCCrashDetector@@@std@@QEAAXPEAVCCrashDetector@@PEAV_Ref_count_base@2@@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<CCrashDetector>(_QWORD *a1)
{
  _DWORD *v2; // rax

  v2 = operator new(0x28uLL);
  if ( v2 )
  {
    v2[2] = 1;
    v2[3] = 1;
    *(_QWORD *)v2 = &std::_Ref_count_obj<CCrashDetector>::`vftable';
    *((_QWORD *)v2 + 2) = 0LL;
    *((_QWORD *)v2 + 3) = 0LL;
    *((_QWORD *)v2 + 4) = 0LL;
  }
  *a1 = 0LL;
  a1[1] = 0LL;
  std::_Ptr_base<CCrashDetector>::_Reset0(a1, (__int64)(v2 + 4), (__int64)v2);
  return a1;
}
