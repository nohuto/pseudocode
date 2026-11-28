/*
 * XREFs of ?_SortByCustomOrder@CEnumTask@@AAEXXZ @ 0x69C2C0BC
 * Callers:
 *     ?InternalResumeRT@CEnumTask@@UAGJXZ @ 0x69C28F80 (-InternalResumeRT@CEnumTask@@UAGJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DSA_Sort@12 @ 0x69916370 (_DSA_Sort@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __usercall CEnumTask::_SortByCustomOrder(CEnumTask *this@<ecx>, int a2@<esi>)
{
  int *v3; // eax
  int v4; // eax
  LPARAM v5; // [esp-8h] [ebp-14h]
  LPARAM lParam; // [esp+4h] [ebp-8h] BYREF

  v3 = (int *)*((_DWORD *)this + 14);
  if ( v3 )
    v4 = *v3;
  else
    v4 = 0;
  if ( v4 )
  {
    HIDWORD(v5) = a2;
    if ( (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, LPARAM *))this + 16))(
           ***((_DWORD ***)this + 16),
           *((_DWORD *)this + 16),
           &_GUID_40ddde2d_45b3_43c7_a676_4fddb2e40439,
           &lParam) >= 0 )
    {
      if ( *((_DWORD *)this + 14) )
      {
        LODWORD(v5) = lParam;
        DSA_Sort(*((HDSA *)this + 14), DVCustomOrderComparer, v5);
      }
      (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)lParam + 8))(*(_DWORD *)(*(_DWORD *)lParam + 8), lParam);
    }
  }
}
