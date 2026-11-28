/*
 * XREFs of ?s_Alloc@?$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@CGPAUCHILDITEMID@1@KPAUIMalloc@@@Z @ 0x698EB71E
 * Callers:
 *     ?s_CreateItemID@?$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@SGJPBUCOMMANDITEM@@PAUIPropertyStore@@PAPAU_ITEMID_CHILD@@PAUIMalloc@@@Z @ 0x698EB6A3 (-s_CreateItemID@-$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@SGJPBUCOMMANDITEM@@PAUIPropertyStore@.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

_WORD *__usercall CItemIDFactory<COMMANDITEM,117842473>::s_Alloc@<eax>(
        unsigned int a1@<ecx>,
        void *a2@<edx>,
        int a3@<edi>)
{
  _WORD *v4; // eax
  _WORD *v5; // esi
  SIZE_T v7; // [esp-8h] [ebp-10h]
  size_t v8; // [esp-8h] [ebp-10h]

  if ( a2 )
    return (_WORD *)(*(int (__thiscall **)(_DWORD, void *, unsigned int))(*(_DWORD *)a2 + 12))(
                      *(_DWORD *)(*(_DWORD *)a2 + 12),
                      a2,
                      a1);
  HIDWORD(v7) = a3;
  if ( a1 + 8 > 0x10001 )
    return 0;
  LODWORD(v7) = a1 + 8;
  v4 = CoTaskMemAlloc(v7);
  v5 = v4;
  if ( v4 )
  {
    LODWORD(v8) = a1 + 8;
    memset(v4, 0, v8);
    v5[2] = a1;
    *v5 = a1 + 6;
  }
  return v5;
}
