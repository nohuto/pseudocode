/*
 * XREFs of ??_GCSimpleUICommandWithBackgroundColor@@EAEPAXI@Z @ 0x69A97730
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CSimpleUICommand@@MAE@XZ @ 0x69A8D97B (--1CSimpleUICommand@@MAE@XZ.c)
 */

CSimpleUICommandWithBackgroundColor *__thiscall CSimpleUICommandWithBackgroundColor::`scalar deleting destructor'(
        CSimpleUICommandWithBackgroundColor *this,
        char a2)
{
  *(_DWORD *)this = &CSimpleUICommandWithBackgroundColor::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 2) = &CSimpleUICommandWithBackgroundColor::`vftable'{for `IUICommand2'};
  *((_DWORD *)this + 8) = &CSimpleUICommandWithBackgroundColor::`vftable';
  CSimpleUICommand::~CSimpleUICommand(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
