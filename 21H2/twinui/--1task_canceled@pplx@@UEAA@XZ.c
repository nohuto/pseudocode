/*
 * XREFs of ??1task_canceled@pplx@@UEAA@XZ @ 0x18020F9DC
 * Callers:
 *     ??_Etask_canceled@pplx@@UEAAPEAXI@Z @ 0x180211A30 (--_Etask_canceled@pplx@@UEAAPEAXI@Z.c)
 *     ??1CoreException@bond@@UEAA@XZ @ 0x180274F88 (--1CoreException@bond@@UEAA@XZ.c)
 *     ??_GStreamException@bond@@UEAAPEAXI@Z @ 0x1802762C0 (--_GStreamException@bond@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x1800661E0 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 */

void __fastcall pplx::task_canceled::~task_canceled(void **this)
{
  *this = &pplx::invalid_operation::`vftable';
  std::string::_Tidy(this + 3, 1, 0LL);
  exception::~exception((exception *)this);
}
