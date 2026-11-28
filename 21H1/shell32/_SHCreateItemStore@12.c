/*
 * XREFs of _SHCreateItemStore@12 @ 0x69B98178
 * Callers:
 *     ?InternalResumeRT@CEnumTask@@UAGJXZ @ 0x69C28F80 (-InternalResumeRT@CEnumTask@@UAGJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _CItemStore_CreateInstance@12 @ 0x69B97F10 (_CItemStore_CreateInstance@12.c)
 */

HRESULT __userpurge SHCreateItemStore@<eax>(int a1@<ecx>, int a2@<esi>, _DWORD *a3)
{
  HRESULT v3; // edi
  void *v6; // [esp+Ch] [ebp-8h] BYREF

  *a3 = 0;
  v3 = CItemStore_CreateInstance(0, &_GUID_35c22fea_79f6_4d3d_ae15_1699cbf54721, &v6);
  if ( v3 >= 0 )
  {
    v3 = (*(int (__thiscall **)(_DWORD, void *, int, int))(*(_DWORD *)v6 + 68))(
           *(_DWORD *)(*(_DWORD *)v6 + 68),
           v6,
           a1,
           a2);
    if ( v3 >= 0 )
      (**(void (__thiscall ***)(_DWORD, void *, GUID *, _DWORD *))v6)(
        **(_DWORD **)v6,
        v6,
        &_GUID_35c22fea_79f6_4d3d_ae15_1699cbf54721,
        a3);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  }
  return v3;
}
