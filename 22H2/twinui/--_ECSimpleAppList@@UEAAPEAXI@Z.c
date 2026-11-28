/*
 * XREFs of ??_ECSimpleAppList@@UEAAPEAXI@Z @ 0x180293A60
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSimpleAppList@@UEAA@XZ @ 0x180293974 (--1CSimpleAppList@@UEAA@XZ.c)
 */

CSimpleAppList *__fastcall CSimpleAppList::`vector deleting destructor'(CSimpleAppList *this, char a2)
{
  CSimpleAppList::~CSimpleAppList(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
