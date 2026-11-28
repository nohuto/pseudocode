/*
 * XREFs of ?_CheckLocation@CCheckLocationIndexedTask@@IAEJXZ @ 0x69CA758C
 * Callers:
 *     ?v_RunTask@CCheckLocationIndexedTask@@MAEXXZ @ 0x69CA7C60 (-v_RunTask@CCheckLocationIndexedTask@@MAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CanIndexLocationCheckPolicy@@YGHPAUIShellItem@@PAW4AIETYPE@@@Z @ 0x69A97AD3 (-CanIndexLocationCheckPolicy@@YGHPAUIShellItem@@PAW4AIETYPE@@@Z.c)
 *     ?IsFastLocation@@YGHPAUIShellItem@@W4INDEXER_CHECK_FLAGS@@PAW4INDEXER_CACHE_STATE@@@Z @ 0x69A9A785 (-IsFastLocation@@YGHPAUIShellItem@@W4INDEXER_CHECK_FLAGS@@PAW4INDEXER_CACHE_STATE@@@Z.c)
 */

HRESULT __usercall CCheckLocationIndexedTask::_CheckLocation@<eax>(CCheckLocationIndexedTask *this@<ecx>, int a2@<esi>)
{
  int *v2; // ebx
  HRESULT v3; // edi
  int v4; // ecx
  int v5; // eax
  const ITEMIDLIST *v7; // [esp-Ch] [ebp-24h]
  void *v8; // [esp+8h] [ebp-10h] BYREF
  void *v9; // [esp+Ch] [ebp-Ch] BYREF
  void *ppv; // [esp+10h] [ebp-8h] BYREF

  v7 = (const ITEMIDLIST *)*((_DWORD *)this + 5);
  v2 = (int *)((char *)this + 28);
  *((_DWORD *)this + 7) = 0;
  v3 = SHCreateItemFromIDList(v7, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( v3 >= 0 )
  {
    if ( CanIndexLocationCheckPolicy((int)ppv, v2) || IsFastLocation((int)ppv, 0, v4) )
    {
      v3 = 0;
    }
    else
    {
      v3 = 1;
      if ( *v2 == 1
        && (*(int (__thiscall **)(_DWORD, void *, _DWORD, const GUID *, GUID *, void **))(*(_DWORD *)ppv + 12))(
             *(_DWORD *)(*(_DWORD *)ppv + 12),
             ppv,
             0,
             &BHID_SFObject,
             &_GUID_000214e6_0000_0000_c000_000000000046,
             &v9) >= 0 )
      {
        v5 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, int, void **, int))(*(_DWORD *)v9 + 16))(
               *(_DWORD *)(*(_DWORD *)v9 + 16),
               v9,
               0,
               96,
               &v8,
               a2);
        if ( v5 )
        {
          if ( v5 == -2147024891 )
            *v2 = 4;
        }
        else
        {
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
      }
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v3;
}
