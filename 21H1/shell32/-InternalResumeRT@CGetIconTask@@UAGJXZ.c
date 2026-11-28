/*
 * XREFs of ?InternalResumeRT@CGetIconTask@@UAGJXZ @ 0x69915060
 * Callers:
 *     ?Run@CRunnableTask@@UAGJXZ @ 0x6992FF30 (-Run@CRunnableTask@@UAGJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_SHMapIDListToSystemImageListIndex@@YGJPAUIShellFolder@@PBU_ITEMID_CHILD@@IPAH2@Z @ 0x699150FE (-_SHMapIDListToSystemImageListIndex@@YGJPAUIShellFolder@@PBU_ITEMID_CHILD@@IPAH2@Z.c)
 *     _SHBindToFolderIDListParentEx@24 @ 0x6993AF60 (_SHBindToFolderIDListParentEx@24.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CGetIconTask::InternalResumeRT(CGetIconTask *this)
{
  int result; // eax
  int *v2; // [esp+0h] [ebp-1Ch]
  int *v3; // [esp+4h] [ebp-18h]
  LPCITEMIDLIST ppidlLast; // [esp+8h] [ebp-14h] BYREF
  void *ppv; // [esp+Ch] [ebp-10h] BYREF
  int v6; // [esp+10h] [ebp-Ch] BYREF
  int v7; // [esp+14h] [ebp-8h] BYREF

  v6 = -1;
  v7 = -1;
  if ( SHBindToFolderIDListParentEx(
         0,
         *((LPCITEMIDLIST *)this + 10),
         0,
         &_GUID_000214e6_0000_0000_c000_000000000046,
         &ppv,
         &ppidlLast) >= 0 )
  {
    _SHMapIDListToSystemImageListIndex(
      *((struct IShellFolder **)this + 15),
      (const struct _ITEMID_CHILD *)&v6,
      *((_BYTE *)this + 44) != 0 ? (unsigned int)&v7 : 0,
      v2,
      v3);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  (*((void (__thiscall **)(_DWORD, _DWORD, _DWORD, int, int))this + 12))(
    *((_DWORD *)this + 12),
    *((_DWORD *)this + 13),
    *((_DWORD *)this + 14),
    v6,
    v7);
  result = 0;
  *((_BYTE *)this + 45) = 0;
  return result;
}
