/*
 * XREFs of ??_GCSimpleUICommand@@MAEPAXI@Z @ 0x69A8DA50
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CSimpleUICommand@@MAE@XZ @ 0x69A8D97B (--1CSimpleUICommand@@MAE@XZ.c)
 */

CSimpleUICommand *__thiscall CSimpleUICommand::`scalar deleting destructor'(CSimpleUICommand *this, char a2)
{
  CSimpleUICommand::~CSimpleUICommand(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
