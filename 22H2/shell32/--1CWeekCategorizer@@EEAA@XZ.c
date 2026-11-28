/*
 * XREFs of ??1CWeekCategorizer@@EEAA@XZ @ 0x18025F354
 * Callers:
 *     ??_ECWeekCategorizer@@EEAAPEAXI@Z @ 0x18025F690 (--_ECWeekCategorizer@@EEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CWeekCategorizer::~CWeekCategorizer(CBaseCategorizer *this, __int64 a2)
{
  *(_QWORD *)this = &CWeekCategorizer::`vftable'{for `IItemCategorizer'};
  *((_QWORD *)this + 1) = &CTypeListCategorizer::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 2) = &CSizeCategorizer::`vftable'{for `IObjectWithPropertyKey'};
  CBaseCategorizer::~CBaseCategorizer(this, a2);
}
