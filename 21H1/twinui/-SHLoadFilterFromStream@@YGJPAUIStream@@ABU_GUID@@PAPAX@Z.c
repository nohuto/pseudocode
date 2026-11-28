/*
 * XREFs of ?SHLoadFilterFromStream@@YGJPAUIStream@@ABU_GUID@@PAPAX@Z @ 0x10325CBE
 * Callers:
 *     ?Load@CFilterCondition@@UAGJPAUIStream@@@Z @ 0x10325010 (-Load@CFilterCondition@@UAGJPAUIStream@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?IUnknown_LoadFromStream@@YGJPAUIStream@@PAUIUnknown@@@Z @ 0x1032490F (-IUnknown_LoadFromStream@@YGJPAUIStream@@PAUIUnknown@@@Z.c)
 *     ?s_CreateInstance@CFilterCondition@@SGJPBG0ABU_tagpropertykey@@W4FC_FLAGS@@PAUICondition@@ABU_GUID@@PAPAX@Z @ 0x103288AF (-s_CreateInstance@CFilterCondition@@SGJPBG0ABU_tagpropertykey@@W4FC_FLAGS@@PAUICondition@@ABU_GU.c)
 */

int __userpurge SHLoadFilterFromStream@<eax>(int a1@<ecx>, struct IStream *a2, const struct _GUID *a3, void **a4)
{
  int v5; // edi
  _DWORD **v7; // [esp+Ch] [ebp-4h] BYREF

  a2->__vftable = 0;
  v5 = CFilterCondition::s_CreateInstance(0, 0, 0, &_GUID_00000000_0000_0000_c000_000000000046, &v7);
  if ( v5 >= 0 )
  {
    v5 = IUnknown_LoadFromStream(a1, v7);
    if ( v5 >= 0 )
      v5 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, struct IStream *))**v7)(
             **v7,
             v7,
             &_GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
             a2);
    ((void (__thiscall *)(_DWORD, _DWORD **))(*v7)[2])((*v7)[2], v7);
  }
  return v5;
}
