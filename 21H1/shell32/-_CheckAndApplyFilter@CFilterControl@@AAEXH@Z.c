/*
 * XREFs of ?_CheckAndApplyFilter@CFilterControl@@AAEXH@Z @ 0x69A53A4D
 * Callers:
 *     ?OnItemFocused@CFilterControl@@UAGJW4LVPVIEWID@@QAUtagLVITEMW@@1@Z @ 0x69A531F0 (-OnItemFocused@CFilterControl@@UAGJW4LVPVIEWID@@QAUtagLVITEMW@@1@Z.c)
 *     ?OnItemInvoke@CFilterControl@@UAGJW4LVPVIEWID@@QAUtagLVITEMW@@@Z @ 0x69A53240 (-OnItemInvoke@CFilterControl@@UAGJW4LVPVIEWID@@QAUtagLVITEMW@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_ApplyFilters@CFilterControl@@AAEJXZ @ 0x69A538CE (-_ApplyFilters@CFilterControl@@AAEJXZ.c)
 */

void __userpurge CFilterControl::_CheckAndApplyFilter(
        CFilterControl *this@<ecx>,
        void *a2@<edi>,
        unsigned int a3@<esi>,
        int a4)
{
  int v5; // ecx
  unsigned int i; // edi
  int (__thiscall *v7)(_DWORD, _DWORD, unsigned int, GUID *, void **); // ecx
  unsigned int v8; // eax
  void *v11; // [esp+4h] [ebp-10h] BYREF
  unsigned int v12; // [esp+8h] [ebp-Ch] BYREF
  unsigned int v13; // [esp+Ch] [ebp-8h] BYREF

  v5 = *((_DWORD *)this + 24);
  if ( v5 )
  {
    if ( (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v5 + 12))(
           *(_DWORD *)(*(_DWORD *)v5 + 12),
           v5,
           &v12) >= 0 )
    {
      for ( i = 0; i < v12; ++i )
      {
        v7 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int, GUID *, void **))(**((_DWORD **)this + 24) + 16);
        if ( v7(v7, *((_DWORD *)this + 24), i, &_GUID_7d92f390_a3d8_49ae_a962_7a56d38d43ab, &v11) >= 0 )
        {
          (*(void (__thiscall **)(_DWORD, void *, unsigned int *, void *, unsigned int))(*(_DWORD *)v11 + 20))(
            *(_DWORD *)(*(_DWORD *)v11 + 20),
            v11,
            &v13,
            a2,
            a3);
          if ( i == a4 )
            v8 = v13 | 2;
          else
            v8 = v13 & 0xFFFFFFFD;
          a3 = v8;
          a2 = v11;
          (*(void (__thiscall **)(_DWORD))(*(_DWORD *)v11 + 28))(*(_DWORD *)(*(_DWORD *)v11 + 28));
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v11 + 8))(*(_DWORD *)(*(_DWORD *)v11 + 8), v11);
        }
      }
    }
  }
  CFilterControl::_ApplyFilters(this);
}
