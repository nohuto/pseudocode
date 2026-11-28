/*
 * XREFs of ?_GetFolderTypeDescription@@YGJU_GUID@@PAPAUIFolderTypeDescription@@@Z @ 0x698B56F6
 * Callers:
 *     ?_GetOrCreateFolderTypeDescription@@YGJU_GUID@@ABU1@PAPAX@Z @ 0x698B55C4 (-_GetOrCreateFolderTypeDescription@@YGJU_GUID@@ABU1@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_LookupEntry@CByteHashTable@@ABEPAUBHASHENTRY@1@PBEIPAIPAPAU21@@Z @ 0x698B59C0 (-_LookupEntry@CByteHashTable@@ABEPAUBHASHENTRY@1@PBEIPAIPAPAU21@@Z.c)
 *     ?_GetValueWorker@CByteHashTable@@ABEJPAUBHASHENTRY@1@PAPAEPAHPAEI@Z @ 0x699576DA (-_GetValueWorker@CByteHashTable@@ABEJPAUBHASHENTRY@1@PAPAEPAHPAEI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge _GetFolderTypeDescription@<eax>(
        struct CByteHashTable::BHASHENTRY **a1@<ecx>,
        struct _GUID a2,
        struct IFolderTypeDescription **a3)
{
  CByteHashTable *v4; // edi
  struct CByteHashTable::BHASHENTRY *v5; // esi
  struct CByteHashTable::BHASHENTRY *v6; // eax
  int ValueWorker; // eax
  int v8; // edi
  void *v10; // [esp+Ch] [ebp-1Ch] BYREF
  struct _GUID Buf1; // [esp+10h] [ebp-18h] BYREF

  Buf1 = a2;
  v4 = g_pftdCache;
  v5 = 0;
  *a1 = 0;
  v10 = 0;
  if ( v4 && *((_DWORD *)v4 + 3) )
  {
    v6 = CByteHashTable::_LookupEntry(v4, (const unsigned __int8 *)&Buf1, 0x10u, 0, a1);
    ValueWorker = CByteHashTable::_GetValueWorker(v4, v6, 0, (int *)&v10, (unsigned __int8 *)&v10, 4u);
    v5 = (struct CByteHashTable::BHASHENTRY *)v10;
    v8 = ValueWorker;
  }
  else
  {
    v8 = -2147467259;
  }
  if ( v8 >= 0 )
  {
    *a1 = v5;
    (*(void (__thiscall **)(_DWORD, struct CByteHashTable::BHASHENTRY *))(*(_DWORD *)v5 + 4))(
      *(_DWORD *)(*(_DWORD *)v5 + 4),
      v5);
  }
  return v8;
}
