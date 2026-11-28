/*
 * XREFs of ?_EnsureCallback@CFolder2Shim@@AAEJXZ @ 0x69C00050
 * Callers:
 *     ?GetDetailsOf@CFolder2Shim@@UAGJPBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z @ 0x69BFFDB0 (-GetDetailsOf@CFolder2Shim@@UAGJPBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IUnknown_QueryObject@@YGJPAUIUnknown@@ABU_GUID@@1PAPAX@Z @ 0x699280A1 (-IUnknown_QueryObject@@YGJPAUIUnknown@@ABU_GUID@@1PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __usercall CFolder2Shim::_EnsureCallback@<eax>(CFolder2Shim *this@<ecx>, const struct _GUID *a2@<esi>)
{
  struct _GUID *v2; // ebx
  int Object; // edi
  void **v5; // [esp+0h] [ebp-10h]
  void *v6; // [esp+8h] [ebp-8h] BYREF

  v2 = (struct _GUID *)((char *)this + 24);
  Object = 0;
  if ( !*((_DWORD *)this + 6) )
  {
    Object = -2147467259;
    if ( !*((_DWORD *)this + 7) )
    {
      *((_DWORD *)this + 7) = 1;
      Object = (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD, GUID *, void **))(**((_DWORD **)this + 3) + 32))(
                 *(_DWORD *)(**((_DWORD **)this + 3) + 32),
                 *((_DWORD *)this + 3),
                 0,
                 &_GUID_000214e3_0000_0000_c000_000000000046,
                 &v6);
      if ( Object >= 0 )
      {
        Object = IUnknown_QueryObject(
                   &IID_IShellFolderViewCB,
                   (CDefView *)v6,
                   (struct IUnknown *)&_GUID_2047e320_f2a9_11ce_ae65_08002b2e1262,
                   v2,
                   a2,
                   v5);
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
      }
    }
  }
  return Object;
}
