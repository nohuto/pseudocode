/*
 * XREFs of ?GetRegisteredClients@CChangeNotify@@UAGJABU_GUID@@PAPAX@Z @ 0x69AB3720
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SGJHABU_GUID@@PAPAX@Z @ 0x69964657 (-CreateInstance@CEnumerableObjectCollection@@SGJHABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Step@?$CLinkedWalk@VCIDLNode@@@@QAEHXZ @ 0x69AB0F9B (-Step@-$CLinkedWalk@VCIDLNode@@@@QAEHXZ.c)
 *     ?_GetDataSnapshot@CRegisteredClient@@AAEJABU_GUID@@PAPAX@Z @ 0x69AB4B18 (-_GetDataSnapshot@CRegisteredClient@@AAEJABU_GUID@@PAPAX@Z.c)
 */

int __stdcall CChangeNotify::GetRegisteredClients(CChangeNotify *this, const struct _GUID *a2, void **a3)
{
  int v3; // edi
  CRegisteredClient *v4; // ecx
  const struct _GUID *v6; // [esp+0h] [ebp-20h]
  void **v7; // [esp+4h] [ebp-1Ch]
  int *v8; // [esp+8h] [ebp-18h] BYREF
  int v9; // [esp+Ch] [ebp-14h]
  unsigned int v10; // [esp+10h] [ebp-10h]
  void *v11; // [esp+14h] [ebp-Ch] BYREF
  void *v12; // [esp+18h] [ebp-8h] BYREF

  v10 = (unsigned int)a2;
  *a3 = 0;
  v3 = CEnumerableObjectCollection::CreateInstance(&v12, v6, v7);
  if ( v3 >= 0 )
  {
    v9 = 0;
    v8 = (int *)((char *)this + 28);
    while ( CLinkedWalk<CIDLNode>::Step(&v8) )
    {
      if ( v9 )
        v4 = (CRegisteredClient *)(v9 + 4);
      else
        v4 = 0;
      if ( CRegisteredClient::_GetDataSnapshot(v4, (const struct _GUID *)v4, &v11) >= 0 )
      {
        (*(void (__thiscall **)(_DWORD, void *, void *))(*(_DWORD *)v12 + 20))(
          *(_DWORD *)(*(_DWORD *)v12 + 20),
          v12,
          v11);
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v11 + 8))(*(_DWORD *)(*(_DWORD *)v11 + 8), v11);
      }
    }
    v3 = (**(int (__thiscall ***)(_DWORD, void *, unsigned int, void **))v12)(**(_DWORD **)v12, v12, v10, a3);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v12 + 8))(*(_DWORD *)(*(_DWORD *)v12 + 8), v12);
  }
  return v3;
}
