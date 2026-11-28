/*
 * XREFs of ?IUnknown_SaveKnownImplToStream@@YGJPAUIStream@@PBQBU_GUID@@IPAUIUnknown@@@Z @ 0x69A20B5B
 * Callers:
 *     ?Save@CFilterCondition@@UAGJPAUIStream@@H@Z @ 0x69A21870 (-Save@CFilterCondition@@UAGJPAUIStream@@H@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IsExpectedCLSID@@YGHPBQBU_GUID@@IABU1@@Z @ 0x69A20FF2 (-IsExpectedCLSID@@YGHPBQBU_GUID@@IABU1@@Z.c)
 */

HRESULT __userpurge IUnknown_SaveKnownImplToStream@<eax>(
        IStream *a1@<ecx>,
        struct IStream *a2,
        const struct _GUID *const *a3,
        unsigned int a4,
        struct IUnknown *a5)
{
  HRESULT v6; // edi
  unsigned int v8; // [esp+0h] [ebp-24h]
  const struct _GUID *v9; // [esp+4h] [ebp-20h]
  void *v10; // [esp+Ch] [ebp-18h] BYREF
  const struct _GUID *pv[4]; // [esp+10h] [ebp-14h] BYREF

  v6 = (**(int (__thiscall ***)(_DWORD, const struct _GUID *const *, GUID *, void **))a3)(
         **(_DWORD **)a3,
         a3,
         &_GUID_00000109_0000_0000_c000_000000000046,
         &v10);
  if ( v6 >= 0 )
  {
    v6 = (*(int (__thiscall **)(_DWORD, void *, const struct _GUID **))(*(_DWORD *)v10 + 12))(
           *(_DWORD *)(*(_DWORD *)v10 + 12),
           v10,
           pv);
    if ( v6 >= 0 )
    {
      if ( IsExpectedCLSID(pv, v8, v9) )
      {
        v6 = IStream_Write(a1, pv, 0x10u);
        if ( v6 >= 0 )
          v6 = (*(int (__thiscall **)(_DWORD, void *, IStream *, int))(*(_DWORD *)v10 + 24))(
                 *(_DWORD *)(*(_DWORD *)v10 + 24),
                 v10,
                 a1,
                 1);
      }
      else
      {
        v6 = -2147024809;
      }
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
  }
  return v6;
}
