/*
 * XREFs of ?Release@CUnkInner@CAggregatedUnknown@@UAGKXZ @ 0x69945DB0
 * Callers:
 *     ?Release@CControlPanelFolder@@UAGKXZ @ 0x69945D80 (-Release@CControlPanelFolder@@UAGKXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??_ECControlPanelFolder@@MAEPAXI@Z @ 0x69946380 (--_ECControlPanelFolder@@MAEPAXI@Z.c)
 */

signed __int32 __stdcall CAggregatedUnknown::CUnkInner::Release(CAggregatedUnknown::CUnkInner *this)
{
  signed __int32 v1; // edi
  CControlPanelFolder *v3; // ebx
  void *(__thiscall *v4)(CControlPanelFolder *__hidden, char); // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 )
  {
    v3 = (CAggregatedUnknown::CUnkInner *)((char *)this - 4);
    if ( !(*(int (__thiscall **)(char *, char *))(*((_DWORD *)this - 1) + 20))((char *)this - 4, (char *)this + 4) )
    {
      *((_DWORD *)this + 1) = 1000;
      v4 = *(void *(__thiscall **)(CControlPanelFolder *__hidden, char))(*(_DWORD *)v3 + 12);
      if ( v4 == CControlPanelFolder::`vector deleting destructor' )
        CControlPanelFolder::`vector deleting destructor'(v3, 1);
      else
        v4(v3, 1);
    }
  }
  return v1;
}
