/*
 * XREFs of ?IUnknown_LoadKnownImplFromStream@@YGJPAUIStream@@PBQBU_GUID@@IABU2@PAPAX@Z @ 0x69A20A5D
 * Callers:
 *     ?LoadConditionFromStream@@YGJPAUIStream@@ABU_GUID@@PAPAX@Z @ 0x69A211E6 (-LoadConditionFromStream@@YGJPAUIStream@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IsExpectedCLSID@@YGHPBQBU_GUID@@IABU1@@Z @ 0x69A20FF2 (-IsExpectedCLSID@@YGHPBQBU_GUID@@IABU1@@Z.c)
 */

HRESULT __userpurge IUnknown_LoadKnownImplFromStream@<eax>(
        IStream *a1@<ecx>,
        int a2@<esi>,
        struct IStream *a3,
        const struct _GUID *const *a4,
        _DWORD *a5,
        const struct _GUID *a6,
        void **a7)
{
  HRESULT v8; // edi
  unsigned int v10; // [esp+0h] [ebp-28h]
  const struct _GUID *v11; // [esp+4h] [ebp-24h]
  LPVOID ppv; // [esp+Ch] [ebp-1Ch] BYREF
  void *v13; // [esp+10h] [ebp-18h] BYREF
  IID pv; // [esp+14h] [ebp-14h] BYREF

  *a5 = 0;
  v8 = IStream_Read(a1, &pv, 0x10u);
  if ( v8 >= 0 )
  {
    if ( IsExpectedCLSID((const struct _GUID *const *)&pv, v10, v11) )
    {
      v8 = CoCreateInstance(&pv, 0, 0x415u, &_GUID_0fc988d4_c935_4b97_a973_46282ea175c8, &ppv);
      if ( v8 >= 0 )
      {
        v8 = (**(int (__thiscall ***)(_DWORD, LPVOID, GUID *, void **, int))ppv)(
               **(_DWORD **)ppv,
               ppv,
               &_GUID_00000109_0000_0000_c000_000000000046,
               &v13,
               a2);
        if ( v8 >= 0 )
        {
          v8 = (*(int (__thiscall **)(_DWORD, void *, IStream *))(*(_DWORD *)v13 + 20))(
                 *(_DWORD *)(*(_DWORD *)v13 + 20),
                 v13,
                 a1);
          if ( v8 >= 0 )
            v8 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, _DWORD *))v13)(
                   **(_DWORD **)v13,
                   v13,
                   &_GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                   a5);
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
        }
        (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
      }
    }
    else
    {
      return -2147024809;
    }
  }
  return v8;
}
