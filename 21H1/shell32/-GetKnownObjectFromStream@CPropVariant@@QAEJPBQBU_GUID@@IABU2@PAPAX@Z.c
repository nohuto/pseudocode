/*
 * XREFs of ?GetKnownObjectFromStream@CPropVariant@@QAEJPBQBU_GUID@@IABU2@PAPAX@Z @ 0x69B68F84
 * Callers:
 *     ??$GetKnownObjectFromStream@PBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QBEJPBGPBQBU_GUID@@IABU1@PAPAX@Z @ 0x69B68196 (--$GetKnownObjectFromStream@PBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QBEJPBGPBQBU_.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetObjectW@CPropVariant@@QBEJABU_GUID@@PAPAX@Z @ 0x69B690FD (-GetObjectW@CPropVariant@@QBEJABU_GUID@@PAPAX@Z.c)
 *     ?_IsExpectedCLSID@CPropVariant@@AAE_NPBQBU_GUID@@IABU2@@Z @ 0x69B6A9EE (-_IsExpectedCLSID@CPropVariant@@AAE_NPBQBU_GUID@@IABU2@@Z.c)
 */

HRESULT __thiscall CPropVariant::GetKnownObjectFromStream(
        CPropVariant *this,
        struct _GUID **a2,
        unsigned int a3,
        const struct _GUID *riid,
        void **a5)
{
  HRESULT ObjectW; // edi
  CPropVariant *v6; // ecx
  LPVOID ppv; // [esp+14h] [ebp-24h] BYREF
  void *v9; // [esp+18h] [ebp-20h] BYREF
  void *v10; // [esp+1Ch] [ebp-1Ch] BYREF
  IID rclsid; // [esp+20h] [ebp-18h] BYREF
  int v12; // [esp+30h] [ebp-8h] BYREF

  *a5 = 0;
  ObjectW = CPropVariant::GetObjectW(this, &_GUID_0000000c_0000_0000_c000_000000000046, &v9);
  if ( ObjectW >= 0 )
  {
    ObjectW = (*(int (__thiscall **)(_DWORD, void *, IID *, int, int *))(*(_DWORD *)v9 + 12))(
                *(_DWORD *)(*(_DWORD *)v9 + 12),
                v9,
                &rclsid,
                16,
                &v12);
    if ( ObjectW >= 0 )
    {
      if ( v12 != 16 )
        ObjectW = -2147467259;
      if ( ObjectW >= 0 )
      {
        if ( CPropVariant::_IsExpectedCLSID(v6, (const struct _GUID *const *)a2, (unsigned int)v6, &rclsid) )
        {
          ObjectW = CoCreateInstance(&rclsid, 0, 0x415u, riid, &ppv);
          if ( ObjectW >= 0 )
          {
            ObjectW = (**(int (__thiscall ***)(_DWORD, LPVOID, GUID *, void **))ppv)(
                        **(_DWORD **)ppv,
                        ppv,
                        &_GUID_00000109_0000_0000_c000_000000000046,
                        &v10);
            if ( ObjectW >= 0 )
            {
              ObjectW = (*(int (__thiscall **)(_DWORD, void *, void *))(*(_DWORD *)v10 + 20))(
                          *(_DWORD *)(*(_DWORD *)v10 + 20),
                          v10,
                          v9);
              if ( ObjectW >= 0 )
                ObjectW = (**(int (__thiscall ***)(_DWORD, void *, const struct _GUID *, void **))v10)(
                            **(_DWORD **)v10,
                            v10,
                            riid,
                            a5);
              (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
            }
            (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
          }
        }
        else
        {
          ObjectW = -2147024809;
        }
      }
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
  }
  return ObjectW;
}
