/*
 * XREFs of ?_SHMapIDListToSystemImageListIndex@@YGJPAUIShellFolder@@PBU_ITEMID_CHILD@@IPAH2@Z @ 0x699150FE
 * Callers:
 *     ?InternalResumeRT@CGetIconTask@@UAGJXZ @ 0x69915060 (-InternalResumeRT@CGetIconTask@@UAGJXZ.c)
 *     _SHMapIDListToSystemImageListIndex@16 @ 0x6997B610 (_SHMapIDListToSystemImageListIndex@16.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHGetIconIndexFromPIDL@20 @ 0x69915310 (_SHGetIconIndexFromPIDL@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge _SHMapIDListToSystemImageListIndex@<eax>(
        int a1@<edx>,
        _DWORD **a2@<ecx>,
        struct IShellFolder *a3,
        const struct _ITEMID_CHILD *a4,
        unsigned int a5,
        int *a6,
        int *a7)
{
  int v8; // edi
  void *v12; // [esp+18h] [ebp-8h] BYREF

  ((void (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**a2)(
    **a2,
    a2,
    &_GUID_000214e5_0000_0000_c000_000000000046,
    &v12);
  if ( a5 )
    v8 = SHGetIconIndexFromPIDL(a2, v12, a1, (unsigned int)a3 | 1, a5);
  else
    v8 = 0;
  if ( a4 )
  {
    if ( v8 < 0 )
      *(_DWORD *)a4 = -1;
    else
      v8 = SHGetIconIndexFromPIDL(a2, v12, a1, a3, a4);
  }
  if ( v12 )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v12 + 8))(*(_DWORD *)(*(_DWORD *)v12 + 8), v12);
  return v8;
}
