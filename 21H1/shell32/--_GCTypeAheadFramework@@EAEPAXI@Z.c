/*
 * XREFs of ??_GCTypeAheadFramework@@EAEPAXI@Z @ 0x69CA8ED7
 * Callers:
 *     ??_ECTypeAheadFramework@@GM@AEPAXI@Z @ 0x699B3F00 (--_ECTypeAheadFramework@@GM@AEPAXI@Z.c)
 *     ?Release@CTypeAheadFramework@@UAGKXZ @ 0x69CA9540 (-Release@CTypeAheadFramework@@UAGKXZ.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CTypeAheadFramework@@EAE@XZ @ 0x69CA8D3F (--1CTypeAheadFramework@@EAE@XZ.c)
 */

CTypeAheadFramework *__thiscall CTypeAheadFramework::`scalar deleting destructor'(CTypeAheadFramework *this, char a2)
{
  CTypeAheadFramework::~CTypeAheadFramework(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
