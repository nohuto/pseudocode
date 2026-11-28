/*
 * XREFs of ?_InsertFilter@CFilterControl@@AAEJHPBG@Z @ 0x69A543FB
 * Callers:
 *     ?_InsertFilters@CFilterControl@@AAEJH@Z @ 0x69A545BC (-_InsertFilters@CFilterControl@@AAEJH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_InsertFilterWorkerItem@CFilterControl@@AAEJHPAUIFilterWorkerItem@@PBG@Z @ 0x69A5446D (-_InsertFilterWorkerItem@CFilterControl@@AAEJHPAUIFilterWorkerItem@@PBG@Z.c)
 */

int __thiscall CFilterControl::_InsertFilter(CFilterControl *this, unsigned int a2, const unsigned __int16 *a3)
{
  int inserted; // edi
  const unsigned __int16 *v5; // ecx
  struct IFilterWorkerItem *v7; // [esp+10h] [ebp-8h] BYREF

  inserted = 0;
  if ( (*(int (__thiscall **)(_DWORD, _DWORD, unsigned int, GUID *, struct IFilterWorkerItem **))(**((_DWORD **)this + 24)
                                                                                                + 16))(
         *(_DWORD *)(**((_DWORD **)this + 24) + 16),
         *((_DWORD *)this + 24),
         a2,
         &_GUID_7d92f390_a3d8_49ae_a962_7a56d38d43ab,
         &v7) >= 0 )
  {
    inserted = CFilterControl::_InsertFilterWorkerItem(this, a2, v7, v5);
    (*(void (__thiscall **)(_DWORD, struct IFilterWorkerItem *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
  }
  return inserted;
}
