/*
 * XREFs of ?s_Alloc@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@CGPAUCHILDITEMID@1@KPAUIMalloc@@@Z @ 0x103060DF
 * Callers:
 *     ?s_CreateItemID@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SGJPBUAPPINSTITEM@@PAUIPropertyStore@@PAPAU_ITEMID_CHILD@@PAUIMalloc@@@Z @ 0x10306137 (-s_CreateItemID@-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SGJPBUAPPINSTITEM@@PAUIPropertyStore.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _memset @ 0x10127BEE (_memset.c)
 */

int __usercall CItemIDFactory<APPINSTITEM,1346449985>::s_Alloc@<eax>(int a1@<edx>, int a2@<ecx>, int a3@<edi>)
{
  _WORD *v4; // esi
  _WORD *v5; // eax
  SIZE_T v7; // [esp-8h] [ebp-10h]
  size_t v8; // [esp-8h] [ebp-10h]

  if ( a1 )
    return (*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)a1 + 12))(*(_DWORD *)(*(_DWORD *)a1 + 12), a1, a2);
  HIDWORD(v7) = a3;
  if ( (unsigned int)(a2 + 8) > 0x10001 )
    return 0;
  LODWORD(v7) = a2 + 8;
  v5 = CoTaskMemAlloc(v7);
  v4 = v5;
  if ( v5 )
  {
    LODWORD(v8) = a2 + 8;
    memset(v5, 0, v8);
    v4[2] = a2;
    *v4 = a2 + 6;
  }
  return (int)v4;
}
