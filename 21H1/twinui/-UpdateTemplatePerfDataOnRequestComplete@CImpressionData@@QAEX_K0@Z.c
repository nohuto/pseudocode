/*
 * XREFs of ?UpdateTemplatePerfDataOnRequestComplete@CImpressionData@@QAEX_K0@Z @ 0x10211610
 * Callers:
 *     ?LogPerfTemplateRequestComplete@CConnectedSearchShellService@@UAGJPBG_K1@Z @ 0x101FAF50 (-LogPerfTemplateRequestComplete@CConnectedSearchShellService@@UAGJPBG_K1@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CImpressionData::UpdateTemplatePerfDataOnRequestComplete(
        RTL_SRWLOCK *this,
        unsigned __int64 a2,
        unsigned __int64 a3)
{
  RTL_SRWLOCK *v4; // ebx
  unsigned __int64 v5; // kr00_8
  bool v6; // cf
  unsigned int v7; // ecx
  int v8; // eax

  v4 = this + 3;
  AcquireSRWLockExclusive(this + 3);
  if ( *(_QWORD *)&this[18].Ptr > a2 )
  {
    if ( *(_QWORD *)&this[18].Ptr >= a3 )
      goto LABEL_6;
    v6 = (PVOID)a3 < this[18].Ptr;
    v7 = a3 - (unsigned int)this[18].Ptr;
    this[18].Ptr = (PVOID)a3;
    v8 = HIDWORD(a3) - ((unsigned int)this[19].Ptr + v6);
    this[19].Ptr = *(PVOID *)((char *)&a3 + 4);
    v5 = __PAIR64__(v8, v7);
  }
  else
  {
    v5 = a3 - a2;
    *(_QWORD *)&this[18].Ptr = a3;
  }
  *(_QWORD *)&this[20].Ptr += v5;
LABEL_6:
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
}
