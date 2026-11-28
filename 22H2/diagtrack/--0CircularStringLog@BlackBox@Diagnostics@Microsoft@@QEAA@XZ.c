/*
 * XREFs of ??0CircularStringLog@BlackBox@Diagnostics@Microsoft@@QEAA@XZ @ 0x180140BDC
 * Callers:
 *     ??0LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180173318 (--0LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C360 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x1800A4FAC (--0recursive_mutex@std@@QEAA@XZ.c)
 *     ?_Ufill@?$vector@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@V?$allocator@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUTimeStampedString@BlackBox@Diagnostics@Microsoft@@PEAU3456@_KU_Value_init_tag@2@@Z @ 0x180140C38 (-_Ufill@-$vector@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@V-$allocator@UTimeStampedStr.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::BlackBox::CircularStringLog *__fastcall Microsoft::Diagnostics::BlackBox::CircularStringLog::CircularStringLog(
        Microsoft::Diagnostics::BlackBox::CircularStringLog *this)
{
  _QWORD *v2; // rax
  __int64 v3; // rcx

  std::recursive_mutex::recursive_mutex(this);
  *((_DWORD *)this + 20) = 0;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  v2 = std::_Allocate<16,std::_Default_allocate_traits,0>(0xFA0uLL);
  *((_QWORD *)this + 11) = v2;
  *((_QWORD *)this + 12) = v2;
  *((_QWORD *)this + 13) = v2 + 500;
  *((_QWORD *)this + 12) = std::vector<Microsoft::Diagnostics::BlackBox::TimeStampedString>::_Ufill(v3, v2);
  return this;
}
