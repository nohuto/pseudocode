/*
 * XREFs of ?SHFindConnectedUserBySid@@YGJPBGABU_GUID@@PAPAX@Z @ 0x69CF5B35
 * Callers:
 *     ?GetConnectedSidFromSid@@YGJPBGPAPAG@Z @ 0x69CF58C3 (-GetConnectedSidFromSid@@YGJPBGPAPAG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _LocalFree@4 @ 0x6997CF7B (_LocalFree@4.c)
 */

HRESULT __userpurge SHFindConnectedUserBySid@<eax>(
        const WCHAR *a1@<ecx>,
        int a2@<esi>,
        const unsigned __int16 *a3,
        const struct _GUID *a4,
        void **a5)
{
  HRESULT v5; // edi
  int v6; // esi
  DWORD LengthSid; // eax
  void *v10; // [esp+8h] [ebp-Ch] BYREF
  PSID Sid; // [esp+Ch] [ebp-8h] BYREF
  LPVOID ppv; // [esp+10h] [ebp-4h] BYREF

  *(_DWORD *)a3 = 0;
  if ( !ConvertStringSidToSidW(a1, &Sid) )
    return -2147467259;
  v5 = CoCreateInstance(
         &_GUID_40afa0b6_3b2f_4654_8c3f_161de85cf80e,
         0,
         1u,
         &_GUID_9ec044bc_b01d_4c18_8634_59bd3ff5dcc1,
         &ppv);
  if ( v5 >= 0 )
  {
    v6 = *(_DWORD *)ppv;
    LengthSid = GetLengthSid(Sid);
    v5 = (*(int (__thiscall **)(_DWORD, LPVOID, PSID, DWORD, void **, int))(v6 + 28))(
           *(_DWORD *)(v6 + 28),
           ppv,
           Sid,
           LengthSid,
           &v10,
           a2);
    if ( v5 >= 0 )
    {
      v5 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, const unsigned __int16 *))v10)(
             **(_DWORD **)v10,
             v10,
             &_GUID_9d5f2149_de8c_45f2_b313_6587a04f771d,
             a3);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
    }
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  LocalFree(Sid);
  return v5;
}
