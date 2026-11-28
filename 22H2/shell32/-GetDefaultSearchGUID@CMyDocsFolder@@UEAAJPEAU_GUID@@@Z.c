/*
 * XREFs of ?GetDefaultSearchGUID@CMyDocsFolder@@UEAAJPEAU_GUID@@@Z @ 0x18036FE30
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?_GetFolder2@CMyDocsFolder@@AEAAJXZ @ 0x180370520 (-_GetFolder2@CMyDocsFolder@@AEAAJXZ.c)
 */

__int64 __fastcall CMyDocsFolder::GetDefaultSearchGUID(CMyDocsFolder *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = CMyDocsFolder::_GetFolder2((CMyDocsFolder *)((char *)this - 8));
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, struct _GUID *))(**((_QWORD **)this + 5) + 104LL))(
             *((_QWORD *)this + 5),
             a2);
  return result;
}
