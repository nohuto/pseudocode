/*
 * XREFs of ??_GCWeekCategorizer@@EAEPAXI@Z @ 0x69A80590
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CBaseCategorizer@@MAE@XZ @ 0x69A8010A (--1CBaseCategorizer@@MAE@XZ.c)
 */

CWeekCategorizer *__thiscall CWeekCategorizer::`scalar deleting destructor'(CWeekCategorizer *this, char a2)
{
  *(_DWORD *)this = &CWeekCategorizer::`vftable'{for `IItemCategorizer'};
  *((_DWORD *)this + 1) = &CBaseCategorizer::`vftable'{for `IShellExtInit'};
  *((_DWORD *)this + 2) = &CWrappedICategorizer::`vftable'{for `IObjectWithPropertyKey'};
  CBaseCategorizer::~CBaseCategorizer(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
