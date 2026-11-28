/*
 * XREFs of ??_ECSimpleAppList@@UAEPAXI@Z @ 0x102B1F30
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSimpleAppList@@UAE@XZ @ 0x102B1ECC (--1CSimpleAppList@@UAE@XZ.c)
 */

CSimpleAppList *__thiscall CSimpleAppList::`vector deleting destructor'(CSimpleAppList *this, char a2)
{
  CSimpleAppList::~CSimpleAppList(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
