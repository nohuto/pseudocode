/*
 * XREFs of ?_ResolveIDListFilters@@YGJPAUIItemFilter@@PAPAUIObjectCollection@@@Z @ 0x69C009A6
 * Callers:
 *     _IItemFilter_ResolveFilters@8 @ 0x69C00AF7 (_IItemFilter_ResolveFilters@8.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SGJHABU_GUID@@PAPAX@Z @ 0x69964657 (-CreateInstance@CEnumerableObjectCollection@@SGJHABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SHResolveFilterCondition@@YGJPAUIFilterCondition@@PAPAU1@@Z @ 0x69A83AE9 (-SHResolveFilterCondition@@YGJPAUIFilterCondition@@PAPAU1@@Z.c)
 */

int __fastcall _ResolveIDListFilters(int a1, _DWORD *a2)
{
  unsigned int v2; // ebx
  int v3; // edi
  const struct _GUID *v5; // [esp+0h] [ebp-28h]
  void **v6; // [esp+4h] [ebp-24h]
  void *v8; // [esp+10h] [ebp-18h] BYREF
  void *v9; // [esp+14h] [ebp-14h] BYREF
  void *v10; // [esp+18h] [ebp-10h] BYREF
  void *v11; // [esp+1Ch] [ebp-Ch] BYREF
  unsigned int v12; // [esp+20h] [ebp-8h] BYREF

  v2 = 0;
  *a2 = 0;
  v3 = (*(int (__thiscall **)(_DWORD, int, void **))(*(_DWORD *)a1 + 32))(*(_DWORD *)(*(_DWORD *)a1 + 32), a1, &v10);
  if ( v3 >= 0 )
  {
    v3 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v10 + 12))(
           *(_DWORD *)(*(_DWORD *)v10 + 12),
           v10,
           &v12);
    if ( v3 >= 0 )
    {
      if ( v12 )
      {
        v3 = CEnumerableObjectCollection::CreateInstance(&v11, v5, v6);
        if ( v3 >= 0 )
        {
          do
          {
            if ( v2 >= v12 )
              break;
            v3 = (*(int (__thiscall **)(_DWORD, void *, unsigned int, GUID *, void **))(*(_DWORD *)v10 + 16))(
                   *(_DWORD *)(*(_DWORD *)v10 + 16),
                   v10,
                   v2,
                   &_GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
                   &v8);
            if ( v3 >= 0 )
            {
              v3 = SHResolveFilterCondition((int)v8, &v9);
              if ( v3 >= 0 )
              {
                v3 = (*(int (__thiscall **)(_DWORD, void *, void *))(*(_DWORD *)v11 + 20))(
                       *(_DWORD *)(*(_DWORD *)v11 + 20),
                       v11,
                       v9);
                (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
              }
              (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
            }
            ++v2;
          }
          while ( v3 >= 0 );
          if ( v3 >= 0 )
            (**(void (__thiscall ***)(_DWORD, void *, GUID *, _DWORD *))v11)(
              **(_DWORD **)v11,
              v11,
              &_GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
              a2);
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v11 + 8))(*(_DWORD *)(*(_DWORD *)v11 + 8), v11);
        }
      }
      else
      {
        v3 = -2147467259;
      }
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
  }
  return v3;
}
