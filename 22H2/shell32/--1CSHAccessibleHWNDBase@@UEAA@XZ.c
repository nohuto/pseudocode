/*
 * XREFs of ??1CSHAccessibleHWNDBase@@UEAA@XZ @ 0x18002F118
 * Callers:
 *     ??1CPropertyControlBase@@MEAA@XZ @ 0x18002EFD0 (--1CPropertyControlBase@@MEAA@XZ.c)
 *     ??_ECSHAccessibleHWNDBase@@UEAAPEAXI@Z @ 0x1801DF610 (--_ECSHAccessibleHWNDBase@@UEAAPEAXI@Z.c)
 *     ??1CRatingsControl@@EEAA@XZ @ 0x1803ED2FC (--1CRatingsControl@@EEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CSHAccessibleHWNDBase::~CSHAccessibleHWNDBase(CSHAccessibleHWNDBase *this)
{
  *(_QWORD *)this = &CSHAccessibleHWNDBase::`vftable'{for `IAccessible'};
  *((_QWORD *)this + 1) = &CSHAccessibleHWNDBase::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 2) = &CSHAccessibleHWNDBase::`vftable'{for `IEnumVARIANT'};
  CSHAccessibleBase::~CSHAccessibleBase(this);
}
