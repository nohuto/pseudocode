/*
 * XREFs of ??1OutRef@RoVariant@@QEAA@XZ @ 0x18013AC28
 * Callers:
 *     _CSingleViewShellExperience::OnViewPropertiesChangedBase_::_1_::dtor$6 @ 0x1800F6B5F (_CSingleViewShellExperience--OnViewPropertiesChangedBase_--_1_--dtor$6.c)
 *     _DragViewEventSource::DragEnter_::_1_::dtor$6 @ 0x1801EF745 (_DragViewEventSource--DragEnter_--_1_--dtor$6.c)
 *     _CSoftLandingExperienceManager::OnViewPropertiesChanging_::_1_::dtor$2 @ 0x1802227EB (_CSoftLandingExperienceManager--OnViewPropertiesChanging_--_1_--dtor$2.c)
 *     _CSoftLandingExperienceManager::OnViewPropertiesChanging_::_1_::dtor$5 @ 0x18022280F (_CSoftLandingExperienceManager--OnViewPropertiesChanging_--_1_--dtor$5.c)
 *     _CSoftLandingExperienceManager::OnViewPropertiesChanging_::_1_::dtor$8 @ 0x180222833 (_CSoftLandingExperienceManager--OnViewPropertiesChanging_--_1_--dtor$8.c)
 *     _CSoftLandingExperienceManager::OnViewPropertiesChanging_::_1_::dtor$11 @ 0x180222857 (_CSoftLandingExperienceManager--OnViewPropertiesChanging_--_1_--dtor$11.c)
 *     _CSoftLandingExperienceManager::OnViewPropertiesChanging_::_1_::dtor$14 @ 0x18022287B (_CSoftLandingExperienceManager--OnViewPropertiesChanging_--_1_--dtor$14.c)
 *     _CSoftLandingExperienceManager::OnViewPropertiesChanging_::_1_::dtor$17 @ 0x18022289F (_CSoftLandingExperienceManager--OnViewPropertiesChanging_--_1_--dtor$17.c)
 * Callees:
 *     ??0RoVariant@@QEAA@PEAUIInspectable@@_N@Z @ 0x18005F390 (--0RoVariant@@QEAA@PEAUIInspectable@@_N@Z.c)
 *     ??1RoVariant@@QEAA@XZ @ 0x18005F86C (--1RoVariant@@QEAA@XZ.c)
 */

void __fastcall RoVariant::OutRef::~OutRef(struct IInspectable **this)
{
  struct IInspectable *v1; // rbx
  struct IInspectableVtbl *v2; // rax
  int v3; // ecx
  struct IInspectableVtbl *lpVtbl; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+28h] [rbp-10h]

  v1 = *this;
  RoVariant::RoVariant((RoVariant *)&lpVtbl, this[1]);
  v2 = lpVtbl;
  lpVtbl = v1->lpVtbl;
  v3 = (int)v1[1].lpVtbl;
  v1->lpVtbl = v2;
  LODWORD(v2) = v5;
  v5 = v3;
  LODWORD(v1[1].lpVtbl) = (_DWORD)v2;
  RoVariant::~RoVariant((RoVariant *)&lpVtbl);
}
